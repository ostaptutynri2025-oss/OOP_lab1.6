#include "Solution.h"
#include <iostream>
#include <sstream>
#include <cstdlib>

using namespace std;

// ================= РЕАЛІЗАЦІЯ ВКАДЕНОГО КЛАСУ LIQUID =================

Solution::Liquid::Liquid() {
    Init("Вода", 1000.0);
}

string Solution::Liquid::getName() const { return name; }
double Solution::Liquid::getDensity() const { return density; }

bool Solution::Liquid::setName(const string& newName) {
    if (!newName.empty()) {
        name = newName;
        return true;
    }
    return false;
}

bool Solution::Liquid::setDensity(double newDensity) {
    if (newDensity > 0) {
        density = newDensity;
        return true;
    }
    return false;
}

bool Solution::Liquid::Init(const string& newName, double newDensity) {
    return setName(newName) && setDensity(newDensity);
}

void Solution::Liquid::Read() {
    string n; double d;
    cout << "Введіть назву рідини: "; cin >> n;
    cout << "Введіть густину рідини (> 0): "; cin >> d;
    if (!Init(n, d)) {
        cout << "Помилка: Некоректні дані для рідини (густина має бути > 0)!" << endl;
        exit(1);
    }
}

void Solution::Liquid::Display() const {
    cout << toString() << endl;
}

string Solution::Liquid::toString() const {
    stringstream ss;
    ss << "Рідина: " << name << ", Густина: " << density << " кг/м?";
    return ss.str();
}

bool Solution::Liquid::reassign(const string& newName, double newDensity) {
    return Init(newName, newDensity);
}

bool Solution::Liquid::changeDensity(double delta) {
    return setDensity(density + delta); // Використовуємо сеттер для безпечної зміни
}

// ================= РЕАЛІЗАЦІЯ КЛАСУ-КОНТЕЙНЕРА SOLUTION =================

Solution::Solution() {
    Liquid defaultLiquid;
    defaultLiquid.Init("Вода", 1000.0);
    Init(defaultLiquid, 1.0);
}

Solution::Liquid Solution::getLiquid() const { return liquid; }
double Solution::getRelativeAmount() const { return relativeAmount; }

bool Solution::setLiquid(const Liquid& l) {
    liquid = l;
    return true;
}

bool Solution::setRelativeAmount(double amount) {
    if (amount >= 0) {
        relativeAmount = amount;
        return true;
    }
    return false;
}

bool Solution::Init(const Liquid& l, double amount) {
    return setLiquid(l) && setRelativeAmount(amount);
}

void Solution::Read() {
    cout << "--- Введення даних про розчин ---" << endl;
    liquid.Read(); // Викликаємо Read() вкладеного об'єкта

    double amount;
    cout << "Введіть відносну кількість речовини (>= 0): "; cin >> amount;
    if (!setRelativeAmount(amount)) {
        cout << "Помилка: Кількість речовини не може бути від'ємною!" << endl;
        exit(1);
    }
}

void Solution::Display() const {
    cout << toString() << endl;
}

string Solution::toString() const {
    stringstream ss;
    ss << "Розчин [" << liquid.toString() << " | Відносна кількість: " << relativeAmount << "]";
    return ss.str();
}

bool Solution::reassign(const Liquid& newLiquid, double newAmount) {
    return Init(newLiquid, newAmount);
}

bool Solution::changeRelativeAmount(double delta) {
    return setRelativeAmount(relativeAmount + delta); // Безпечна зміна через сеттер
}
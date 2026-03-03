#include <iostream>
#include <windows.h>
#include "Solution.h"

using namespace std;

int main() {
    // Налаштування української мови в консолі
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "=== 1. СТВОРЕННЯ СТАТИЧНИХ ОБ'ЄКТІВ ТА ВКЛАДЕНОГО КЛАСУ ===" << endl;

    // Створюємо об'єкт вкладеного класу (Рідина)
    Solution::Liquid l1;
    l1.Init("Спирт", 789.0);

    // Створюємо об'єкт-контейнер (Розчин)
    Solution sol1;
    sol1.Init(l1, 2.5);
    cout << "Початковий розчин:" << endl;
    sol1.Display();

    cout << "\n=== 2. ПЕРЕВІРКА МЕТОДІВ ВАРІАНТУ ===" << endl;

    cout << "Збільшуємо густину рідини у розчині на 11.0 (було 789.0):" << endl;
    Solution::Liquid tempL = sol1.getLiquid();
    tempL.changeDensity(11.0);
    sol1.setLiquid(tempL);
    sol1.Display();

    cout << "Зменшуємо кількість речовини на 0.5 (було 2.5):" << endl;
    sol1.changeRelativeAmount(-0.5);
    sol1.Display();

    cout << "Переприсвоєння всього розчину (на Ртуть):" << endl;
    Solution::Liquid lMercury;
    lMercury.Init("Ртуть", 13534.0);
    sol1.reassign(lMercury, 0.5);
    sol1.Display();

    cout << "\n=== 3. РОБОТА З МАСИВАМИ ТА ДИНАМІЧНИМИ ОБ'ЄКТАМИ ===" << endl;

    // Демонстрація масиву
    const int ARR_SIZE = 2;
    Solution solutionsArray[ARR_SIZE];

    Solution::Liquid l2, l3;
    l2.Init("Олія", 920.0);
    l3.Init("Гліцерин", 1260.0);

    solutionsArray[0].Init(l2, 5.0);
    solutionsArray[1].Init(l3, 1.2);

    cout << "Масив розчинів:" << endl;
    for (int i = 0; i < ARR_SIZE; i++) {
        cout << "Розчин " << i + 1 << ": " << solutionsArray[i].toString() << endl;
    }

    // Демонстрація динамічного створення та введення
    cout << "\nДинамічний об'єкт (введення через Read):" << endl;
    Solution* dynSol = new Solution();
    dynSol->Read(); // Вводимо дані з клавіатури
    dynSol->Display();
    delete dynSol; // Очищення пам'яті

    return 0;
}
#pragma once
#include <string>

class Solution {
public:
    // ================= ВКЛАДЕНИЙ КЛАС LIQUID =================
    class Liquid {
    private:
        std::string name; // Назва рідини
        double density;   // Густина (> 0)

    public:
        Liquid();

        // Геттери
        std::string getName() const;
        double getDensity() const;

        // Сеттери з перевіркою
        bool setName(const std::string& newName);
        bool setDensity(double newDensity);

        // Обов'язкові базові методи
        bool Init(const std::string& newName, double newDensity);
        void Read();
        void Display() const;
        std::string toString() const;

        // Специфічні методи варіанту
        bool reassign(const std::string& newName, double newDensity);
        bool changeDensity(double delta);
    };
    // =========================================================

private:
    Liquid liquid;         // Поле типу вкладеного класу
    double relativeAmount; // Відносна кількість речовини (>= 0)

public:
    Solution();

    // Геттери
    Liquid getLiquid() const;
    double getRelativeAmount() const;

    // Сеттери з перевіркою
    bool setLiquid(const Liquid& l);
    bool setRelativeAmount(double amount);

    // Обов'язкові базові методи
    bool Init(const Liquid& l, double amount);
    void Read();
    void Display() const;
    std::string toString() const;

    // Специфічні методи варіанту
    bool reassign(const Liquid& newLiquid, double newAmount);
    bool changeRelativeAmount(double delta);
};

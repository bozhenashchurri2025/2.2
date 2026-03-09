#pragma once
#include <iostream>
#include <string>

class Integer {
private:
    int x;

public:
    // Конструктори та деструктор
    Integer();                                // За замовчуванням
    Integer(int value);                       // Ініціалізації
    Integer(const Integer& other);            // Копіювання
    ~Integer();                               // Деструктор

    // Методи доступу
    int getX() const;
    void setX(int value);

    // Унарні операції як методи класу
    Integer operator-() const;                // Унарний мінус (Варіант 26)
    bool operator~() const;                   // Перевірка на просте число
    bool operator[](int n) const;             // Перевірка на кратність числу n
    Integer& operator=(const Integer& other); // Операція присвоєння

    // Приведення типу – перетворення у літерний рядок
    explicit operator std::string() const;

    // Дружні функції
    // Унарна операція ++ як дружня функція
    friend Integer& operator++(Integer& obj);       // Префіксний інкремент
    friend Integer operator++(Integer& obj, int);   // Постфіксний інкремент

    friend Integer operator+(const Integer& a, const Integer& b);
    friend Integer operator-(const Integer& a, const Integer& b);
    friend Integer operator*(const Integer& a, const Integer& b);
    friend Integer operator/(const Integer& a, const Integer& b);
    friend Integer operator%(const Integer& a, const Integer& b);
    friend Integer operator^(const Integer& a, const Integer& b);

    // Потокові операції введення-виведення
    friend std::ostream& operator<<(std::ostream& out, const Integer& obj);
    friend std::istream& operator>>(std::istream& in, Integer& obj);
};
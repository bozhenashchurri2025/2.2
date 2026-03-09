#include "Integer.h"
#include <cmath>

Integer::Integer() : x(0) {}

Integer::Integer(int value) : x(value) {}

Integer::Integer(const Integer& other) : x(other.x) {}

Integer::~Integer() {

}

// --- Методи доступу ---
int Integer::getX() const { return x; }

void Integer::setX(int value) {
    // Тут можна додати валідацію, якщо потрібно. Для цілих чисел підходить будь-яке значення.
    x = value;
}

// --- Унарні операції (Методи класу) ---
// Унарний мінус (Варіант 26)
Integer Integer::operator-() const {
    return Integer(-x);
}

// Перевірка, чи число є простим
bool Integer::operator~() const {
    if (x <= 1) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

// Перевірка кратності (на парність, або кратність n)
bool Integer::operator[](int n) const {
    if (n == 0) return false; // Захист від ділення на нуль
    return (x % n) == 0;
}

// Операція присвоєння
Integer& Integer::operator=(const Integer& other) {
    if (this != &other) {
        x = other.x;
    }
    return *this;
}

// Приведення до рядка
Integer::operator std::string() const {
    return std::to_string(x);
}

// --- Дружні функції ---
// Префіксний інкремент (Варіант 26)
Integer& operator++(Integer& obj) {
    obj.x += 1;
    return obj;
}

// Постфіксний інкремент (Варіант 26)
Integer operator++(Integer& obj, int) {
    Integer temp(obj);
    obj.x += 1;
    return temp;
}

// Бінарні операції
Integer operator+(const Integer& a, const Integer& b) { return Integer(a.x + b.x); }
Integer operator-(const Integer& a, const Integer& b) { return Integer(a.x - b.x); }
Integer operator*(const Integer& a, const Integer& b) { return Integer(a.x * b.x); }

Integer operator/(const Integer& a, const Integer& b) {
    if (b.x != 0) return Integer(a.x / b.x);
    std::cerr << "Помилка: Ділення на нуль!" << std::endl;
    return Integer(0);
}

Integer operator%(const Integer& a, const Integer& b) {
    if (b.x != 0) return Integer(a.x % b.x);
    std::cerr << "Помилка: Ділення на нуль!" << std::endl;
    return Integer(0);
}

// Піднесення до степеня (a ^ b)
Integer operator^(const Integer& a, const Integer& b) {
    if (a.x == 0 && b.x == 0) return Integer(1);
    if (a.x == 0) return Integer(0);
    if (b.x == 0) return Integer(1);

    int result = 1;
    if (b.x > 0) {
        for (int i = 0; i < b.x; i++) result *= a.x;
    } else {
        return Integer(0); // Оскільки клас "цілі числа", a^-b буде 0 для цілочисельного ділення
    }
    return Integer(result);
}

// Потокове введення-виведення
std::ostream& operator<<(std::ostream& out, const Integer& obj) {
    out << obj.x;
    return out;
}

std::istream& operator>>(std::istream& in, Integer& obj) {
    in >> obj.x;
    return in;
}
#include <iostream>
#include <string>
#include "Integer.h"

using namespace std;

// Демонстрація вирівнювання пам'яті за допомогою #pragma pack(1)
#pragma pack(push, 1)
class PackedInteger {
    int x;
    char c; // Додано для демонстрації того, як змінюється розмір
};
#pragma pack(pop)

class NormalInteger {
    int x;
    char c;
};

int main() {
    cout << "--- Демонстрація конструкторів ---" << endl;
    Integer a;          // Конструктор за замовчуванням
    Integer b(5);       // Конструктор ініціалізації
    Integer c = b;      // Конструктор копіювання

    cout << "Введіть число a: ";
    cin >> a;
    cout << "Введіть число b: ";
    cin >> b;

    cout << "\n--- Арифметичні операції ---" << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;
    cout << "a % b = " << (a % b) << endl;
    cout << "a ^ b = " << (a ^ b) << endl;

    cout << "\n--- Специфікації Варіанту 26 ---" << endl;
    cout << "Унарний мінус: -a = " << (-a) << endl;
    
    Integer temp = a;
    cout << "Префіксний інкремент (++a): " << (++temp) << endl;
    temp = a;
    cout << "Постфіксний інкремент (a++): " << (temp++) << " (після: " << temp << ")" << endl;

    cout << "\n--- Логічні перевірки ---" << endl;
    if (~a) cout << "a (" << a << ") - просте число" << endl;
    else cout << "a (" << a << ") - складене число" << endl;

    int n = 2;
    if (a[n]) cout << "a (" << a << ") - кратне числу " << n << " (парне)" << endl;
    else cout << "a (" << a << ") - не кратне числу " << n << " (непарне)" << endl;

    cout << "\n--- Перетворення в рядок ---" << endl;
    string str_a = static_cast<string>(a);
    cout << "Рядкове представлення числа a: \"" << str_a << "\"" << endl;

    cout << "\n--- Демонстрація масиву об'єктів ---" << endl;
    Integer arr[3] = { Integer(10), Integer(20), Integer(30) };
    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    cout << "\n--- Демонстрація #pragma pack(1) ---" << endl;
    cout << "Розмір класу NormalInteger (без #pragma pack) : " << sizeof(NormalInteger) << " байт" << endl;
    cout << "Розмір класу PackedInteger (з #pragma pack(1)): " << sizeof(PackedInteger) << " байт" << endl;
    cout << "Розмір нашого класу Integer: " << sizeof(Integer) << " байт" << endl;

    return 0;
}
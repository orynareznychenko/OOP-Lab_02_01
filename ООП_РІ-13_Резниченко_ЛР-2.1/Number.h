#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
#include <cstdlib>

using namespace std;

class Number {
private:
    int first;           // Ціла частина числа
    unsigned int second; // Дробова частина числа (додатне число)

public:
    // Конструктори
    Number();
    Number(int f, unsigned int s);
    Number(const Number& other);
    ~Number();

    // Методи доступу
    void setFirst(int f);
    void setSecond(unsigned int s);
    int getFirst() const;
    unsigned int getSecond() const;

    // Перевантаження операції присвоювання (Метод класу)
    Number& operator=(const Number& other);

    // Приведення типу (перетворення у літерний рядок)
    operator string() const;

    // Інкремент та декремент (Унарні операції - Методи класу)
    Number& operator++();    // Префіксний: модифікує first
    Number& operator--();    // Префіксний: модифікує first
    Number operator++(int);  // Постфіксний: модифікує second
    Number operator--(int);  // Постфіксний: модифікує second

    // Введення/Виведення (Зовнішні дружні функції)
    friend ostream& operator<<(ostream& out, const Number& num);
    friend istream& operator>>(istream& in, Number& num);

    // Множення на ціле число (Бінарна операція - Зовнішня дружня функція)
    friend Number operator*(const Number& num, int mult);
    friend Number operator*(int mult, const Number& num);
};

// Зовнішня функція для створення об'єкта (вимога Лаб. 1.1)
Number makeNumber(int f, int s);

// Допоміжний клас для демонстрації #pragma pack(1)
#pragma pack(push, 1)
class NumberPacked {
    int first;
    unsigned int second;
};
#pragma pack(pop)
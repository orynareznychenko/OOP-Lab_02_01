//#include "pch.h"
#include "Number.h"

// Конструктор за умовчанням
Number::Number() {
    setFirst(0);
    setSecond(0);
}

// Конструктор ініціалізації
Number::Number(int f, unsigned int s) {
    setFirst(f);
    setSecond(s);
}

// Конструктор копіювання
Number::Number(const Number& other) {
    first = other.first;
    second = other.second;
}

Number::~Number() {}

// Методи доступу
void Number::setFirst(int f) {
    first = f;
}

void Number::setSecond(unsigned int s) {
    second = s;
}

int Number::getFirst() const { return first; }
unsigned int Number::getSecond() const { return second; }

// Операція присвоювання
Number& Number::operator=(const Number& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

// Перетворення в рядок
Number::operator string() const {
    stringstream ss;
    ss << first << "." << second;
    return ss.str();
}

// Префіксний інкремент (змінює first)
Number& Number::operator++() {
    first++;
    return *this;
}

// Префіксний декремент (змінює first)
Number& Number::operator--() {
    first--;
    return *this;
}

// Постфіксний інкремент (змінює second)
Number Number::operator++(int) {
    Number temp(*this);
    second++;
    return temp;
}

// Постфіксний декремент (змінює second)
Number Number::operator--(int) {
    Number temp(*this);
    if (second > 0) second--; // Захист від переповнення unsigned int
    return temp;
}

// Виведення на екран
ostream& operator<<(ostream& out, const Number& num) {
    out << string(num);
    return out;
}

// Введення з клавіатури
istream& operator>>(istream& in, Number& num) {
    int f;
    int s;
    cout << "  first (integer part) = "; in >> f;
    cout << "  second (fractional part, >= 0) = "; in >> s;

    if (s < 0) {
        cout << "Error: fractional part cannot be negative. Set to 0." << endl;
        s = 0;
    }

    num.setFirst(f);
    num.setSecond(s);
    return in;
}

// Множення на довільне ціле число
Number operator*(const Number& num, int mult) {
    if (num.second == 0) {
        return Number(num.first * mult, 0);
    }

    // Визначаємо кількість знаків дробової частини для коректної математики
    int digits = 0;
    unsigned int temp = num.second;
    while (temp > 0) { digits++; temp /= 10; }

    // Конвертуємо у double для точного множення
    double frac = (double)num.second / pow(10.0, digits);
    double val = (num.first >= 0) ? (num.first + frac) : (num.first - frac);
    val *= mult;

    // Збираємо назад у цілу та дробову частини
    int new_first = (int)val;
    double new_frac = abs(val - new_first);
    unsigned int new_second = round(new_frac * pow(10.0, digits));

    return Number(new_first, new_second);
}

Number operator*(int mult, const Number& num) {
    return num * mult; // Комутативність множення
}

// Функція makeКлас()
Number makeNumber(int f, int s) {
    if (s < 0) {
        cerr << "Critical error in makeNumber: fractional part cannot be negative!" << endl;
        exit(EXIT_FAILURE);
    }
    return Number(f, s);
}
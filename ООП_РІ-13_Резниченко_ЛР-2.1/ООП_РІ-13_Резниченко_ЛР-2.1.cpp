//#include "pch.h"
#include <iostream>
#include "Number.h"

using namespace std;

int main() {
    cout << "=== 1. Object Creation (Constructors) ===" << endl;
    Number n1;               // Без аргументів
    Number n2(5, 25);        // Ініціалізації (5.25)
    Number n3 = n2;          // Копіювання

    cout << "n1 (default): " << n1 << endl;
    cout << "n2 (init)   : " << n2 << endl;
    cout << "n3 (copy)   : " << n3 << endl;

    cout << "\n=== 2. Using makeNumber function ===" << endl;
    Number n4 = makeNumber(-3, 14); // -3.14
    cout << "n4: " << n4 << endl;

    cout << "\n=== 3. Array of objects ===" << endl;
    Number arr[3] = { Number(1, 1), Number(2, 2), Number(3, 3) };
    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    cout << "\n=== 4. Input/Output and Assignment ===" << endl;
    Number n5;
    cout << "Enter number n5:" << endl;
    cin >> n5;
    n1 = n5;
    cout << "You entered n5: " << n5 << endl;
    cout << "After n1 = n5, n1 equals: " << n1 << endl;

    cout << "\n=== 5. Increment and Decrement ===" << endl;
    cout << "Initial n2: " << n2 << endl;
    cout << "Prefix ++n2 (modifies first): " << ++n2 << endl;
    cout << "Prefix --n2 (modifies first): " << --n2 << endl;

    cout << "Postfix n2++ (modifies second): " << n2++ << " (value after: " << n2 << ")" << endl;
    cout << "Postfix n2-- (modifies second): " << n2-- << " (value after: " << n2 << ")" << endl;

    cout << "\n=== 6. Multiplication by integer ===" << endl;
    Number n6(2, 15); // 2.15
    int mult = 3;
    cout << n6 << " * " << mult << " = " << (n6 * mult) << endl;

    cout << "\n=== 7. Class size (with and without #pragma pack(1)) ===" << endl;
    cout << "Size of Number (without pack): " << sizeof(Number) << " bytes" << endl;
    cout << "Size of NumberPacked (with pack): " << sizeof(NumberPacked) << " bytes" << endl;
    cout << "Note: if sizes are equal, it means the compiler places int and unsigned int without padding." << endl;

    return 0;
}
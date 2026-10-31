
#include <iostream>
#include "oops_grand.h"
using namespace std;

int main() {
    Fraction f1(1, 2);
    Fraction f2(1, 3);

    cout << "First fraction: " << f1 << endl;
    cout << "Second fraction: " << f2 << endl;

    // Arithmetic operators
    cout << "\n--- Arithmetic Operators ---\n";
    cout << "Addition: " << f1 + f2 << endl;
    cout << "Subtraction: " << f1 - f2 << endl;
    cout << "Multiplication: " << f1 * f2 << endl;
    cout << "Division: " << f1 / f2 << endl;

    // Assignment operator
    cout << "\n--- Assignment Operator ---\n";
    Fraction f3;
    f3 = f1;
    cout << "f3 = " << f3 << endl;

    // Prefix and postfix increment
    cout << "\n--- Increment Operators ---\n";
    Fraction f4(1, 2);

    cout << "Original: " << f4 << endl;
    cout << "Prefix ++f4: " << ++f4 << endl;

    Fraction f5(1, 2);
    cout << "Postfix f5++: " << f5++ << endl;
    cout << "After postfix: " << f5 << endl;

    // Prefix and postfix decrement
    cout << "\n--- Decrement Operators ---\n";
    Fraction f6(3, 2);

    cout << "Prefix --f6: " << --f6 << endl;

    Fraction f7(3, 2);
    cout << "Postfix f7--: " << f7-- << endl;
    cout << "After postfix: " << f7 << endl;

    // Comparison operators
    cout << "\n--- Comparison Operators ---\n";
    // cout << boolalpha;
    cout << "f1 < f2: " << (f1 < f2) << endl;
    cout << "f1 > f2: " << (f1 > f2) << endl;
    cout << "f1 <= f2: " << (f1 <= f2) << endl; 
    cout << "f1 >= f2: " << (f1 >= f2) << endl;
    cout << "f1 != f2: " << (f1 != f2) << endl;

    // Input operator
    cout << "\n--- Input Operator ---\n";
    Fraction f8;

    cout << "Enter a fraction (e.g. 3/4): ";
    if (cin >> f8) {
        cout << "You entered: " << f8 << endl;
    } else {
        cout << "Invalid fraction input!" << endl;
    }

    return 0;
}

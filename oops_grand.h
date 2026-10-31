#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>
using namespace std;
class Fraction
{
private:
    int num, den;
public:
    Fraction();
    Fraction(int n, int d);
    Fraction(const Fraction& rhs);

    // Assignment operator
    Fraction& operator=(const Fraction& rhs);

    // Arithmetic operators
    Fraction operator+(const Fraction& rhs) const;
    Fraction operator-(const Fraction& rhs) const;
    Fraction operator*(const Fraction& rhs) const;
    Fraction operator/(const Fraction& rhs) const;
    
    // Prefix and postfix operators
    Fraction& operator++();
    Fraction operator++(int);
    Fraction& operator--();
    Fraction operator--(int);

    // Comparison operators
    bool operator<(const Fraction& rhs) const;
    bool operator>(const Fraction& rhs) const;
    bool operator<=(const Fraction& rhs) const;
    bool operator>=(const Fraction& rhs) const;
    bool operator!=(const Fraction& rhs) const;

    // Input and output operators
    friend ostream& operator<<(ostream& os, const Fraction& rhs);
    friend istream& operator>>(istream& is, Fraction& rhs);
};

#endif
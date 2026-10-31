
#include "oops_grand.h"
// default  
Fraction::Fraction() {
    num = 0;
    den = 1;
}

Fraction::Fraction(int n, int d) {
    num = n;
    den = (d != 0) ? d : 1;
}

// Copy constructor
Fraction::Fraction(const Fraction& rhs) {
    num = rhs.num;
    den = rhs.den;
}

// Assignment operator
Fraction& Fraction::operator=(const Fraction& rhs) {
    if (this != &rhs) {
        num = rhs.num;
        den = rhs.den;
    }
    return *this;
}

// Addition
Fraction Fraction::operator+(const Fraction& rhs) const {
    return Fraction(num * rhs.den + rhs.num * den,
                    den * rhs.den);
}

// Subtraction
Fraction Fraction::operator-(const Fraction& rhs) const {
    return Fraction(num * rhs.den - rhs.num * den,
                    den * rhs.den);
}

// Multiplication
Fraction Fraction::operator*(const Fraction& rhs) const {
    return Fraction(num * rhs.num, den * rhs.den);
}

// Division
Fraction Fraction::operator/(const Fraction& rhs) const {
    if (rhs.num == 0) {
        return Fraction();
    }
    return Fraction(num * rhs.den, den * rhs.num);
}

// Prefix increment
Fraction& Fraction::operator++() {
    num += den;
    return *this;
}

// Postfix increment
Fraction Fraction::operator++(int) {
    Fraction old(*this);
    num += den;
    return old;
}

// Prefix decrement
Fraction& Fraction::operator--() {
    num -= den;
    return *this;
}

// Postfix decrement
Fraction Fraction::operator--(int) {
    Fraction old(*this);
    num -= den;
    return old;
}

// Comparison operators
bool Fraction::operator<(const Fraction& rhs) const {
    return num * rhs.den < rhs.num * den;
}

bool Fraction::operator>(const Fraction& rhs) const {
    return num * rhs.den > rhs.num * den;
}

bool Fraction::operator<=(const Fraction& rhs) const {
    return num * rhs.den <= rhs.num * den;
}

bool Fraction::operator>=(const Fraction& rhs) const {
    return num * rhs.den >= rhs.num * den;
}

bool Fraction::operator!=(const Fraction& rhs) const {
    return num * rhs.den != rhs.num * den;
}

// Output operator
ostream& operator<<(ostream& os, const Fraction& rhs) {
    os << rhs.num << "/" << rhs.den;
    return os;
}

// Input operator
istream& operator>>(istream& is, Fraction& rhs) {
    int n, d;
    char slash;

    if (is >> n >> slash >> d) {
        if (slash != '/' || d == 0) {
            is.setstate(ios::failbit);
        } else {
            rhs.num = n;
            rhs.den = d;
        }
    }

    return is;
}

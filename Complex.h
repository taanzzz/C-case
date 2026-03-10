#ifndef COMPLEX_H
#define COMPLEX_H
#include <iostream>

class Complex {
private:
    double real;
    double imaginary;
public:
    Complex(double r = 0, double i = 0);

    friend Complex operator+(const Complex& obj1, const Complex& obj2);
    friend Complex operator-(const Complex& obj1, const Complex& obj2);
    friend Complex operator*(const Complex& obj1, const Complex& obj2);
    friend Complex operator/(const Complex& obj1, const Complex& obj2);
    
    friend bool operator==(const Complex& obj1, const Complex& obj2);
    friend bool operator!=(const Complex& obj1, const Complex& obj2);
    
    friend std::ostream& operator<<(std::ostream& out, const Complex& obj);
    friend std::istream& operator>>(std::istream& in, Complex& obj);
};

#endif
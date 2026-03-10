#include "Complex.h"

Complex::Complex(double r, double i) {
    real = r;
    imaginary = i;
}

Complex operator+(const Complex& obj1, const Complex& obj2) {
    return Complex(obj1.real + obj2.real,
           obj1.imaginary + obj2.imaginary);
}

Complex operator-(const Complex& obj1, const Complex& obj2) {
    return Complex(obj1.real - obj2.real,
                   obj1.imaginary - obj2.imaginary);
}

Complex operator*(const Complex& obj1, const Complex& obj2) {
    double a = obj1.real,      b = obj1.imaginary;
    double c = obj2.real,      d = obj2.imaginary;

    return Complex(a*c - b*d,   
                   a*d + b*c);  
}

Complex operator/(const Complex& obj1, const Complex& obj2) {
    double a = obj1.real,      b = obj1.imaginary;
    double c = obj2.real,      d = obj2.imaginary;

    double denominator = c*c + d*d; 

    return Complex((a*c + b*d) / denominator,   
                   (b*c - a*d) / denominator);  
}
bool operator==(const Complex& obj1, const Complex& obj2) {
    return (obj1.real == obj2.real) && (obj1.imaginary == obj2.imaginary);
}

bool operator!=(const Complex& obj1, const Complex& obj2) {
    return !(obj1 == obj2);  
}

std::ostream& operator<<(std::ostream& out, const Complex& obj) {
    out << "(" << obj.real << ", " << obj.imaginary << ")";
    return out;
}

std::istream& operator>>(std::istream& in, Complex& obj) {
    char ch;  

    in >> ch;             
    in >> obj.real;       
    in >> ch;             
    in >> obj.imaginary;  
    in >> ch;             

    return in;
}
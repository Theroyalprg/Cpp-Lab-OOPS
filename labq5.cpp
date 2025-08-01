#include <iostream>
#include <cmath> // for sqrt()
using namespace std;

class Complex {
    double real, imag;
public:
    Complex(double r=0, double i=0) : real(r), imag(i) {}
    
    // Operator overloading for addition
    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }
    
    // Type conversion to double (returns magnitude)
    operator double() {
        return sqrt(real*real + imag*imag);
    }
    
    void show() {
        cout << real << (imag >= 0 ? "+" : "") << imag << "i\n";
    }
};

int main() {
    Complex c1(3, 4), c2(1, -2);
    
    // Sum using operator overloading
    Complex sum = c1 + c2;
    cout << "Sum: "; sum.show(); // Output: 4+2i
    
    // Type conversion to double
    double mag = c1; // Implicit conversion
    cout << "Magnitude of c1: " << mag; // Output: 5
    
    return 0;
}
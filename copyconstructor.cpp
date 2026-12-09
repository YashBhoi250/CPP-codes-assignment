#include <iostream>
using namespace std;

class Complex {
    int real, imaginary;

public:
    Complex(int r, int i) {
        real = r;
        imaginary = i;
    }

    Complex(const Complex &c) {
        real = c.real;
        imaginary = c.imaginary;
    }

    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex c1(5, 3);

    Complex c2(c1);

    cout << "Original Number: ";
    c1.display();

    cout << "Copied Number: ";
    c2.display();

    return 0;
}

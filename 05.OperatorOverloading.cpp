// Link ref: https://learn.microsoft.com/en-us/cpp/cpp/operator-overloading?view=msvc-170

#include <iostream>
using namespace std;

struct Complex
{
private:
        double re, im;

public:
        Complex(double r, double i) : re(r), im(i) {}
        Complex operator+(Complex &other);
        void Display()
        {
                cout << this->re << ", " << this->im << endl;
        }
};

Complex Complex::operator+(Complex &other)
{
        return Complex(re + other.re, im + other.im);
}

int main(int argc, char const *argv[])
{

        Complex a = Complex(1.2, 3.4);
        Complex b = Complex(5.6, 7.8);
        Complex c = a + b;

        c.Display();

        return 0;
}

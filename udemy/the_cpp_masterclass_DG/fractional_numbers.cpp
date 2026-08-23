#include <iostream>
#include <iomanip>

int main(int argc, char const *argv[])
{
        float number1{1.12345678901234567890f};
        double number2{1.12345678901234567890};
        long double number3{1.12345678901234567890L};

        std::cout << "========================================================\n";
        // print out the sizes
        std::cout << "sizeof float: " << sizeof(float) << '\n';
        std::cout << "sizeof double: " << sizeof(double) << '\n';
        std::cout << "sizeof long double: " << sizeof(long double) << '\n';

        // Precision
        std::cout << "========================================================\n";
        std::cout << std::setprecision(20);
        std::cout << "number1: " << number1 << '\n'; // Precision: 7
        std::cout << "number2: " << number2 << '\n'; // Precision: 15
        std::cout << "number3: " << number3 << '\n'; // Precision: 15+

        // Float problems: The precision is usually too limited
        // for a lot application
        float number4{192400023.0f}; // Error: narrowing conversion
        std::cout << "========================================================\n";
        std::cout << "number4: " << number4 << '\n';

        // Scientifit notation
        // what we have seen so far in terms of floating point types
        // is fixed notation. there is another notation, scientific
        // that is handy if you have realy huge numbers or small numbers to represent
        double number5{192400023};
        double number6{1.92400023e8};
        double number7{1.924e8};
        double number8{0.00000000003498};
        double number9{3.498e-11};

        std::cout << "========================================================\n";
        std::cout << "number5: " << number5 << '\n';
        std::cout << "number6: " << number6 << '\n';
        std::cout << "number7: " << number7 << '\n';
        std::cout << "number8: " << number8 << '\n';
        std::cout << "number9: " << number9 << '\n';

        // Infinty and NaN
        double number10{5.6};
        double number11{}; // init 0
        double number12{}; // init 0

        // infinity
        double result{number10 / number11};

        std::cout << number10 << " / " << number11 << " yields " << result << '\n';
        std::cout << result << " + " << number10 << " yields " << result + number10 << '\n';

        // NaN
        result = number12 / number11;
        std::cout << number12 << "/" << number11 << " = " << result << '\n';

        return 0;
}

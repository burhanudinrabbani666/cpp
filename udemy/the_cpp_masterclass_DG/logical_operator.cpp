#include <iostream>

int main(int argc, char const *argv[])
{
        bool a{true};
        bool b{false};
        bool c{true};

        std::cout << std::boolalpha;
        std::cout << "a: " << a << '\n';
        std::cout << "b: " << b << '\n';
        std::cout << "c: " << c << '\n';

        // AND
        std::cout << '\n';
        std::cout << "basic AND operator" << '\n';

        std::cout << "a && b : " << (a && b) << '\n';
        std::cout << "a && c : " << (a && c) << '\n';
        std::cout << "a && b && c : " << (a && b && c) << '\n';

        // OR
        std::cout << '\n';
        std::cout << "basic OR operator" << '\n';

        std::cout << "a || b : " << (a || b) << '\n';
        std::cout << "a || c : " << (a || c) << '\n';
        std::cout << "a || b || c : " << (a || b || c) << '\n';

        // NOT
        std::cout << '\n';
        std::cout << "basic NOT operator" << '\n';
        std::cout << "!(a && b) || c : " << (!(a && b) || c) << '\n';

        std::cout << '\n';

        int number1{23};
        int number2{40};
        int number3{12};

        std::cout << "number1: " << number1 << '\n';
        std::cout << "number2: " << number2 << '\n';
        std::cout << "number3: " << number3 << '\n';

        std::cout << '\n';
        std::cout << "(number1 > number3) && (number2 < number1) : " << ((number1 > number3) && (number2 < number1)) << '\n';

        return 0;
}

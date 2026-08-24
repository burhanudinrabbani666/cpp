#include <iostream>

int main(int argc, char const *argv[])
{
        int number1{45};
        int number2{60};

        std::cout << "number1: " << number1 << '\n';
        std::cout << "number2: " << number2 << '\n';

        std::cout << '\n';

        std::cout << std::boolalpha;
        std::cout << "number1 < number2: " << (number1 < number2) << '\n';
        std::cout << "number1 > number2: " << (number1 > number2) << '\n';
        std::cout << "number1 <= number2: " << (number1 <= number2) << '\n';
        std::cout << "number1 >= number2: " << (number1 >= number2) << '\n';
        std::cout << "number1 == number2: " << (number1 == number2) << '\n';
        std::cout << "number1 != number2: " << (number1 != number2) << '\n';

        return 0;
}

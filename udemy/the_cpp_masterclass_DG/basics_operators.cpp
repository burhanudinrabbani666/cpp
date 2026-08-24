#include <iostream>
int main(int argc, char const *argv[])
{
        int number1{12};
        int number2{13};

        int sum{number1 + number2};
        int other_diff{number1 - number1 - number2};

        int product{number1 * number2};
        int other_product{number1 * 2 * number2};

        int quotient{number1 / number2};
        int other_quotient{number1 / 17};

        int modulus{number1 % 2};
        int other_modulus{number2 % 2};

        std::cout << number1 << " + " << number2 << " = " << sum << '\n';
        std::cout << number1 << " - " << number1 << " - " << number2 << " = " << other_diff << '\n';
        std::cout << number1 << " * " << number2 << " = " << product << '\n';
        std::cout << number1 << " * 2 * " << number2 << " = " << other_product << '\n';
        std::cout << number1 << " / " << number2 << " = " << quotient << '\n';
        std::cout << number1 << " / 17" << " = " << other_quotient << '\n';
        std::cout << number1 << " % 2 = " << modulus << '\n';
        std::cout << number2 << " % 2 = " << other_modulus << '\n';

        return 0;
}

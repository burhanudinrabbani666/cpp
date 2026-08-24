#include <iostream>

int main(int argc, char const *argv[])
{
        int value{45};

        std::cout << "The value is: " << value << '\n';

        value += 5;
        std::cout << "The value is (after += 5): " << value << '\n'; // 50

        value -= 5;
        std::cout << "The value is (after -= 5): " << value << '\n'; // 45

        value *= 2;
        std::cout << "The value is (after *= 2): " << value << '\n'; // 90

        value /= 3;
        std::cout << "The value is (after /= 3): " << value << '\n'; // 30

        value %= 11;
        std::cout << "The value is (after %= 11): " << value << '\n'; // 8

        return 0;
}

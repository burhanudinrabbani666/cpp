#include <iostream>

int main(int argc, char const *argv[])
{
        char chara1{'a'};
        char chara2{'r'};
        char chara3{'r'};
        char chara4{'o'};
        char chara5{'w'};

        std::cout << chara1 << '\n';
        std::cout << chara2 << '\n';
        std::cout << chara3 << '\n';
        std::cout << chara4 << '\n';
        std::cout << chara5 << '\n';

        char ascii_val = 65; // ASCII character code for 'A'

        std::cout << "value: " << ascii_val << '\n';
        std::cout << "value(int): " << static_cast<int>(ascii_val) << '\n';

        return 0;
}

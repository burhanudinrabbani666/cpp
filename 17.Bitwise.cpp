#include <iostream>

int main(int argc, char const *argv[])
{
        int a = 5;

        a = a << 4; // 5 * 2^4->16 = 80
        std::cout << a << std::endl;

        a = a >> 4; // 80 / 2^4->16 = 5
        std::cout << a << std::endl;

        return 0;
}

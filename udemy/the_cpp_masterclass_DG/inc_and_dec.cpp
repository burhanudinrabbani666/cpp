#include <iostream>
int main(int argc, char const *argv[])
{
        // POSTFIx
        int value{5};

        std::cout << "The value is (incrementing): " << value++ << '\n';
        std::cout << "The value is: " << value << '\n';

        // reset value
        value = 5;

        std::cout << "The value is (decrementing): " << value-- << '\n';
        std::cout << "The value is: " << value << '\n';

        // PREFIX
        value = 5;

        ++value;
        std::cout << "The value is: " << value << '\n';

        return 0;
}

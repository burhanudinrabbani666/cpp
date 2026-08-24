#include <iostream>
#include <iomanip>

int main(int argc, char const *argv[])
{
        const int age{34};
        const float height{1.67f};

        // age = 55; // Can't modify
        // height = 1.8f;

        int years{3 * age};

        std::cout << std::left;
        std::cout << std::setw(10) << "age : " << age << std::endl;
        std::cout << std::setw(10) << "height : " << height << std::endl;
        std::cout << std::setw(10) << "years : " << years << std::endl;

        return 0;
}

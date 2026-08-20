#include <iostream>

int main(int argc, char const *argv[])
{
        bool isCodingFun = true;
        bool isFishTasty = false;

        std::cout << isCodingFun << "\n";  // Outputs 1 (true)
        std::cout << isFishTasty << "\n";  // Outputs 0 (false)

        std::cout << std::boolalpha;
        std::cout << isCodingFun << "\n";  // Outputs true
        std::cout << isFishTasty << "\n";  // Outputs false


        return 0;
}

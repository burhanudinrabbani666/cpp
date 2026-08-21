#include <string>
#include <iostream>

using namespace std;

int main(int argc, char const *argv[])
{

        // ========================================================
        // CREATE REFERENCE
        // ========================================================

        string food = "Pizza";
        string &meal = food;

        std::cout << food << "\n";
        std::cout << meal << "\n";

        meal = "Burger"; // Updatig both food and meal

        std::cout << food << "\n";
        std::cout << meal << "\n";

        // ========================================================
        // MEMORY ADDRESS
        // ========================================================
        std::cout << &food; // outputs 0x7fff0b841fb0

        return 0;
}

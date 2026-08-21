#include <string>
#include <iostream>

using namespace std;

int main(int argc, char const *argv[])
{
        // ========================================
        // CREATE POINTERS
        // ========================================

        // this is reference
        string food = "Pizza";
        string &meal = food; // this is store value of food not address

        std::cout << food << "\n";
        std::cout << meal << "\n";
        std::cout << &food << "\n";

        /**
         * A pointer however, is a variable that stores the memory address as its value.
         * A pointer variable points to a data type (like int or string) of the same type,
         * and is created with the * operator.
         * The address of the variable you're working with is assigned to the pointer:
         */

        string streetFood = "siomay";
        string *streetFoodPointer = &streetFood; // A pointer variable, with the name streetFoodPointer, that stores the address of streetFood

        std::cout << streetFood << "\n";        // output: siomay
        std::cout << &streetFood << "\n";       // output: 0x7ffdfa257fd0
        std::cout << streetFoodPointer << "\n"; // output: 0x7ffdfa257fd0

        // ========================================
        // DEFERENCING
        // ========================================

        /* Get Memory  address value */
        std::cout << *streetFoodPointer << "\n"; // output: siomay

        // ========================================
        // MODIFY POINTER
        // ========================================

        *streetFoodPointer = "Hamburger";

        std::cout << *streetFoodPointer << "\n"; // output: Hamburger
        std::cout << streetFood << "\n";         // output: Hamburger

        return 0;
}

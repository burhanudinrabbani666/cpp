#include <iostream>
#include <string>

using namespace std;

int main(int argc, char const *argv[])
{
        int myInt;
        float myFloat;
        double myDouble;
        char myChar;

        std::cout << sizeof(myInt) << "\n";    // 4 bytes (typically)
        std::cout << sizeof(myFloat) << "\n";  // 4 bytes
        std::cout << sizeof(myDouble) << "\n"; // 8 bytes
        std::cout << sizeof(myChar) << "\n";   // 1 byte

        // ========================================
        // NEW and DELETE
        // ========================================

        // NEW
        int *intPointer = new int;
        *intPointer = 35;

        std::cout << *intPointer << "\n";

        // DELETE
        delete intPointer;

        // ========================================
        // Using new and delete with Arrays
        // ========================================

        int *numGuests = new int;
        std::cout << "How many guest? \n";
        std::cin >> *numGuests;

        if (*numGuests <= 0)
        {
                std::cout << "Number of guests must be at least 1.\n";
                delete numGuests; // clean memory
                return 0;
        }

        // Create memory space for x guests (an array of strings)
        string *guests = new string[*numGuests];

        // Ignore the leftover newline character after reading numGuests
        std::cin.ignore();

        // Enter guest names
        for (int i = 0; i < *numGuests; i++)
        {
                cout << "Enter name for guest " << (i + 1) << ": ";
                std::getline(std::cin, guests[i]); // Read the full name (including spaces)
        }

        // Show all guests
        cout << "\nGuests checked in:\n";
        for (int i = 0; i < *numGuests; i++)
        {
                cout << guests[i] << "\n";
        }

        // Clean up memory
        delete[] guests;
        delete numGuests;

        return 0;
}

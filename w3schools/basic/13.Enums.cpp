#include <iostream>
#include <string>

enum Level
{
        LOW = 5,
        MEDIUM = 10,
        HARD = 15
};

int main(int argc, char const *argv[])
{
        Level myVar = MEDIUM;
        std::cout << myVar << "\n";

        std::string message;

        switch (myVar)
        {
        case 5:
                message = "LOW difficulty";
                break;
        case 10:
                message = "MEDIUM difficulty";
                break;
        case 15:
                message = "HARD difficulty";
                break;
        default:
                message = "Invalid value";
                break;
        }

        std::cout << message << "\n";

        return 0;
}

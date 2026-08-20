#include <iostream>

int main(int argc, char const *argv[])
{
        int day = 4;
        switch (day)
        {
        case 1:
                std::cout << "Monday";
                break;
        case 2:
                std::cout << "Tuesday";
                break;
        case 3:
                std::cout << "Wednesday";
                break;
        case 4:
                std::cout << "Thursday";
                break;
        case 5:
                std::cout << "Friday";
                break;
        case 6:
                std::cout << "Saturday";
                break;
        case 7:
                std::cout << "Sunday";
                break;
        }

        int userOrder;

        std::cout << "\n===================================== \n";
        std::cout << "BANI CAFE \n";
        std::cout << "===================================== \n";

        std::cout << "1. Coffe \n";
        std::cout << "2. Tea \n";
        std::cout << "Input your order? ";
        std::cin >> userOrder;

        std::string message;

        switch (userOrder)
        {
        case 1:
                message = "You ordered Coffe";
                break;
        case 2:
                message = "You ordered Tea";
                break;
        default:
                message = "Invalid choice";
        }

        std::cout << message << "\n";

        return 0;
}

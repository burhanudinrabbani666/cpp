#include <iostream>
#include <string>

int main(int argc, char const *argv[])
{
        int baniAge = 24;
        int nicoAge = 26;

        if (baniAge > nicoAge)
        {
                std::cout << "Bani is older than nico";
        }
        else
        {
                std::cout << "Bani isn't older than nico";
        }

        int currentTime = 20;
        std::string result = (currentTime < 18) ? "GoodDay" : "Good evening";

        std::cout << result;
        std::cout << "\n ==================================== \n";

        int guestNumber;
        std::cout << "Enter number: ";
        std::cin >> guestNumber;

        std::string baseString = "your guesting ";

        result = (guestNumber == 1234) ? (baseString + "right number") : (baseString + "wrong number");
        std::cout << result << "\n";

        return 0;
}

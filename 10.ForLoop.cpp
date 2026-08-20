#include <iostream>
#include <string>

int main(int argc, char const *argv[])
{
        // =================================================
        // FOR LOOP
        // =================================================
        std::cout << "Countdown new year \n";
        for (int i = 5; i > 0; i--)
        {
                std::cout << i << "\n";
        }
        std::cout << "Happy new year 🥳 \n";

        // =================================================
        // FOREACH LOOP
        // =================================================
        std::string cars[4] = {"Volvo", "BMW", "Ford", "Mazda"};
        int number = 1;

        std::cout << "=======================\n";
        std::cout << "List of cars with out Ford \n";
        for (std::string car : cars)
        {

                if (car == "Ford")
                {
                        continue;
                }

                std::cout << number << ". " << car << "\n";
                number++;
        }

        return 0;
}

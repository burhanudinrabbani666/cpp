#include <iostream>

int main(int argc, char const *argv[])
{
        double user_input{};

        std::cout << "Please enter a degree in celcius" << '\n';
        std::cin >> user_input;

        double fahrenheit_value = (9.0 / 5) * user_input + 32;
        std::cout << user_input << " Celcius is " << fahrenheit_value << " Fahrenheit. \n";

        return 0;
}

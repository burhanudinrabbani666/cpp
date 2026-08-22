#include <iostream>

// Function asks user to enter a value
// Return value is the integer entered by the user from the keyboard
int get_value_from_user()
{
        std::cout << "Enter the integer: ";
        int input{};
        std::cin >> input;

        // return the value the suer entered back to the caller
        return input;
}

int main(int argc, char const *argv[])
{

        int user_input_x{get_value_from_user()};
        int user_input_y{get_value_from_user()};

        std::cout << user_input_x << " + " << user_input_y << " = " << user_input_x + user_input_y << '\n';

        return 0;
}

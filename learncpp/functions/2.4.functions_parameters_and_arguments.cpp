#include <iostream>

int get_value_from_user()
{
        std::cout << "Enter an integer: ";

        int user_input{};
        std::cin >> user_input;

        return user_input;
}

void print_double(int x)
{
        std::cout << x << " double is: " << x * 2 << '\n';
};

int main(int argc, char const *argv[])
{
        print_double(get_value_from_user());
        return 0;
}

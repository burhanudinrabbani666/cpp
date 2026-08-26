#include <iostream>

int main(int argc, char const *argv[])
{
        constexpr bool is_raining{false};

        if constexpr (is_raining)
        {
                std::cout << "yes today is raining" << '\n';
        }
        else
        {
                std::cout << "today the weather is sunny" << '\n';
        }

        return 0;
}

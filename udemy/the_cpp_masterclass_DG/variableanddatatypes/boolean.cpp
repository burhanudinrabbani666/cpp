#include <iostream>
#include <string>

int main(int argc, char const *argv[])
{
        bool red_light{true};
        bool green_light{false};

        std::cout << ((red_light) ? "🛑 Stop!" : "🟢 Go through!") << '\n';

        std::cout << "sizeof(bool): " << sizeof(bool) << '\n';

        std::cout << "==================================\n";
        std::cout << "red light: " << red_light << '\n';
        std::cout << "green light: " << green_light << '\n';

        std::cout << "==================================\n";
        std::cout << std::boolalpha;
        std::cout << "red light: " << red_light << '\n';
        std::cout << "green light: " << green_light << '\n';

        return 0;
}

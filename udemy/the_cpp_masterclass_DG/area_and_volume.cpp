#include <iostream>

int main(int argc, char const *argv[])
{
        std::cout << "Wlecome to box calculator. Please type in length, width and height information\n";

        double length{};
        double width{};
        double height{};

        std::cout << "length: ";
        std::cin >> length;

        std::cout << "width: ";
        std::cin >> width;

        std::cout << "height: ";
        std::cin >> height;

        double base_area = width * length;
        double volume = base_area * height;

        std::cout << "The base area is: " << base_area << '\n';
        std::cout << "The volume is: " << volume << '\n';

        return 0;
}

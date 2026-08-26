#include <iostream>
#include <string>

bool car()
{
        std::cout << "car function running" << '\n';
        return true;
}

bool house()
{
        std::cout << "house function running" << '\n';
        return true;
}

bool job()
{
        std::cout << "job function running" << '\n';
        return true;
}

bool spouse()
{
        std::cout << "spouse function running" << '\n';
        return true;
}

int main(int argc, char const *argv[])
{
        /*
        bool a{true};
        bool b{true};
        bool c{true};
        bool d{false};

        bool p{false};
        bool q{false};
        bool r{false};
        bool m{true};

        // AND: if one the operands is false, the result is false
        std::cout << '\n';
        std::cout << "AND short circuit" << '\n';
        bool result = a && b && c && d;
        std::cout << "result:" << std::boolalpha << result << '\n';

        // OR: if one the operands is true, the result is true
        std::cout << '\n';
        std::cout << "OR short circuit" << '\n';
        bool result1 = p || q || r || m;
        std::cout << "result:" << std::boolalpha << result1 << '\n';
        */

        if (car() && house() && job() && spouse())
        {
                std::cout << "Im happy" << '\n';
        }
        else
        {
                std::cout << "Im sad" << '\n';
        }

        std::cout << '\n';
        std::string im = (car() && house() && job() && spouse()) ? "im Happy" : "im sad";
        std::cout << im << '\n';

        return 0;
}
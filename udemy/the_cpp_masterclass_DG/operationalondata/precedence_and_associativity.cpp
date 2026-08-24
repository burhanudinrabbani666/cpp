#include <iostream>

int main(int argc, char const *argv[])
{
        int a{6};
        int b{3};
        int c{8};
        int d{9};
        int e{3};
        int f{2};
        int g{5};

        int result = a + b * -d / e - f + g;
        std::cout << "result: " << result << '\n';

        return 0;
}

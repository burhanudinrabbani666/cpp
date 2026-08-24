#include <iostream>

int main(int argc, char const *argv[])
{
        short int var1{10};
        short int var2{20};

        char var3{40};
        char var4{50};

        std::cout << "size of var1: " << sizeof(var1) << '\n';
        std::cout << "size of var2: " << sizeof(var2) << '\n';
        std::cout << "size of var3: " << sizeof(var3) << '\n';
        std::cout << "size of var4: " << sizeof(var4) << '\n';

        auto result1 = var1 + var2; // convert to int
        auto result2 = var3 + var3; // convert to int

        std::cout << "size of result1: " << sizeof(result1) << '\n';
        std::cout << "size of result2: " << sizeof(result2) << '\n';

        return 0;
}

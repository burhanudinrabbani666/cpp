#include <iostream>

int main(int argc, char const *argv[])
{
        auto var1{12};
        auto var2{13.0};
        auto var3{14.0f};
        auto var4{15.0L};
        auto var5{'e'};

        // int modifier suffixed
        auto var6{123u};  // unsigned
        auto var7{123ul}; // unsigned long
        auto var8{123ll}; // long long

        std::cout << "var1 occipies: " << sizeof(var1) << " bytes" << '\n';
        std::cout << "var2 occipies: " << sizeof(var2) << " bytes" << '\n';
        std::cout << "var3 occipies: " << sizeof(var3) << " bytes" << '\n';
        std::cout << "var4 occipies: " << sizeof(var4) << " bytes" << '\n';
        std::cout << "var5 occipies: " << sizeof(var5) << " bytes" << '\n';
        std::cout << "var6 occipies: " << sizeof(var6) << " bytes" << '\n';
        std::cout << "var7 occipies: " << sizeof(var7) << " bytes" << '\n';
        std::cout << "var8 occipies: " << sizeof(var8) << " bytes" << '\n';

        return 0;
}

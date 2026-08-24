#include <iostream>

const int val1{33};
constexpr int val2{34};
int val3{35};

constinit int age = 88;
const constinit int age1{val1};
constinit int age2{age1};

const constinit double weight{33.35};

int main(int argc, char const *argv[])
{
        std::cout << "age: " << age << '\n';
        std::cout << "age1: " << age1 << '\n';
        std::cout << "age2: " << age2 << '\n';

        age = 33;
        std::cout << "age: " << age << '\n';

        std::cout << "weight: " << weight << '\n';

        return 0;
}

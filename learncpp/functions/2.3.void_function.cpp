#include <iostream>
#include <string>

void greeeting(std::string name)
{
        std::cout << "Hello " << name << '\n';
};

int main(int argc, char const *argv[])
{
        greeeting("rabbani");
        return 0;
}

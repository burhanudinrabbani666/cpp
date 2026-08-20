#include <iostream>
#include <string>

using namespace std;

void greetingUsername(string username)
{
        std::cout << "Hello " << username << "\n";
}

void getCountry(string countryName = "indonesia")
{
        std::cout << countryName << "\n";
}

void introduction(string name, int age)
{
        std::cout << "Hi, my name is " << name << ", i'm " << age << " years old \n";
}

int main(int argc, char const *argv[])
{
        greetingUsername("rabbani");
        getCountry("Japan");
        getCountry();
        introduction("rabbani", 24);

        return 0;
}

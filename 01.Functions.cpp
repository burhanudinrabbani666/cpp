#include <format>
#include <iostream>
#include <string>

using namespace std;

// parameter
void greetingUsername(string username)
{
        std::cout << "Hello " << username << "\n";
}

// default parameter
void getCountry(string countryName = "indonesia")
{
        std::cout << countryName << "\n";
}

// multiple parameter
void introduction(string name, int age)
{
        std::cout << "Hi, my name is " << name << ", i'm " << age << " years old \n";
}

// return value
int addNum(int x, int y)
{
        return x + y;
}

// by reference
void changeValues(int &num)
{
        num = 666;
}

// array parameter
void loopNumbers(int nums[5])
{
        for (int i = 0; i < 5; i++)
        {
                std::cout << nums[i] << "-";
        }
        std::cout << "\n";
}

// struct parameter
struct Car
{
        string name;
        int year;
};

void printStruct(Car car)
{
        string formatString = std::format("Name: {}, year: {}", car.name, car.year);
        std::cout << formatString << "\n";
}

int main(int argc, char const *argv[])
{
        greetingUsername("rabbani");
        getCountry("Japan");
        getCountry();
        introduction("rabbani", 24);

        int result = addNum(10, 20);
        std::cout << "10 + 20 = " << result << "\n";

        int num = 14;
        std::cout << "before change: " << num << "\n";
        changeValues(num);
        std::cout << "after change: " << num << "\n";

        int nums[5] = {10, 20, 30, 40, 50};
        loopNumbers(nums);

        Car newCar;
        newCar.name = "toyota";
        newCar.year = 1997;

        printStruct(newCar);

        return 0;
}

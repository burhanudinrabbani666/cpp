#include <string>
#include <iostream>

using namespace std;

class Car
{
public:
        string brand;
        string model;
        int year;

        Car()
        {
                this->brand = "Unknown";
                this->model = "Unknown";
                this->year = 0;
        }

        Car(string brand, string model, int year)
        {
                this->brand = brand;
                this->model = model;
                this->year = year;
        }

        void printCarDetail();
};

void Car::printCarDetail()
{
        std::cout << "brand: " << this->brand << "\n";
        std::cout << "model: " << this->model << "\n";
        std::cout << "year: " << this->year << "\n";
}

int main(int argc, char const *argv[])
{

        Car car1;
        Car car2("Toyota", "Nissan", 1997);

        car1.printCarDetail();
        car2.printCarDetail();

        return 0;
}

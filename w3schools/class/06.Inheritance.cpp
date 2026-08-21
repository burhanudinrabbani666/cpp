#include <iostream>
#include <string>
using namespace std;

class Car
{
protected:
        int discount = 20;

public:
        string brand = "Unknown";

        void honk()
        {
                std::cout << "Tuut, Tuut \n";
        }
};

class Nissan : public Car
{
public:
        string brand = "Nissan";

        int nissanDiscount(int discount)
        {
                int totalDiscount = this->discount - discount;

                if (totalDiscount <= 0)
                {
                        totalDiscount = 0;
                }

                return totalDiscount;
        };

        void honk()
        {
                std::cout << "Brumm brumm \n    ";
        }
};

int main(int argc, char const *argv[])
{
        Nissan newNissan;

        std::cout << newNissan.brand << ", ";
        newNissan.honk();

        std::cout << "Nissan Discount: " << newNissan.nissanDiscount(100) << "%\n";
        return 0;
}

#include <string>
#include <iostream>

using namespace std;

class Employee
{
private:
        int salary;

public:
        void setSalary(int salary)
        {
                this->salary = salary;
        }

        int getSalary()
        {
                return this->salary;
        }
};

int main(int argc, char const *argv[])
{
        Employee rabbani;
        rabbani.setSalary(1000);

        int *rabbaniSalary = new int;
        *rabbaniSalary = rabbani.getSalary();

        std::cout << "salary of rabbani: " << *rabbaniSalary << "\n";
        delete rabbaniSalary;

        return 0;
}

#include <iostream>
class Employee
{
private:
        int salary;

public:
        void setSalary(int salary)
        {
                this->salary = salary;
        }

        friend void displaySalary(Employee employee);
};

void displaySalary(Employee employee)
{
        std::cout << "salary: " << employee.salary << "\n";
}

int main(int argc, char const *argv[])
{
        Employee rabbani;
        rabbani.setSalary(1000);
        displaySalary(rabbani);

        return 0;
}

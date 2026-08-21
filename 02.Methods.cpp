#include <string>
#include <iostream>

using namespace std;

class Student
{
private:
        string name;
        int age;
        char grade;

public:
        void printStudentInfo()
        {
                std::cout << "name: " << this->name << "\n";
                std::cout << "age: " << this->age << "\n";
                std::cout << "grade: " << this->grade << "\n";
        };

        void setName(string name)
        {
                this->name = name;
        };

        void setAge(int age)
        {
                this->age = age;
        };

        void setGrade(char grade)
        {
                this->grade = grade;
        };

        // method declarations
        string getName();
};

// =========================================
// Define a Method Outside the Class
// =========================================
string Student::getName()
{
        return this->name;
}

int main(int argc, char const *argv[])
{
        Student student1;

        student1.setName("rabbani");
        student1.setAge(24);
        student1.setGrade('B');
        student1.printStudentInfo();

        std::cout << "burhanudin " << student1.getName() << "\n";

        return 0;
}

#include <iostream>
#include <string>

struct Student
{
        std::string name;
        char grade;
        int age;
};

int main(int argc, char const *argv[])
{
        Student student;

        student.name = "burhanudin";
        student.grade = 'A';
        student.age = 24;

        std::cout << "name: " << student.name << "\n";
        std::cout << "age: " << student.age << "\n";
        std::cout << "grade: " << student.grade << "\n";

        return 0;
}

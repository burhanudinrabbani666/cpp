#include <string>
#include <iostream>

using namespace std;

class Student
{
public:
        string name;
        int age;
        char grade;
};

int main(int argc, char const *argv[])
{
        Student student1;

        student1.name = "burhanudin rabbani";
        student1.age = 24;
        student1.grade = 'B';

        std::cout << "name: " << student1.name << "\n";
        std::cout << "age: " << student1.age << "\n";
        std::cout << "grade: " << student1.grade << "\n";

        return 0;
}

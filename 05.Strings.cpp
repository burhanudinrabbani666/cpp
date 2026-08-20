#include <iostream>
#include <string>

int main(int argc, char const *argv[])
{
        std::string firstName = "burhanudin";
        std::string lastName = "rabbani";
        std::string fullName = firstName.append(" ").append(lastName);

        std::cout << firstName << " " << lastName << "\n";
        std::cout <<"fullname length: " << fullName.size() << "\n"; 

        char firstChar = fullName.at(0);
        std::cout << "First character name: " << firstChar << "\n";


        std::string message = "Hello";
        std::cout << message;

        return 0;
}

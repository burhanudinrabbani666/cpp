#include <iostream>

class Animal
{
public:
        void sound()
        {
                std::cout << "Animal Sound \n";
        }

        virtual void virtualSound()
        {
                std::cout << "Animal Virtual sound \n";
        }
};

class Dog : public Animal
{
public:
        void sound()
        {
                std::cout << "Bark Bark \n";
        }

        void virtualSound() override
        {
                std::cout << "Dog virtual sound \n";
        }
};

int main(int argc, char const *argv[])
{

        // ===================================================
        // without virtual
        // ===================================================
        Animal *animal;
        Dog dog;

        animal = &dog;
        animal->sound(); // still animal version
        animal->virtualSound();

        return 0;
}

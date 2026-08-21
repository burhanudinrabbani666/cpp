#include <iostream>

using namespace std;

class Animal
{
};

class StrayCat : public Animal
{
public:
        void meow() { cout << "meowww" << endl; }
};

int main(int argc, char const *argv[])
{

        return 0;
}

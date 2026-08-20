#include <iostream>

void changeValue(int &num)
{
        num = 5555;
}

void swapNum(int &x, int &y)
{
        int z = x;
        x = y;
        y = z;
}

int main(int argc, char const *argv[])
{
        int *num = new int;
        *num = 10;

        std::cout << *num << "\n";
        changeValue(*num);
        std::cout << *num << "\n";

        std::cout << "=========================================\n";

        int firstNum = 10;
        int secondNum = 20;

        std::cout << "Before swap: " << "\n";
        std::cout << firstNum << " " << secondNum << "\n";

        // Call the function, which will change the values of firstNum and secondNum
        swapNum(firstNum, secondNum);

        std::cout << "After swap: " << "\n";
        std::cout << firstNum << " " << secondNum << "\n";

        delete num;
        return 0;
}

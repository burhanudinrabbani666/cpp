#include <iostream>

int addNum(int x, int y)
{
        return x + y;
}

int main(int argc, char const *argv[])
{
        int result = addNum(1, 2);
        std::cout << "1 + 2 = " << result << "\n";

        return 0;
}

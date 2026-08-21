#include <iostream>

int sum(int k);

int main(int argc, char const *argv[])
{
        int result = sum(10);
        std::cout << result << "\n";
        return 0;
}

int sum(int k)
{
        if (k <= 0)
                return 0;

        int resultSum = sum(k - 1);
        int result = k + resultSum;

        std::cout << k << " + " << resultSum << " = " << result << "\n";

        return result;
}

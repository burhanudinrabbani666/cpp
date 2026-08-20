#include <iostream>

int main(int argc, char const *argv[])
{
        /**
         * Why did the result show 20 instead of 5, when the array contains 5 elements?
         * It is because the sizeof() operator returns the size of a type in bytes.
         * You learned from the Data Types chapter that an int type is usually 4 bytes,
         * so from the example above, 4 x 5 (4 bytes x 5 elements) = 20 bytes.
         *
         * To find out how many elements an array has, you have to divide the size of the array
         * by the size of the first element in the array:
         */

        int myNumber[5] = {1, 2, 3, 4, 5};
        std::cout << sizeof(myNumber) << "\n";

        // Get array length
        int getArrayLength = sizeof(myNumber) / sizeof(myNumber[0]);
        std::cout << "array length: " << getArrayLength << "\n";

        return 0;
}

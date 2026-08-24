#include <iostream>

int main(int argc, char const *argv[])
{
        /**
         * binary number      - A binary number is a number expressed in the base-2 numeral system or binary numeral system,
         *                      a method for representing numbers that uses only two symbols for the natural numbers:
         *                      typically 0 (zero) and 1 (one). A binary number may also refer to a rational number that
         *                      has a finite representation in the binary numeral system, that is, the quotient of
         *                      an integer by a power of two.

         * Hexadecimal number - Hexadecimal (hex for short) is a positional numeral system for representing a numeric value
         *                      as base 16. For the most common convention, a digit is represented as "0" to "9" like for
         *                      decimal and as a letter of the alphabet from "A" to "F" (either upper or lower case)
         *                      for the digits with decimal value 10 to 15.

         * octal number       - Octal is a numeral system for representing a numeric value as base 8. Generally, an octal digit
         *                      is represented as "0" to "7" with the same value as for decimal but with each place a power of 8.
         *                      For example:
         *                              112_8 = 1 × 8^2 + 1 × 8^1 + 2 × 8^0
         *
         *                      In decimal, each place is a power of ten. For example:
         *                              74_10 = 7 × 10^1 + 4 × 10^0
         *
         *                      An octal digit can represent the value of a 3-digit binary number (starting from the right).
         *                      For example, the binary representation for decimal 74 is 1001010.
         *                      Two zeroes can be added at the left: (00)1 001 010, corresponding to the octal digits 1 1 2,
         *                      yielding the octal representation 112.
         */

        int number1{15};         // Decimal
        int number2{017};        // Octal
        int number3{0x0f};       // Hexadecimal
        int number4{0b00001111}; // Binary - C++14

        std::cout << "number1: " << number1 << '\n';
        std::cout << "number2: " << number2 << '\n';
        std::cout << "number3: " << number3 << '\n';
        std::cout << "number4: " << number4 << '\n';

        return 0;
}

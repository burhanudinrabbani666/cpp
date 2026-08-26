#include <iostream>

int main(int argc, char const *argv[])
{
        // init empty var
        int max_price{};

        // variable for comparation
        int pencil_price{35};
        int book_price{20};

        // ternary operator
        max_price = (pencil_price > book_price) ? pencil_price : book_price;

        // print to terminal
        std::cout << "max: " << max_price << '\n';

        return 0;
}

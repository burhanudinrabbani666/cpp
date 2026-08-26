#include <iostream>

int main(int argc, char const *argv[])
{
        int item_count{-1};

        std::string message = (item_count)
                                  ? "We have items in bag." + std::to_string(item_count) + " to be exact"
                                  : "Sorry ! you have no item in the bag.";

        std::cout << message << '\n';

        return 0;
}

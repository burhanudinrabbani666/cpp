#include <iostream>

int main(int argc, char const *argv[])
{
        int elephant_count;
        int lion_court{};
        int dog_court{10};
        int cat_court{15};
        int pet_court{dog_court + cat_court};

        std::cout << "total pet: " << pet_court << "\n";
        std::cout << "size int: " << sizeof(pet_court) << "\n";

        return 0;
}

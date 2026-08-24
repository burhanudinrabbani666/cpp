#include <iostream>
int main(int argc, char const *argv[])
{
        constexpr int SOME_LIB_MAJOR_VERSION{234};
        constexpr int eye_count{2};
        constexpr double PI{3.14};

        std::cout << "eye count: " << eye_count << '\n';
        std::cout << "PI: " << PI << '\n';

        // int leg_count{2};
        // constexpr int arm_count{leg_count}; // error

        constexpr int room_count{19};
        constexpr int door_count{room_count};

        std::cout << "room count: " << room_count << '\n';
        std::cout << "door count: " << door_count << '\n';

        return 0;
}

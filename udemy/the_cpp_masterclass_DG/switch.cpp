#include <iostream>

const int PEN{10};
const int MARKER{20};
const int ERASER{30};
const int RECTANGLE{40};
const int CIRCLE{50};
const int ELIPSE{60};

int main(int argc, char const *argv[])
{

        int tool{ERASER};

        switch (double strength{3.56}; tool)
        {
        case PEN:
                std::cout << "Active too is Pen. Strength: " << strength << '\n';
                break;

        case MARKER:
                std::cout << "Active too is Marker Strength: " << strength << '\n';
                break;

        case ERASER:
        case RECTANGLE:
        case CIRCLE:
                std::cout << "Drawing shapes Strength: " << strength << '\n';
                break;

        case ELIPSE:
                std::cout << "Active too is Elipse Strength: " << strength << '\n';
                break;

        default:
                std::cout << "no match found" << '\n';
                break;
        }

        std::cout << "Moving on" << '\n';

        return 0;
}

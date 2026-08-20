        #include <iostream>


int main(int argc, char const *argv[])
{

        // =================================================================
        // USER INPUT
        // =================================================================

        int x, y;

        std::cout << "Type a number: ";
        std::cin >> x;

        std::cout << "Type another number: ";
        std::cin >> y;

        std::cout << "Your number is: " << x + y  << "\n";  
        
        return 0;
}

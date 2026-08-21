#include <iostream>
#include <functional>

void printMessage(std::function<void()> func);

int main(int argc, char const *argv[])
{

        /**
         * A lambda function is a small, anonymous function you can write directly in your code.
         * It's useful when you need a quick function without naming it or declaring it separately.
         */
        auto message = []()
        {
                std::cout << "Hello world \n";
        };

        message();

        // ========================================================================================
        // Lambda with Parameters
        // ==================================================

        auto addNum = [](int x, int y)
        {
                return x + y;
        };
        int result = addNum(2, 2);
        std::cout << result << "\n";

        // ========================================================================================
        // Passing Lambdas to Functions
        // ==================================================

        auto message1 = []()
        {
                std::cout << "Hiii world" << "\n";
        };

        printMessage(message1);
        printMessage(message1);

        // ========================================================================================
        // Passing Lambdas to Loops
        // ==================================================

        for (int i = 1; i <= 3; i++)
        {
                auto show = [i]()
                {
                        std::cout << "Number: " << i << "\n";
                };
                show();
        }

        // ========================================================================================
        // Capture Clause []
        // ==================================================
        /**
         * You can use the [ ] brackets to give a lambda access to variables outside of it.
         * This is called the capture clause.
         * In this example, the lambda captures the variable x by value (a COPY):
         */
        int x = 10;
        auto showX = [x]()
        {
                std::cout << x << "\n";
        };

        x = 20;
        showX(); // still x = 10

        // ========================================================================================
        // Capture by reference
        // ==================================================
        /**
         * If you want the lambda to use the latest value of a variable (not just a copy),
         * you can use [&] to capture it by reference.
         * This means the lambda will work with the original variable, not a separate copy:
         */
        int y = 10;
        auto showY = [&y]()
        {
                std::cout << y << "\n";
        };

        y = 20;
        showY();

        /**
         * Regular Functions vs Lambda Functions
         * Both regular functions and lambda functions let you group code and run it later,
         *  but they are used in slightly different situations.
         *
         * Use a regular function when:
         * - You plan to reuse the function in multiple places
         * - You want to give the function a clear, meaningful name
         * - The logic is long or complex
         *
         * Use a lambda function when:
         * - You only need the function once
         * - The code is short and simple
         * - You want to pass a quick function into another function
         */

        return 0;
}

void printMessage(std::function<void()> func)
{
        func();
        func();
}

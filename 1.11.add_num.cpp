#include <iostream>

int main(int argc, char const *argv[])
{

  std::cout << "Enter an integer: ";

  int *user_input = new int;
  std::cin >> *user_input;
  *user_input *= 2;

  std::cout << "Double that number is: " << *user_input << '\n';

  delete user_input;
  return 0;
}

#include <iostream>
#include <string>

int main(int argc, char const *argv[])
{

  std::cout << "Hello world" << '\n';

  std::string username{};
  std::cin >> username;
  std::cout << "Hello " << username << '\n';

    return 0;
}

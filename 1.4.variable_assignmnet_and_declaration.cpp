#include <iostream>

using namespace std;

int main(int argc, char const *argv[])
{
  int width;

  width = 5;
  cout << width << endl;

  width = 10;
  cout << width << endl;

  int a; // default-initialization (no initializer)

  // Traditional initialization forms:
  int b = 5; // copy-initialization (initial value after equals sign)
  int c(6);  // direct-initialization (initial value in parenthesis)

  // Modern initialization forms (preferred):
  int d{7}; // direct-list-initialization (initial value in braces)
  int e{};  // value-initialization (empty braces)

  int numInt = 7.5; // compiles: copy-initialize to value 4
  // int numInt{7.5}; // immediatlly error

  return 0;
}

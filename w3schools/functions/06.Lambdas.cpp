#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

int main(int argc, char const *argv[])
{

        int d = 3;
        vector<int> v{2, 3, 7, 14, 23};

        for_each(v.begin(), v.end(), [d](int x)
                 {
                        string dString = to_string(d);
                        string message = (x % d == 0) ? ("is divsiable by " + dString) : ("is not divisible by " + dString);
                        cout << x << " " << message << endl; });

        return 0;
}

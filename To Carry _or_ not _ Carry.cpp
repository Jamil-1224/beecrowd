#include <iostream>

using namespace std;

unsigned int add_no_carry(unsigned int a, unsigned int b)
{
    return a ^ b;
}

int main()
{
    unsigned int x = 11, y = 9;
    cout << add_no_carry(x, y) << endl; // Output: 2
    return 0;
}

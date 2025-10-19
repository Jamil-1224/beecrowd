#include <iostream>
using namespace std;
int main()
{
    unsigned int x, y;
    while (cin >> x >> y)
    {
        unsigned sum = x ^ y;
        cout << sum << endl;
    }
}
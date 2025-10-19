#include <iostream>
using namespace std;

int main()
{
    int i, j, a, b = 7;
    for (i = 1; i <= 9; i += 2)
    {
        for (j = 1, a = b; j <= 3; j++, a--)
        {
            cout << "I=" << i << " J=" << a << endl;
        }
        b = b + 2;
    }

    return 0;
}
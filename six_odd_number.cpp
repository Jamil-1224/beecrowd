#include <iostream>
using namespace std;
int main()
{
    int n, i, a = 6;
    cin >> n;
    if (n % 2 == 0)
    {
        n = n + 1;
        while (a--)
        {
            cout << n << endl;
            n += 2;
        }
    }
    else
    {
        n = n;
        while (a--)
        {
            cout << n << endl;
            n += 2;
        }
    }
}

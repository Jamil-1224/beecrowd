#include <iostream>
using namespace std;
int main()
{
    int i, n, m;
    long long int fact1 = 1, fact2 = 1;
    while (cin >> n >> m)
    {
        if (n >= 0)
        {
            for (i = 1; i <= n; i++)
            {
                fact1 *= i;
            }
        }
        long long s = fact1;
        if (m >= 0)
        {
            for (i = 1; i <= m; i++)
            {
                fact2 *= i;
            }
        }
        long long int c = fact2 + fact1;
        cout << c << endl;
        fact1 = 1, fact2 = 1;
    }
}
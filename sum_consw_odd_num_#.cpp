#include <iostream>

using namespace std;

int main()
{

    int i, x, y, n, sum;
    cin >> n;
    while (n--)
    {
        cin >> x >> y;

        if (x % 2 == 0)
        {
            x = x + 1;
        }
        else
        {
            x = x;
        }
        sum = 0;
        for (int i = 1; i <= y; i++)
        {
            sum += x;
            x = x + 2;
        }
        cout << sum << endl;
    }

    return 0;
}
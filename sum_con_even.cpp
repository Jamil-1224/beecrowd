#include <iostream>

using namespace std;

int main()
{

    int x, sum;

    while (true)
    {
        cin >> x;
        if (x == 0)
        {
            break;
        }
        if (x % 2 == 0)
        {
            x = x;
        }
        else
        {
            x = x + 1;
        }
        sum = 0;
        for (int i = 0; i <= 4; i++)
        {
            sum += x;
            x = x + 2;
        }
        cout << sum << endl;
    }

    return 0;
}
#include <iostream>
using namespace std;
int main()
{
    int n, a, b, sum = 0;
    cin >> n;
    while (n--)
    {
        cin >> a >> b;
        if (a > b)
        {
            for (int i = b + 1; i < a; i++)
            {
                if (i % 2 != 0)
                    sum += i;
            }
            cout << sum << endl;
            sum = 0;
        }
        else if (a < b)
        {
            for (int i = a + 1; i < b; i++)
            {
                if (i % 2 != 0)
                    sum += i;
            }
            cout << sum << endl;
            sum = 0;
        }
        else if (a == b)
            cout << "0" << endl;
    }
}
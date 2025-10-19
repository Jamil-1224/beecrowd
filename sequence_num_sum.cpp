#include <iostream>
using namespace std;
int main()
{
    int a, b, sum = 0;

    while (cin >> a >> b)
    {
        if (a == 0 || b == 0 || a < 0 || b < 0)
            break;
        else if (a > b)
        {
            for (int i = b; i <= a; i++)
            {
                sum += i;
                cout << i << " ";
            }
            cout << "Sum=" << sum << endl;
            sum = 0;
        }

        else if (a < b)
        {
            for (int i = a; i <= b; i++)
            {
                sum += i;
                cout << i << " ";
            }
            cout << "Sum=" << sum << endl;
            sum = 0;
        }
    }
}
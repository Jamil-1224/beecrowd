#include <iostream>
using namespace std;

int main()
{
    int a[3], b, c, d;
    int i;

    cin >> b >> c >> d;
    a[0] = b;
    a[1] = c;
    a[2] = d;

    for (i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (a[i] < a[j])
            {
                int temp = a[j];
                a[j] = a[i];
                a[i] = temp;
            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        cout << a[i] << endl;
    }
    cout << "\n";
    cout << b << endl
         << c << endl
         << d << endl;
}
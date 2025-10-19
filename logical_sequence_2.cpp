#include <iostream>
using namespace std;
int main()
{
    int i, x, y;
    cin >> x >> y;
    for (i = 1; i <= y; i++)
    {
        cout << i;
        if ((i < y))
        {
            if ((i % x != 0))
                cout << " ";
            else if (i % x == 0)
                cout << endl;
        }
    }

    cout << endl;
}
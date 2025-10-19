#include <iostream>
using namespace std;
int main()
{
    int i, n;
    for (i = 0; i < 10; i++)
    {
        cin >> n;
        if (n <= 0)
            cout << "X[" << i << "] = " << "1" << endl;

        else
            cout << "X[" << i << "] = " << n << endl;
    }
}
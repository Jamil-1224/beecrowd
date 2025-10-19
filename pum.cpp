#include <iostream>
using namespace std;
int main()
{
    int n, i, j;
    cin >> n;

    for (j = 1; j <= n; j += 2)
    {
        for (i = 1; i <= 3; i++)
            cout << i << " " << "PUM" << endl;
    }
}
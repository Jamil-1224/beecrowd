#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double n, y;
    int a[100];
    cin >> n;
    for (int i = 0; i < 100; i++)
    {

        cout << "N[" << i << "]" << " = " << fixed << setprecision(4) << n << endl;
        n = n / 2;
    }
}
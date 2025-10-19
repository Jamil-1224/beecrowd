#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int n, a, b;
    cin >> n;
    while (n--)
    {
        cin >> a >> b;
        if (b == 0)
            cout << "divisao impossivel" << endl;
        else
            cout << fixed << setprecision(1) << (float)a / b << endl;
    }
}
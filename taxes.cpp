#include <bits/stdc++.h>
using namespace std;
int main()
{
    double a, tax;

    cin >> a;

    if (a >= 0 && a <= 2000)
    {
        cout << "Isento" << endl;
    }
    else if (a > 2000.01 && a <= 3000.00)
    {
        a = a - 2000;
        tax = a *.08;
        cout << "R$ " << fixed << setprecision(2) << tax << endl;
    }
    else if (a > 3000 && a <= 4500)
    {
        a = a - 3000;
        tax = a *.18 + 1000*.08;
        cout << "R$ " << fixed << setprecision(2) << tax << endl;
    }
    else
    {
        a = a - 4500;
        tax = a *.28 + 1500*0.18+1000*0.08;
        cout << "R$ " << fixed << setprecision(2) << tax << endl;
    }

    return 0;
}
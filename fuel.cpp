#include <iostream>
using namespace std;
int main()
{
    int a, al = 0, ga = 0, di = 0;
    while (cin >> a)
    {

        if (a > 4 || a < 0)
            continue;
        else if (a == 1)
            al += 1;
        else if (a == 2)
            ga += 1;
        else if (a == 3)
            di += 1;
        else if (a == 4)
            break;
    }
    cout << "MUITO OBRIGADO" << endl;
    cout << "Alcool: " << al << endl;
    cout << "Gasolina: " << ga << endl;
    cout << "Diesel: " << di << endl;
}
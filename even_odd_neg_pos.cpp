#include <iostream>
using namespace std;
int main()
{
    int n = 5, a, e = 0, ob = 0, p = 0, ne = 0;
    while (n--)
    {
        cin >> a;
        if (a % 2 == 0)
            e += 1;
        if (a % 2 != 0)
            ob += 1;
        if (a > 0)
            p += 1;
        if (a < 0)
            ne += 1;
    }

    cout << e << " valor(es) par(es)" << endl;
    cout << ob << " valor(es) impar(es)" << endl;
    cout << p << " valor(es) positivo(s)" << endl;
    cout << ne << " valor(es) negativo(s)" << endl;
}
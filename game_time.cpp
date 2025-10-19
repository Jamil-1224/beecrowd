#include <iostream>
using namespace std;
int main()
{
    double a, b;
    cin >> a >> b;
    if (a > b)
    {
        cout << "O JOGO DUROU " << 24 - a + b << " HORA(S)" << endl;
    }
    else if (a == b)
    {
        cout << "O JOGO DUROU 24 HORA(S)" << endl;
    }
    else if (a < b)
    {
        cout << "O JOGO DUROU " << b - a << " HORA(S)" << endl;
    }
}
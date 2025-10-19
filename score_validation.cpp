#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double a, b;
    cin >> a;
    while (a < 0 || a > 10)
    {
        cout << "nota invalida" << endl;
        cin >> a;
    }
    cin >> b;
    while (b < 0 || b > 10)
    {
        cout << "nota invalida" << endl;
        cin >> b;
    }
    double avg = (a + b) / 2;
    cout << fixed << setprecision(2) << "media = " << avg << endl;
}

#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double s = 1.0;
    for (int i = 2; i <= 100; i++)
    {
        s = s + (1 / i);
    }
    cout << fixed << setprecision(2) << s << endl;
}
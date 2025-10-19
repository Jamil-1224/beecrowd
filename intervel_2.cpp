#include <iostream>
using namespace std;
int main()
{
    int n, x, t = 0, p = 0;
    cin >> n;
    while (n--)
    {
        cin >> x;
        if (x >= 10 && x <= 20)
            t += 1;
        if (x > 20 || x < 10)
            p += 1;
    }

    cout << t << " in" << endl;

    cout << p << " out" << endl;
}
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;

    int r = abs(a % b);

    float q = ceil((float)a / (float)b);

    cout << q << " " << r << endl;
}
#include <iostream>
using namespace std;
int main()
{
    int n, i, a[1000];
    cin >> n;

    for (i = 0; i < 1000; i++)
    {
        a[i] = i % n;
        cout << "N[" << i << "]" << " = " << a[i] << endl;
    }
}
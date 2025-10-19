#include <iostream>
using namespace std;
int main()
{
    int i, n, arr[20];
    for (i = 0; i < 20; i++)
    {
        cin >> n;
        arr[i] = n;
    }
    for (i = 19; i >= 0; i--)
    {
        cout << arr[i] << endl;
    }
}
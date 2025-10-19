#include <iostream>
using namespace std;
int main()
{
    int a[100], i;
    for (i = 0; i < 100; i++)
    {
        cin >> a[i];
    }
    int max = a[0];
    int count = 1;
    for (i = 1; i < 100; i++)
    {

        if (a[i] > max)
        {
            max = a[i];
            count = i + 1;
        }
    }
    cout << max << endl;
    cout << count << endl;
}
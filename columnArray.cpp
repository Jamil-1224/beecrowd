#include <iostream>
using namespace std;
int main()
{
    int i, j, c;
    float sum = 0, ar[12][12];
    char id;
    cin >> c;
    // cin>>id;

    for (j = 0; j < 5; j++)
    {
        cin >> ar[i][c];
    }

    for (i = 0; i < 12; i++)
    {
        for (j = 0; j < 12; j++)
        {
            sum += ar[i][c];
        }
    }
    cout << sum;
}
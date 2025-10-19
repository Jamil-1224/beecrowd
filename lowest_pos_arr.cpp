#include <iostream>

using namespace std;

int main()
{
    int n, min_value, min_index;

    cin >> n;
    int ar[n];

    for (int i = 0; i < n; i++)
    {
        cin >> ar[i];
    }

    min_value = ar[0];
    min_index = 0;

    for (int i = 1; i < n; i++)
    {
        if (ar[i] < min_value)
        {
            min_value = ar[i];
            min_index = i;
        }
    }

    cout << "Menor valor: " << min_value << endl;
    cout << "Posicao: " << min_index << endl;

    return 0;
}

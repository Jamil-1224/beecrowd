#include <bits/stdc++.h>
using namespace std;
int main()
{
    string n;
    int c, b, q;
    cin >> q;
    while (q--)
    {
        cin >> n >> c;
        int d[n.size()];
        char v[n.size()];
        for (int i = 0; i < n.size(); i++)
        {
            d[i] = (int)n[i] - c;
            if (d[i] < 65)
            {
                v[i] = (char)d[i] + 25 + c;
            }
            else
            {
                v[i] = (char)d[i];
            }
        }
        for (int i = 0; i < n.size(); i++)
        {

            cout << v[i];
        }
        cout<<endl;
    }
}
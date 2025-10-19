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
        string res = "";
        for (int i = 0; i < n.size(); i++)
        {
            int s = (int)n[i] - c;
            if (s < 65)
            {
                s +=25+c;
            }
            res+=(char)s;
            
        }
       

            cout << res<<endl;
      
    }
}
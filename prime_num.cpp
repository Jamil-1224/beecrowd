#include <iostream>
using namespace std;
void prim(int c)
{
    int i, f = 0;
    for (i = 2; i < c; i++)
    {
        if (c % i == 0)
        {
            f += 1;
            break;
        }
    }
    if (f == 0)
        cout << c << " eh primo" << endl;
    else
        cout << c << " nao eh primo" << endl;
}
int main()
{
    int n, a;
    cin >> n;
    while (n--)
    {
        cin >> a;
        prim(a);
    }
}
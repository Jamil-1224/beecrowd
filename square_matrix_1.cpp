#include <iostream>
using namespace std;
void matrix(int n)
{
    int i, j;
    int mat[100][100];
    for (i = 1; i <= n; i++)
    {

        for (j = 1; j <= n; j++)
            cout << mat[i][j] << " ";
        cout << "\n";
    }
}
int main()
{
    int a;
    while (1)
    {
        cin >> a;
        matrix(a);
    }
}
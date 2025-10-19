#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    float a, b, c, d, e;
    cin >> a >> b >> c >> d;
    float avg = (a * 2 + b * 3 + c * 4 + d * 1) / (2.0 + 3.0 + 4.0 + 1.0);
    cout << fixed << setprecision(1) << "Media: " << avg << endl;

    {
        if (avg >= 7.0)
            cout << "Aluno aprovado." << endl;
        else if (avg < 5.0)
            cout << "Aluno reprovado." << endl;
        else if (avg >= 5.0 && avg <= 6.9)
        {
            cout << "Aluno em exame." << endl;
        }
    }
    if (cin >> e)
    {
        cout << "Nota do exame: " << e << endl;
        float cavg = (avg + e) / 2.0;
        if (cavg >= 5.0)
            cout << "Aluno aprovado." << endl;
        else if (cavg <= 4.9)
            cout << "Aluno reprovado." << endl;
        cout << fixed << setprecision(1) << "Media final: " << cavg << endl;
    }
}
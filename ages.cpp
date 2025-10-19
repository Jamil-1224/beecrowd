#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int num;
    int sum = 0, k = 0;
    while (cin >> num)
    {
        if (num < 0)
        {
            break;
        }
        else
        {
            sum += num;
            k++;
        }
    }
    double avg = (double)sum / k;
    cout << fixed << setprecision(2) << avg << endl;
}
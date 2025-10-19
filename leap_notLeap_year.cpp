#include <iostream>
using namespace std;
int main()
{
    int year;
    while (cin >> year)
    {

        if (year < 2000)
            break;
        bool is_leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
        bool is_huluculu = year % 15 == 0;
        bool is_bulukulu = is_leap && year % 55 == 0;
        if (is_leap)
            cout << "This is leap year." << endl;
        if (is_huluculu)
            cout << "This is huluculu festival year." << endl;
        if (is_bulukulu)
            cout << "This is bulukulu festival year." << endl;
        if (!is_leap && !is_huluculu)
            cout << "This is an ordinary year." << endl;
        cout << endl;
    }
}
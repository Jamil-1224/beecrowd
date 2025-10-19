
#include <iostream>
using namespace std;
int main()
{

    string name;
    int dayStart, startHour, startMin, startSec;
    int dayEnd, endHour, endMin, endSec;

    cin >> name >> dayStart;
    cin >> startHour >> name >> startMin >> name >> startSec;
    cin >> name >> dayEnd;
    cin >> endHour >> name >> endMin >> name >> endSec;

    startSec = endSec - startSec;
    startMin = endMin - startMin;
    startHour = endHour - startHour;
    dayStart = dayEnd - dayStart;

    if (startSec < 0)
    {
        startSec += 60;
        startMin--;
    }

    if (startMin < 0)
    {
        startMin += 60;
        startHour--;
    }

    if (startHour < 0)
    {
        startHour += 24;
        dayStart--;
    }
    cout << dayStart << " dia(s)" << endl
         << startHour << " hora(s)" << endl
         << startMin << " minuto(s)" << endl
         << startSec << " segundo(s)" << endl;

    return 0;
}
#include <bits/stdc++.h>

using namespace std;

int main()
{
    int startHour, startMin, endHour, endMin, durationHour, durationMin, duration;
    cin >> startHour >> startMin >> endHour >> endMin;

    duration = (endHour * 60 + endMin) - (startHour * 60 + startMin);

    if (duration <= 0)
        duration = duration + 60 * 24;

    durationHour = duration / 60;
    durationMin = duration % 60;
    cout << "O JOGO DUROU " << durationHour << " HORA(S) E " << durationMin << " MINUTO(S)" << endl;

    return 0;
}
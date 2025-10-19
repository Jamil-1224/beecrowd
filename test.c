#include <stdio.h>
#include <string>

int main()
{
    string name;
    int day1, day2, hour1, hour2, min1, min2, sec1, sec2;

    scanf("%s %", &day1);
    scanf("%d : %d : %d", &hour1, &min1, &sec1);

    printf("Dia ");
    scanf("%d", &day2);
    scanf("%d : %d : %d", &hour2, &min2, &sec2);

    int second = sec2 - sec1;
    int minute = min2 - min1;
    int hour = hour2 - hour1;
    int day = day2 - day1;

    if (second < 0)
    {
        second = second + 60;
        minute--;
    }
    if (minute < 0)
    {
        minute = minute + 60;
        hour--;
    }
    if (hour < 0)
    {
        hour = hour + 24;
        day--;
    }

    printf("%d dia(s)\n", day);
    printf("%d hora(s)\n", hour);
    printf("%d minuto(s)\n", minute);
    printf("%d segundo(s)\n", second);

    return 0;
}
#include <stdio.h>

int year(int);

int main()
{
    int year1, leap;

    printf("enter any year:\n");
    scanf("%d", &year1);

    leap = year(year1);

    if (leap == 1)
        printf("a leap year\n");
    else
        printf("not a leap year\n");

    return 0;
}

int year(int year1)
{
    if (year1 % 400 == 0)
        return 1;
    else if (year1 % 100 == 0)
        return 0;
    else if (year1 % 4 == 0)
        return 1;
    else
        return 0;
}

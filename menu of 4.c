#include <stdio.h>
int main()
{
    int choice; float s, n;

    printf("1. Celsius to Fahrenheit\n2. Kilometers to Miles\n3. Kilograms to Pounds\n4. Exit\n");
    scanf("%d", &choice);
    switch (choice)
    {
        case 1:
        {
            printf("Enter in celsius");
            scanf("%f", &n);
            s = (9*n + 160)/5;
            printf("in Fahrenheit = %f", s);
            break;
        }
        case 2:
        {
            printf("Enter in kilometres");
            scanf("%f", &n);
            s = n * 0.621371;
            printf("in miles = %f", s);
            break;
        }
        case 3:
        {
            printf("Enter in kilograms");
            scanf("%f", &n);
            s = n * 2.20462;
            printf("in pounds = %f", s);
            break;
        }
        case 4:
            printf("have a good day!");
            break;
        default:
            printf("invalid choice, try again.");
    }
    return 0;
}

#include <stdio.h>

int main() 
{
    int Div, sub;

    printf("enter 1 for 1st Division, 2 for 2nd Division, & 3 for 3rd Division:\n");
    scanf("%d", &Div);

    printf("enter failed subject number:\n");
    scanf("%d", &sub);

    switch (Div) 
{ 
        case 1:
            if (sub > 3)
                printf("gets grace : 0\n");
            else
                printf("get grace of : 5 per subject\n"); 
            break;

        case 2:
            if (sub > 2)
                printf("no grace\n");
            else
                printf("grace of 4 per subject\n"); 
            break;

        case 3:
            if (sub > 1)
                printf("no grace\n");
            else
                printf("grace of 5 per subject\n"); 
            break;

        default: // Lowercase 'default'
            printf("invalid option\n");
    } 

    return 0;
}

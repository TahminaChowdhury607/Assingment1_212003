#include <stdio.h>

int main()
{
    int totalClasses, attendedClasses;
    float attendance;
    int needed;

    printf("Enter total classes: ");
    scanf("%d", &totalClasses);

    printf("Enter attended classes: ");
    scanf("%d", &attendedClasses);

    attendance = (attendedClasses * 100.0) / totalClasses;

    if (attendance >= 75)
    {
        printf("Allowed to sit in exam\n");
    }
    else
    {
        printf("Not allowed\n");

        // Calculate minimum classes needed for 75%
        needed = (int)(0.75 * totalClasses + 0.999) - attendedClasses;

        if (needed < 0)
        {
            needed = 0;
        }

        printf("You needed %d more classes to reach 75%%\n", needed);
    }

    return 0;
}

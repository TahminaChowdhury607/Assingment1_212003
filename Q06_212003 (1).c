#include <stdio.h>

int main()
{
    int hours[7];
    int total = 0;
    float average;
    int belowTwo = 0;

    for(int i = 0; i < 7; i++)
    {
        printf("Enter study hours for day %d: ", i+1);
        scanf("%d", &hours[i]);
        total += hours[i];
        if(hours[i] < 2)
            belowTwo++;
    }

    average = total / 7.0;

    printf("Total hours = %d\n", total);
    printf("Average hours = %.2f\n", average);
    printf("Days below 2 hours = %d\n", belowTwo);

    return 0;
}

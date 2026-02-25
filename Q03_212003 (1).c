#include <stdio.h>

int main()
{
    int age, dayType;
    int price;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter day type (1 = weekend, 0 = weekday): ");
    scanf("%d", &dayType);

    if (age < 10)
    {
        price = 60;
    }
    else
    {
        if (age >= 10 && age <= 25)
        {
            if (dayType == 0)
            {
                price = 100;
            }
            else
            {
                price = 120;
            }
        }
        else
        {
            if (dayType == 0)
            {
                price = 140;
            }
            else
            {
                price = 160;
            }
        }
    }

    printf("Ticket Price = %d\n", price);

    return 0;
}

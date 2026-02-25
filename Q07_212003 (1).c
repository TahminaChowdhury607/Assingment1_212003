#include <stdio.h>

int main()
{
    int pin;
    int attempts = 0;
    int correctPin = 5555;

    while(attempts < 3)
    {
        printf("Enter pin: ");
        scanf("%d", &pin);

        if(pin == correctPin)
        {
            printf("Access Granted\n");
            return 0;
        }
        else
        {
            printf("Wrong pin\n");
        }

        attempts++;
    }

    printf("Account Locked\n");

    return 0;
}

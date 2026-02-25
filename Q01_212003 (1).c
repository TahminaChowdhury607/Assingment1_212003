#include <stdio.h>

int main()
{
    int battery;
    int charger;

    printf("Enter battery percentage: ");
    scanf("%d", &battery);

    printf("Is charger connected? (1 = Yes, 0 = No): ");
    scanf("%d", &charger);

    if (battery < 20 && charger == 0)
    {
        printf("Connect charger immediately\n");
    }
    else if (battery >= 20 && battery <= 80)
    {
        printf("Battery level normal\n");
    }
    else if (battery > 80 && charger == 1)
    {
        printf("Unplug charger to save battery health\n");
    }

    return 0;
}

#include <stdio.h>

int main()
{
    float price;
    float total = 0;

    while(1)
    {
        printf("Enter product price (0 to stop): ");
        scanf("%f", &price);

        if(price == 0)
            break;

        total += price;
    }

    if(total > 2000)
        total = total - (total * 0.15);
    else
        total = total - (total * 0.05);

    printf("Total bill after discount = %.2f\n", total);

    return 0;
}

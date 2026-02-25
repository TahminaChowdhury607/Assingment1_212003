#include <stdio.h>

int main()
{
    int number;
    int sum = 0, oddCount = 0;
    int digit;

    printf("Enter a number: ");
    scanf("%d", &number);

    int temp = number;

    while(temp > 0)
    {
        digit = temp % 10;
        sum += digit;

        if(digit % 2 != 0)
            oddCount++;

        temp /= 10;
    }

    printf("Sum of digits = %d\n", sum);
    printf("Number of odd digits = %d\n", oddCount);

    return 0;
}

#include <stdio.h>

int main()
{
    int userType;
    int password;

    printf("Enter user type (1=Admin, 2=Teacher, 3=Student): ");
    scanf("%d", &userType);

    printf("Enter password: ");
    scanf("%d", &password);

    if(userType == 1) // Admin
    {
        if(password == 1234)
            printf("Welcome Admin Panel\n");
        else
            printf("Invalid password\n");
    }
    else if(userType == 2) // Teacher
    {
        if(password == 2222)
            printf("Welcome Teacher Panel\n");
        else
            printf("Invalid password\n");
    }
    else if(userType == 3) // Student
    {
        if(password == 3333)
            printf("Welcome Student Panel\n");
        else
            printf("Invalid password\n");
    }
    else
    {
        printf("Invalid user type\n");
    }

    return 0;
}

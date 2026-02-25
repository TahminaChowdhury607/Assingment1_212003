#include <stdio.h>

int main()
{
    int seatStatus;
    int booked = 0;
    int totalSeats = 40;

    for(int i = 1; i <= totalSeats; i++)
    {
        printf("Seat %d status (1=booked, 0=empty): ", i);
        scanf("%d", &seatStatus);

        if(seatStatus == 1)
            booked++;

        if(booked == totalSeats) // Stop early if all booked
        {
            printf("All seats booked!\n");
            break;
        }
    }

    printf("Total booked = %d\n", booked);
    printf("Total empty = %d\n", totalSeats - booked);

    return 0;
}

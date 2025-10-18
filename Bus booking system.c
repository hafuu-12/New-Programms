#include <stdio.h>

int main() {
    int seats[10] = {0}; 
    int seatNum, booked = 0, i;

  printf("Bus Seat Booking System (Seats 0-9)\n");

    while (booked < 5) {
        printf("\nEnter (Seat Number 0-9): ");
        scanf("%d", &seatNum);

        if (seatNum < 0 || seatNum > 9) {
            printf("Invalid seat number! Please choose between 0 and 9.\n");
            continue;
        }

        if (seats[seatNum] == 0) {
            seats[seatNum] = 1;
            booked++;
            printf("Seat %d booked successfully! (%d/5 bookings done)\n", seatNum, booked);
        } else {
            printf("Seat already booked. Choose another seat.\n");
        }
    }

    printf("\nAll 5 bookings completed.\nFinal seat status (0 = empty, 1 = booked):\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", seats[i]);
    }

    return 0;
}


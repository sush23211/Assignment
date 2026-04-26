#include <stdio.h>

int main() {
    int seat, booked = 0, empty = 0;

    for (int i = 1; i <= 40; i++) {
        printf("Seat %d (1=booked, 0=empty): ", i);
        scanf("%d", &seat);

        if (seat == 1) {
            booked++;
        } else {
            empty++;
        }

        if (booked == 40) {
            break;
        }
    }

    printf("Booked seats: %d\n", booked);
    printf("Empty seats: %d\n", empty);

    return 0;
}

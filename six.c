#include <stdio.h>

int main() {
    int hours, total = 0, below2 = 0;
    float avg;

    for (int i = 1; i <= 7; i++) {
        printf("Day %d hours: ", i);
        scanf("%d", &hours);

        total += hours;

        if (hours < 2) {
            below2++;
        }
    }

    avg = total / 7.0;

    printf("Total hours: %d\n", total);
    printf("Average hours: %.2f\n", avg);
    printf("Days below 2 hours: %d\n", below2);

    return 0;
}

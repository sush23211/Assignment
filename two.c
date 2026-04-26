#include <stdio.h>

int main() {
    int total, attended;
    float percent;

    printf("Enter total classes: ");
    scanf("%d", &total);

    printf("Enter attended classes: ");
    scanf("%d", &attended);

    percent = ((float)attended / total) * 100;

    if (percent >= 75) {
        printf("Allowed to sit in exam\n");
    } else {
        printf("Not allowed\n");

        int needed = (0.75 * total) - attended;
        printf("Need %d more classes\n", needed);
    }

    return 0;
}

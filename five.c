#include <stdio.h>

int main() {
    int type, pass;

    printf("Enter user type (1=admin, 2=teacher, 3=student): ");
    scanf("%d", &type);

    printf("Enter password: ");
    scanf("%d", &pass);

    if (type == 1 && pass == 1234) {
        printf("Welcome Admin Panel\n");
    }
    else if (type == 2 && pass == 2222) {
        printf("Welcome Teacher Panel\n");
    }
    else if (type == 3 && pass == 3333) {
        printf("Welcome Student Panel\n");
    }
    else {
        printf("Invalid password\n");
    }

    return 0;
}

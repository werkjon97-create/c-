#include <stdio.h>

int main() {
    int pass;

    printf("Enter your password: ");
    scanf("%d", &pass);

    if (pass == 789456123) {
        printf("HI AMIN IN YOUR ACONT\n");
    } else {
        printf("Wrong password\n");
    }
    return 0;
}
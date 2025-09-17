
#include <stdio.h>
#include <cs50.h>

int main(void) {
    int num;
    do {
        num = get_int("Type a number: ");
    } while (num != '\0' && num < 1);
    for (int i = 0; i < num; i++) {
        for (int k = num-1; k > -1; k--) {
            if (i < k) {
                printf(" ");
            } else {
                printf("#");
            }
        }
        printf(" ");
        for (int j = 0; j < num; j++) {
            if (j <= i) {
                printf("#");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

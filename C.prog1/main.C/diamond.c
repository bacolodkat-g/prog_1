#include <stdio.h>

int main() {
    int row = 3;
    int ctr = 1;

    while (ctr <= row) {
        int spc = 1;
        while (spc <= row - ctr) {
            printf(" ");
            spc++;
        }

        int k = 1;
        while (k <= (2 * ctr - 1)) {
            printf("*");
            k++;
        }

        printf("\n");
        ctr++;
    }

    ctr = row - 1;
    while (ctr >= 1) {
        int spc = 1;
        while (spc <= row - ctr) {
            printf(" ");
            spc++;
        }

        int k = 1;
        while (k <= (2 * ctr - 1)) {
            printf("*");
            k++;
        }

        printf("\n");
        ctr--;
    }

    return 0;
}
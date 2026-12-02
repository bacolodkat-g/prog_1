#include <stdio.h>
int main () {
    int num;

    printf ("Enter a Number: ");
    scanf ("%d", & num);

        if (num % 2 == 0) {
            printf ("%d is EVEN.");
        }
        else {
            printf ("%d is ODD.");
        }

return 0;
}
#include <stdio.h>
int main () {
    int year;

    printf ("Enter a Year: ");
    scanf ("%d", & year);

    if (year % 4 == 0 || year % 400 == 0 && year % 100 !=0) {
        printf ("%d IS a Leap Year.");
    }
    else {
        printf ("%d is NOT a Leap Year.");
    }

return 0;
}
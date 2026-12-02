#include <stdio.h>
int main () {
    int num;

    printf ("Enter a Number: ");
    scanf ("%d", & num);

    if (num < 0 || num > 100) {
        printf ("Invalid Number. Please enter a score between 0 to 100.");
    return 1;
    }

        printf ("Your Grade is: ");
        
        if (num >= 90) {
            printf ("A");
        }
        else if (num >= 80) {
            printf ("B");
        }
        else if (num >= 70) {
            printf ("C");
        }
        else if (num >= 60) {
            printf ("D");
        }
        else {
            printf ("F");
        }

return 0;
}
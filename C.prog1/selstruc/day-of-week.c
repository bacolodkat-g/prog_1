#include <stdio.h>
int main () {
    int day;

    printf ("Enter a number (1-7): ");
    scanf ("%d",&day);

    if (day < 1 || day > 7) {
        printf ("Invalid Number. Please enter a score between 1 to 7.");
        return 1;
    }

    switch (day) {

        case 1:
            printf ("Day 1 is Monday");
        break;

        case 2:
            printf ("Day 2 is Tuesday");
        break;

        case 3:
            printf ("Day 3 is Wednesday");
        break;

        case 4:
            printf ("Day 4 is Thursday");
        break;

        case 5:
            printf ("Day 5 is Friday");
        break;

        case 6:
            printf ("Day 6 is Saturday");
        break;

        case 7:
            printf ("Day 7 is Sunday");
        break;
    }

return 0;
}

/*
#include <stdio.h>
int main () {
    int day;

    printf ("Enter a number (1-7): ");
    scanf ("%d",&day);

    if (day < 1 || day > 7) {
        printf ("Invalid Number. Please enter a score between 1 to 7.");
        return 1;
    }

       if (day == 1) {
           printf ("Day 1 is Monday");
       }
        else if (day == 2) {
            printf ("Day 2 is Tuesday");
        }
        else if (day == 3) {
            printf ("Day 3 is Wednesday");
        }
        else if (day == 4) {
            printf ("Day 4 is Thursday");
        }
        else if (day == 5) {
           printf ("Day 5 is Friday");
        }
        else if (day == 6) {
            printf ("Day 6 is Saturday");
        }
        else if (day == 7) {
            printf ("Day 7 is Sunday");
        }

return 0;
}
*/
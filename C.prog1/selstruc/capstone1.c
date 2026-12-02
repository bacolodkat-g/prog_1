#include <stdio.h>
int main () {
    char tclass;
    float baggage, fare, allowance, excess, total;

    printf ("Enter Travel Class (E (Economy) or B (Business)): ");
    scanf ("%c",&tclass);

    if (tclass == 'E' || tclass == 'e') {
        fare = 2500;
        allowance = 20;
    }
    else if (tclass == 'B' || tclass == 'b') {
        fare = 6500;
        allowance = 40;
    }
    else {
        printf ("Invalid Travel Class.");
    }

    
    printf ("Enter Baggage Weight: ");
    scanf ("%f", &baggage);

    if (baggage > allowance) {
        excess = (baggage - allowance) * 150;
    } 
    else {
        excess = 0;
    }

    total = fare + excess;

    printf("\n----- BOARDING SUMMARY -----\n");

    if (tclass == 'E' || tclass == 'e') {
        printf("Travel Class: Economy\n");
    }
    else {
        printf("Travel Class: Business\n");
    }

    printf ("Base Fare: PHP %.2f\n", fare);
    printf ("Baggage Weight: %.1f kg\n", baggage);
    printf ("Allowance: %.0f kg\n", allowance);
    printf ("Excess Baggage Fee: PHP %.2f\n", excess);
    printf ("Total Fare: PHP %.2f\n", total);

return 0;
}
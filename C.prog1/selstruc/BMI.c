#include <stdio.h>
int main () {
    float W;
    float H;

    printf ("Enter Weigth (kg): ");
    scanf ("%f", & W);

    printf ("Enter Height (m): ");
    scanf ("%f", & H);

    float BMI;
    BMI = W / (H * H);
    printf ("%f\n", BMI);

    if (BMI > 18.5) {
        printf ("Category: Underweight");
    }
    else if (BMI >= 24.9) {
        printf ("Category: Normal");
    }
    else if (BMI >= 29.9) {
        printf ("Category: Overweight");
    }
    else if (BMI >= 34.9) {
        printf ("Category: Obesity (Class 1)");
    }
    else if (BMI >= 39.9) {
        printf ("Category: Obesity (Class 2)");
    }
    else {
        printf ("Category: Obesity (Class 3)");
    }

return 0;
}
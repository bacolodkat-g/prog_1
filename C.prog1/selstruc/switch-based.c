#include <stdio.h>
int main () {
    int num1;
    int num2;
    char op;

    printf ("Enter first number: ");
    scanf ("%d", & num1);

    printf ("Enter second number: ");
    scanf ("%d", & num2);

    printf ("Enter operator (+, -, *, /): ");
    scanf (" %c", & op);

     int A, S, M, D;

    if (op == '+') {
        A = num1 + num2;
        printf ("%d\n", A);
    }
    else if (op == '-') {
        S = num1 - num2;
        printf ("%d\n", S);
    }
    else if (op == '*') {
        M = num1 * num2;
        printf ("%d\n", M);
    }
    else {
        D = num1 / num2;
        printf ("%d\n", D);
    }

return 0;
}
#include <stdio.h>
int main () {
    int row = 1;

    while (row <= 3){
        int spc=1;
        while (spc <= (3-row)){
            printf (" ");
            spc++;
        }
        int ast=1;
        while (ast <= (row*2-1)){
            printf ("*");
            ast++;
        }
        printf ("\n");
        row++;
    }

return 0;
}






/*
 int wor = 2;
    while (wor <= 2){
        int spc = 1;
        while (spc <=(3-wor)){
            printf (" ");
            spc++;
        }
        int ast = 1;
        while (ast <= (2*wor-1)){
            printf ("*");
            ast++;
        }
        printf ("\n");
        printf ("  *");
        wor++;
    }
    */
    
#include <stdio.h>
int main() {
    int ast = 0;

       while (ast < 8){
        printf("*");
        ast++;
       } ast=0;
    while (ast < 8){
       printf("*\n");
       ast++;
      }
    
return 0;
}






















/*
#include <stdio.h>
int main (){
    int row = 1;
    

    while (row <= 3){
        int spc =1;
        while (spc <=(3-row)){
            printf(" ");
            spc++;
        }
        int ctr = 1;
        while (ctr <= (2*row-1)){
            printf("*");
            ctr++;
        }
        printf("\n");
        row++;
    }

return 0;
}
-----------------------------------

int wor = 2;
    while (wor <=2){
        int spc = 1;
        while (spc <=(3-wor)){
            printf (" ");
            spc++;
        }
        int ctr = 1;
        while (ctr <= (2*wor-1)){
            printf ("*");
            ctr++;
        }
        printf ("\n");
        wor++;
    }
    -----------------------------------

    int wor = 2;
    while (wor <= 2){
        int spc = 1;
        while (spc <=(3-wor)){
            printf (" ");
            spc++;
        }
        int ctr = 1;
        while (ctr <= (2*wor-1)){
            printf ("*");
            ctr++;
        }
        printf ("\n");
        printf ("  *");
        wor++;
    }

    */
#include <stdio.h>
int main (){
    int row = 1;
   
    while (row <= 4){
        int ast = 1;
      while (ast <= 4){
            printf("*");
         ast++;
      }
      printf ("\n");
      row++;
    }
return 0;
} 
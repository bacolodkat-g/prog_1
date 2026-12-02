#include <stdio.h>
int main (){
    int row = 1;

        while (row <= 5){
            int ast = 1;
            while (ast <=row){
                printf("*");
            ast++;
        }
                printf("\n");
        row++;
       }

return 0;
}
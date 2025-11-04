#include <stdio.h>
int main(){
    int t[2][5], total;
    t[0][1]= 0;

    //prendere in input i valori di un array
    for (size_t j = 0; j<2; j++){
        for(size_t i = 0; i<5; i++){
            printf("Inserire t[%d][%d]: ", j, i);
           scanf("%d", &t[j][i] );
        }
    }

    for(size_t column = 0; column<5; column++){
        printf("- %d -", t[0][column]);
    }

    for(size_t row = 0; row<2; row++){
        total += t[row][3];
        printf("tot %d \n", total);
    }
}
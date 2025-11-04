#include <stdio.h>
#define tot 25

int main(){
    int num_astk = 1;
    int space_max;
    int incr = 2;
    for(num_astk; num_astk<= tot  && num_astk>=1; num_astk+= incr){
        space_max = (tot - num_astk)/2;
        for(int num_space = 1; num_space <= space_max; num_space++){
            printf(" ");
        }
        for(int i=1; i <= num_astk; i++){
            printf("*");
        }
        for(int num_space = 1; num_space <= (space_max); num_space++){
            printf(" ");
        }
        printf("\n");
        if (num_astk==tot){
            incr =-2;
        }
    }


}
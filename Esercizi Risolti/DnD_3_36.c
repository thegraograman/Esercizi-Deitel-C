#include <stdio.h>
int main(){
    int i = 1;
    printf("inizio");
    for (i ; i<1000000000 ; i = i +1){
        if (i%100000000== 0){
            printf("%d", i);
    }
    }
}
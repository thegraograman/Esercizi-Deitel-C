#include <stdio.h>
#include <math.h>
int isPerfect(int);
int sumFactors(int);

int main(){
    for(int n=1; n<=20; n++){
        if(isPerfect(n)){
            printf("%d è perfetto! \n", n);
        }
    //printf("\n");
    }
}

int isPerfect(int n){
    int somma = sumFactors(n);
    if(somma==n){
        return 1;
    }
    return 0;
}

int sumFactors(int n){
    int somma = 0;
    //printf("Fattori di %d: ", n);
    for (int i=1; (float)(i<=(ceil(sqrt(n)))); i++){ //da 1 fino all'arrotondamento per eccesso della radice
        if(n%i==0){
            //printf("-%d-", i);
            somma+=i;
        };
    }
    return somma;
}

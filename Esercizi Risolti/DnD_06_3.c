#include <stdio.h>
#define SIZE 5

int recursiveMin( int v[], int size);

int main(){
    int v[SIZE] = {12, 6, 21, 22, 9};

    int minimo = recursiveMin(v,  SIZE);
    printf("Min = %d", minimo);
}

int recursiveMin(int v[], int size){
    if (size == 1){
        return (v[0]);
    }
    else{
        int min = recursiveMin(v, size-1);
        if (v[size-1]<min){
            return v[size-1];
        }
        else
            return min;
    }
}


#include <stdio.h>
int massimo(int x, int y, int z); //prototipo
int massimo(int x, int y, int z){ //Definizione
    int massimo = x;
    if (y > massimo){
        massimo = y;
    }
    if (z > massimo){
        massimo = z;
    }
    return massimo;
}

int main(){
    int a, b, c;
    scanf("%d%d%d", &a, &b,&c);
    printf("max = %d", massimo(a, b, c));
}
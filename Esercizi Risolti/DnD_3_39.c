#include <stdio.h>
int main(){

//input lato
int n = 0;
printf("inserire n lato: ");
scanf("%d", &n);

for (int i = 0; i<n; i++){
    for (int j = 0; j<n; j++){
        if ((i+j)%2 == 0)
            putchar(' ');
        else
            putchar('*');
    }
    printf("\n");
}

//ciclo for per le colonne (stampa n colonne)
//per i che va da 1 a n entra nel ciclo delle righe
    //ciclo per le righe (stampa n righe)
    //per j che va da 1 a n stampa un asterisco
//vai a capo

}
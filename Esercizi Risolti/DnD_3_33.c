#include <stdio.h>
int main(){

//input lato
int n = 0;
printf("inserire n lato: ");
scanf("%d", &n);

for (int i = 1; i<=n; i++){
    for(int j = 1; j<= n; j++){
        if(j<n && j>1 && i<n && i>1){
            printf(" ");
        }
        else 
        printf("*");
    }
    printf("\n"); 
    }
}

//ciclo for per le colonne (stampa n colonne)
//per i che va da 1 a n entra nel ciclo delle righe
    //ciclo per le righe (stampa n righe)
    //per j che va da 1 a n stampa un asterisco
//vai a capo

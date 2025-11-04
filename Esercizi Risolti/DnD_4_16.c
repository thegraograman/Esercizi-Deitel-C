#include <stdio.h>
int main(){
    int row_lenght = 7;

    printf("Albero A\n");
    for (int i = 0; i < row_lenght; i++){ //ciclo per stampare nella i-esima riga
        printf("%d", i);
        for (int l = 1; l <= i; l++){ //stampa i asterischi 
            printf("%s", "*");
            }
        for (int j=1; j< (row_lenght-i); j++){ //stampa n-i asterischi
            printf("%s", " ");
        }
    printf("\n");
    }

    printf("\nAlbero B\n"); //albero a al contrario
    for (int i = 0; i< row_lenght;i++){
        printf("%d", i);
        for(int j = 1; j<=(row_lenght-i); j++){
            printf("%s", "*");
        }
        for(int l=1; l<=i; l++){
            printf("%s", " ");
        }
        printf("\n");//termina la riga
    }

    printf("\nAlbero C\n");
    for(int i = 0; i < row_lenght; i++){  
        printf("%d", i);
        for (int l=0; l<(i); l++){
            printf("%s", " ");
        }

        for (int j=0; j<(row_lenght-i); j++){
            printf("%s", "*");
        }
        printf("\n");
    }


}
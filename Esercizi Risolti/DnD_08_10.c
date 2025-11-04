#include <stdio.h>
#include <string.h>
#define SIZE 20

int confronta (char *str1, char *str2);

int main(){
    char str1[SIZE];
    char str2[SIZE];
    int n = SIZE;
    printf("Inserire str1: ");
    fgets(str1, SIZE, stdin); 
    
    printf("\nInserire str2: ");
    fgets(str2, SIZE, stdin); 

    printf("\nInserire n di caratteri da confrontare: ");
    scanf("%d", &n);

    int confronto = strncmp(str1, str2, n);
    printf("Il risultato del confronto è %d fino a %d. \n", confronto, n);
    if (confronto == 0){
            printf("Le stringhe sono uguali");
    }
    else if (confronto == -1){
            printf("str1 < str2");
    }  
    else if (confronto == 1){
            printf("str1 > str2");
    }
    else{
            printf("comportamento inaspettato");
    }

    return 0;
    }
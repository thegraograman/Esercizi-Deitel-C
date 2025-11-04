#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define SIZE 50

void stringaMaiusc(char *str1, int size);
void stringaMinusc(char *str1, int size);

int main(){
    //input
    char scelta;
    char stringa[SIZE];

    puts("inserire lettera maiuscola o minuscola: ");
    scanf("%c", &scelta);
    //chiamata a funzione con menù
    puts("inserire stringa: ");
    //printf("%s", "Inserire stringa");
    //fgets(stringa, SIZE, stdin);
    getchar(); //cancella Carattere di terminazione
    fgets(stringa, SIZE, stdin);
    

    if (scelta > 64 && scelta < 91){ //LETTERA MAIUSCOLA
        (*(stringaMaiusc))(stringa, strlen(stringa));
    }
    else if (scelta > 96 && scelta < 122 ){ //lettera minuscola
        (*(stringaMinusc))(stringa, strlen(stringa));
    }
    else{
        printf("scelta non valida. \n");
    }
}

void stringaMaiusc(char *str1, int size){
    char *end = str1 + size; 
    for(; str1<end; str1++){
        printf("%c", toupper(*str1));
    }
}    
void stringaMinusc(char *str1, int size){
    char *end = str1 + size; 
    for(; str1<(end); str1++){
        printf("%c", tolower(*str1));
    }
}
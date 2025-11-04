#include <stdio.h>
#include <string.h>
#define SIZE 50
int palindromoCheck(char str1[], int start, int end);
int  main(){
    char str1[SIZE] = "able wass i ere i saw elba" ;
    int lunghezza = strnlen(str1, SIZE);
    if (palindromoCheck(str1, 0, lunghezza-1)){
        printf("%s è un palindromo!", str1);
    }
    else
        printf("Fail!"); 
}

int palindromoCheck(char str1[], int start, int end){
    //printf("controllo %c e %c. \n", str1[start], str1[end]);

    if (start>=end){
        return 1;
    }
    while (str1[start]==' '||str1[start]=='\n'){
        start++;
    }
    while (str1[end]==' '||str1[end]=='\n'){
        end--;
    }

    if(str1[start]==str1[end]){
        palindromoCheck(str1, start+1, end-1);
    }
    else{
        printf("%c in pos %d diverso da %c in pos %d.\n", str1[start], start, str1[end], end);
        return 0;
    }
}
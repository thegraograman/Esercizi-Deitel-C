//Scrivete una funzione ricorsiva stringReverse che riceva un array di caratteri 
//come argomento, lo stampi all'indietro e non Restituisca niente.
//La funzione deve arrestare l'elaborazione e tornare alla funzione chiamante
//quando incontra il carattere nullo di terminazione della stringa.
#include <stdio.h>
#include <string.h>

#define MAX_SIZE 20

void stringReverse (char v[], int printIndex);

int main(){
    char str1[MAX_SIZE] = "Kawasaki";
    int len = strnlen(str1, MAX_SIZE);
    printf("inverting %s... \n", str1);
    stringReverse(str1, len);
}

void stringReverse (char v[], int printIndex){
    if (printIndex<0){
        return;
    }
    else 
        printf("%c", v[printIndex]);
        return (stringReverse(v, printIndex-1));

}




/*Scrivere una funzione ricorsiva linearSearch per eseguire la ricerca lineare in array. 
La funzione deve ricevere come argomenti un array intero, la dimensione dell'array e la chiave di ricerca. 
Se viene trovata la chiave restituisce l'indice corrispondente, altrimenti -1*/

#include <stdio.h>
#define SIZE 5

int linearSearch(int v[], int key, int size);

int main(){
    int v[SIZE]= {10, 22, 4, 54, 21};
    int key = 10;
    int index = linearSearch(v, key, SIZE);
    if (index != -1){
        printf("Trovato! All'indice %d. \n", index);
    }
    else
        printf("Non trovato");

}

int linearSearch(int v[], int key, int size){
    //printf("chiamata linearsearch con key %d e size %d. \n", key, size);
    if (size < 0){
        //ponendo un == si sarebbe perso il controllo con v[0]. Fai attenzione ai casi base!
        //printf("Restituisco -1");
        return -1;
    }
    else{
        if (v[size]==key){
            //printf("Restituisco %d. \n", size);
            return size;
        }
        else
            return linearSearch(v, key, size-1);
    }


}

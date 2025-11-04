#include <stdio.h>
#define SIZE 20
int alreadyArray(int n[], int index);

int main(){
    int v[20] = {0}, index = 0;
    while (index<SIZE){
        printf("Inserire un intero da 10-100: ");
        scanf("%d", &v[index]);
        printf("Ho acquisito il valore %d \n", v[index]);
            if (v[index]> 10 && v[index]<100){
                if(alreadyArray(v, index)){
                    printf("Numero già inserito. \n");
                }
                else{
                    printf("Nuovo numero!. \n");
                    index++;
                }
            }
            else{ 
                printf("Invalido. Reinserire: ");
                scanf("%d", &v[index]);
            }
    }
    printf("Spazio in memoria concluso.");
}

int alreadyArray(int n[], int index){
    for(size_t i = 0; i<index; i++){
        if (n[i]==n[index]){
            return 1;
        }
    }
    return 0;
}
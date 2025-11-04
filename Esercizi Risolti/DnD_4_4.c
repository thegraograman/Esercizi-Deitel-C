#include <stdio.h>
int main(){
    int n = 0;
    scanf("%d", &n);
    switch(n){
        case 1:
            printf("Il numero è 1");
        break; //se non metti il break stampa anche default
        case 2:
        case 3:
            printf("Il numero è 2 o 3");
            break;
        default:
            printf("nè 1 nè 2 nè 3");
    }


}
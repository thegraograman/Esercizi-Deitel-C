#include <stdio.h>
//istogrammi con numeri inseriti
#define max 5
int main(){
    int num1, num2, num3, num4;
    int tr;
    printf("Inserisci numeri: ");
    scanf("%d-%d-%d-%d-%d", &num1, &num2, &num3, &num4);
    
    for (int j=0; j<num1; j++){
            printf("*");
        }
    printf("\n");

    for (int j=0; j<num2; j++){
            printf("*");
        }
    printf("\n");

    for (int j=0; j<num3; j++){
            printf("*");
        }
    printf("\n");

    for (int j=0; j<num4; j++){
            printf("*");
        }
    printf("\n");
}
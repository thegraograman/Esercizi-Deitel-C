#include <stdio.h>
#define terne_max 10000

int main() {

int terne_count = 0;
int cateto1 = 1, cateto2 = 1 , ipotenusa = 1;

printf("Calcolatore di terne pitagoriche \n");
printf("Cat1\tCat2\tIpo\t\n");
for(cateto1; terne_count<terne_max && cateto1<100; cateto1++){
    for (cateto2=cateto1;cateto2<100;cateto2++){
        //printf("test con cateto1 %d e cateto2 %d \n", cateto1, cateto2);
        for(ipotenusa=cateto2; ipotenusa<(cateto1+cateto2);ipotenusa++){
            //printf("Test con ipotenusa %d", ipotenusa);
            if((cateto1*cateto1 + cateto2*cateto2) == (ipotenusa*ipotenusa)){
                terne_count++;
                printf("%d\t%d\t%d\t\n",cateto1, cateto2, ipotenusa);
            }
        }
    }
}

//finchè non ho abbastanza combinazioni
    //prendi un valore di cateto1
        //prendi un valore di cateto2
            //prendi possibile valore di ipot < cateto1 + cateto2 e > cateto2
            //se somma dei quadrati di cateto1 e cateto2 = ipotenusa aumenta contatore terna pitagorica
            //altrimenti prova con un altro valore di ipot, se non vale per nessuno
        //prova un altro valore di cateto 2
    //prova un altro valore di cateto 1
    
    printf(" sono uscito");
    return 0;
}

#include <stdio.h>
int main (){
    for ( int i=1; i<= 100; i++){
        putchar('*');
        if(i%10==0){
            putchar('\n');
        }
    }
}

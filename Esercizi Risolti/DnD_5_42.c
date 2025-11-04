#include <stdio.h>
int main(){
    int c = '\0';
    if((c == getchar())!= '!'){
        main();
        printf("%c", c);
    }
}
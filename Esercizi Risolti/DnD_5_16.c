#include <stdio.h>
int integerpower(int, int);

int main(){
    int base = 1;
    int exp = 1;
    printf("Insert the base: ");
    scanf("%d", &base);
    printf("Insert the exponent: ");
    scanf("%d", &exp);
    printf("%d^%d = %d", base, exp, integerpower(base, exp) );
}

int integerpower(int base, int exp){
    int result = base;
    for (int i = 1; i < exp; i++)
        result = result * base;
    return result;
}
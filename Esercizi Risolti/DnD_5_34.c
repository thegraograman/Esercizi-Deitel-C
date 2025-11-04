 #include <stdio.h>
int raiseTo(int, int);

 int main(){
    int base = 1;
    int exp = 1;
    printf("Insert the base: ");
    scanf("%d", &base);
    printf("Insert the exponent: ");
    scanf("%d", &exp);
    printf("%d^%d = %d", base, exp, raiseTo(base, exp));

 }

 int raiseTo(int base, int exp){
    if (exp == 0){
        return 1;
    }
    else
        return ((base)*raiseTo(base, exp-1));
 }
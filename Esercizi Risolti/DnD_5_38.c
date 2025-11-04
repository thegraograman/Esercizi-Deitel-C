// fig05_09.c
// Recursive factorial function.
#include <stdio.h>

unsigned long long int factorial(int number); 

int main(void) {
   // calculate factorial(i) and display result
   /* for (int i = 0; i <= 5; ++i) {
      printf("%d! = %llu\n", i, factorial(i)); }*/
    int result = factorial(5); 
    printf("Result is %d", result);
} 

// recursive definition of function factorial  
unsigned long long int factorial(int number) { 
   if (number <= 1) { // base case
    printf("returned 1 since n is %d.\n", number);         
    return 1;                                
   }                                           
   else { // recursive step
    int a = number * factorial(number - 1);
    printf("returned %d =  %d * factorial(%d). \n", a, number, number-1);
    return a; 
   }                                           
}                                              


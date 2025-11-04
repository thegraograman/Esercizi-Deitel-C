

#include <stdio.h>

int main()
{
    int c, num;
    int sum = 0;
    
    printf ("insert a number to determinate how many integers you want to sum: ");
    scanf("%d", &c);
    
    for (int i = 1; i <= c; i++) {
        printf ("insert a number: ");
        scanf ("%d", &num);
        sum = sum + num;
    }
    printf ("the sum of the numbers is: %d\n", sum);
    
}


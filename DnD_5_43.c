//mystery

#include <stdio.h>
int mystery (int a, int b); // prototipo di funzione

int main(void) {
    printf("%s", "Enter two positive integers: ");
    int x = 0; // primo intero
    int y = 0; // secondo intero
    scanf("%d%d", &x, &y);
    printf("The result is %d\n", mystery(x, y));
}

// Il parametro b deve essere un intero positivo
// per prevenire la ricorsione infinita

int mystery (int a, int b) {
    if (1 == b) {
     return a;
    }
    else { // passo ricorsivo
        return a + mystery(a, b - 1);
    }
}

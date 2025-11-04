#include <stdio.h>
#include <ctype.h>

void DrawSquare(int, char);
int main(void){
    int selected_size = 0;
    char thrw;
    int i = 0;
    char selected_fill = 'a';

    do{
        printf("Please enter side: ");
        scanf("%d", &selected_size);
    }while (selected_size <= 0);

    printf("Please enter filling char: ");
    scanf("%c", &thrw);
    scanf("%c", &selected_fill);
    DrawSquare(selected_size, selected_fill);
    return 0;
}

void DrawSquare (int size, char fill){
    for (int n = 1; n<= size; n++){
        for(int n = 1; n<= size; n++){
            printf("%c", fill);
        }
    printf("\n");
    }
}
#include <stdio.h>
void DrawSquare(int);

int main(void){
    int selected_size = 0;
    printf("Please enter side: ");
    do{
        scanf("%d", &selected_size);
        if (!(selected_size>0)){
            printf("Please enter a valide side: ");
        }   
    }while (selected_size <= 0);
    DrawSquare(selected_size);
    return 0;
}

void DrawSquare (int size){
    for (int n = 1; n<= size; n++){
        for(int n = 1; n<= size; n++){
            printf("*");
        }
    printf("\n");
    }
}
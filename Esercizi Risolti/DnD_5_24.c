#include <stdio.h>

float toCelsius(float);
float toFahrenheit(float);
int menu(void);

int main(){
    int cmd = 0;
    while(cmd!=2){
        cmd = menu();
        //printf("cmd ha valore %d", cmd);
        if ((cmd) == 0){ //command f
            printf("Tabella dei Fahreneit in Celsius\n");
            for (int f = 32; f<= 50; f++){
                printf("%d°F\t%2.f°C", f, toCelsius(f));
                printf("\n");
            }
        }
        else if ((cmd) == 1){ //command c
            printf("Tabella dei Celsius in Fahreneit\n");
            for (int c = 0; c<= 100; c++){
                printf("%d°C\t%2.f°F", c, toFahrenheit((c)));
                printf("\n");
            }
        }
    }; //command !
    return(0);
}

float toCelsius(float fahr_t){ //comando f
    float cels_t = ((fahr_t-32)*(1.8)); 
    return cels_t;
}

float toFahrenheit(float cels_t){ //comando c
    float fahr_t = ((cels_t *(1.8))+32);
    return fahr_t;
}

int menu(void){
    char choiche_menu = 0;
    char spazz;
    printf("Enter cmd (F/C/!): ");
        scanf("%c%c", &choiche_menu, &spazz);
    switch(choiche_menu){
        case 'F':
        case 'f':
            return 0;
            break;
        case 'C':
        case 'c':
            return 1;
            break;
        /*case ' ':
        case '\n':
        case '\t':
            break;*/
        case '!':
            printf("Bye bye!");
            return 2;
            break;
        default:
            printf("inserire una scelta valida. \n");
            return menu();
            break;
    }
}
//Distanza tra punti
#include <stdio.h>
#include <math.h>

double takeInput(double);
double evalDistance(double, double, double, double);


int main(){
    double x1, x2, y1, y2;
    printf("Calcolatore distanza tra due punti in R2\n");
    printf("x1: ");
    x1 = takeInput(x1);

    printf("y1: ");
    y1 = takeInput(y1);

    printf("x2: ");
    x2 = takeInput(x2);

    printf("y2: ");
    y2 = takeInput(y2);

    printf("A = (%f %f), B = (%f %f) \n",x1, y1, x2, y2 );
    printf("distance = %f", evalDistance(x1, x2, y1, y2));
}

double takeInput(double x1){
    printf("inserire coordinata ");
    scanf("%lf", &x1);
    return x1;
}

double evalDistance (double x1, double x2, double y1,double y2){
    double distance  = sqrt(pow((x2-x1),2)+pow((y2-y1),2));
    return distance;
}
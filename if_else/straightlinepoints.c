#include<stdio.h>
int main(){

    float x1,y1,x2,y2,x3,y3 ;
    
    printf("Enter x1 :");
    scanf("%f",&x1);
    printf("Enter y1 :");
    scanf("%f",&y1);
    printf("Enter x2 :");
    scanf("%f",&x2);
    printf("Enter y2 :");
    scanf("%f",&y2);
    printf("Enter x3 :");
    scanf("%f",&x3);
    printf("Enter y3 :");
    scanf("%f",&y3);

    if ( (y2 - y1)*(x3 - x2) == (y3 - y2)*(x2 - x1) ) {
        printf("All 3 points lie on one straight line");
    }
    else {
        printf("3 points dont lie on the same straight line");
    }
    return 0;
}
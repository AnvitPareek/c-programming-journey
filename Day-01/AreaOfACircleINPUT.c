#include<stdio.h>
int main () {

    float r, pi, a;

    printf("Enter the radius of the circle : ") ;
    scanf("%f",&r);

    pi = 3.1415 ;
    a = pi * r * r;

    
    printf("The area of the circle is : %f m^2", a) ;




    return 0;
}
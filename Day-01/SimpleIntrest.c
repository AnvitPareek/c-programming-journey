#include<stdio.h>
int main() {

    float p,r,t,si;

    printf(" Enter the prinicipal amount : ");
    scanf("%f",&p);

    printf(" Enter the rate of interest : ");
    scanf("%f",&r); 
    
    printf(" Enter the time in years : ");
    scanf("%f",&t);

    si = (p*r*t)/100; // Simple Interest formula


    printf("\nThe simple interest is : %f rs", si) ;   

    return 0;
}
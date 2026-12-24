#include<stdio.h>
int main() {

    float a,c;
    printf("Enter a number : ");
    scanf("%f",&a);
    
    int b;
    b = (a/1) ;
    c = a - b ;
    printf("The fractional part of that number will be : %f",c);
    return 0;
}
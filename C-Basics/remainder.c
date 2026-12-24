#include<stdio.h>
int main () {

    int a , b , q, r ;
    
    printf("Enter the first integer : ");
    scanf("%d",&a);
    printf("Enter the second integer : ");
    scanf("%d",&b);

    q = a / b ;
    r = a - (q * b) ; // or can be r = a % b ;

    printf("WHen %d is divided by %d , the remainder is : %d",a,b,r);
    return 0 ;
}
#include<stdio.h>
int main() {

    int n ;
    
    printf("Enter the number :");
    scanf("%d",&n);

    if ( n>0){
        printf("The absolute value of that number is : %d",n);
    }

    else {
        n = n*(-1) ;
        printf("Absolute value of that number is : %d",n);
    }
    return 0;
}

#include<stdio.h>
int main() {

    int n ;

    printf("Enter the number :");
    scanf("%d",&n);
    if (n >= 1000 && n <= 9999){
    if ( n%4 ==0){
        printf("%d is a leap year",n);
    }
    else {
        printf("%d is not a leapyear",n);
    }
}
    else {
        printf("Please enter a year between 1000 and 9999");
    }

    return 0;
}

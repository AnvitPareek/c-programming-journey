#include<stdio.h>
int main() {

    int n ;

    printf("Enter the number :");
    scanf("%d",&n);

    if (n%5 == 0 && n%3 == 0) {     // or could have been written as n%15 == 0
        printf("Your number is divisible by both 5 and 3");
    }
    else {
        printf("Your number is not divisible by both 5 and 3");
    }
    return 0;
}
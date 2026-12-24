#include<stdio.h>
int main() {

   int a, b, c;

    printf("Enter the first side size :");
    scanf("%d", &a);
    printf("Enter the second side size :");
    scanf("%d", &b);
    printf("Enter the third side size :");
    scanf("%d", &c);

    if (a<(b+c) && b<(a+c) && c<(a+b) ) {
        printf("They can be the sides of a triangle");
    }
    else {
        printf("They can't be the sides of a triangle");
    }

    return 0;
}
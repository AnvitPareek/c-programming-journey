#include <stdio.h>
int main()
{

    int a, b, c;

    printf("Enter the first number :");
    scanf("%d", &a);
    printf("Enter the second number :");
    scanf("%d", &b);
    printf("Enter the third number :");
    scanf("%d", &c);

    // another way =>    // if (a>b) {
    //     if (a>c){
    //         printf("%d is the greatest number",a);
    //     }
    //     else {
    //         printf("%d is the greatest number",c);
    //     }
    //     }

    // else {
    //     if (b>c){
    //         printf("%d is the greatest number",b);
    //     }
    //     else {

    //             printf("%d is the greatest number",c);
    //         }

    //     }
    if (a > b && a > c)
    {
        printf("%d is the greatest number", a);
    }
    if (b > c && b > a)
    {
        printf("%d is the greatest number", b);
    }
    if (c > a && c > b)
    {
        printf("%d is the greatest number", c);
    }

    return 0;
}
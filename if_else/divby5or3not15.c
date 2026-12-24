#include <stdio.h>
int main()
{

    int n;

    printf("Enter the number :");
    scanf("%d", &n);

   if (n%5==0 || n%3 == 0){
    if (n%5==0 && n%3 == 0){
        printf("%d is divisible by 5 or 3 and also by 15",n);
    }
    else{
        printf("%d is divisible by 5 or 3 but not by 15",n);
    }
    }
    else {
        printf("The number is neitehr divisble by 5 nor 3 so therefore also not divisible by 15",n);
    }

    return 0;
}
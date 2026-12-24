#include<stdio.h>
int main() {

    int m ;
    printf("Enter the marks scored : ");
    scanf("%d",&m);

    if (m>80) {
   printf("A grade");
    } 
    else if (m>60){
        printf("B grade");
    }
    else if (m > 40){
        printf("C grade");
    }
    else {
        printf("D grade");
    }
    return 0;
}
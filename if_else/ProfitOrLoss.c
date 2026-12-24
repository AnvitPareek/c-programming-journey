#include<stdio.h>
int main() {

    int c , s , p ;

    printf("Enter the Cost price of the item(in rupees) :");
    scanf("%d",&c);
    printf("Enter the Selling price of the item(in rupees) :");
    scanf("%d",&s);

     p = s-c ;

    if (p > 0){
        
        printf("You made a Profit of : %d rupees",p);
    }
    if (p == 0){
        printf("No profit No loss");
    }
    if (p<0) {
        p = p*(-1);
        printf("You suffered a Loss of : %d rupees",p);

    }
    return 0 ;
}
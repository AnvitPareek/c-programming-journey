#include<stdio.h>
int main (){

    int l,b,p,a ;
   
    printf("Enter the length of the rectangle :");
    scanf("%d",&l);
    printf("Enter the breadth of the rectangle :");
    scanf("%d",&b);

    p = 2*(l+b);
    a = l*b ;

    if (a>p){

        printf("Area is greater than Perimeter");
    }
    if (a=p){
        printf("Area and Perimeter are equal");
    
    }
    if (a<p){
        printf("Perimeter is greater than Area");
    }

    return 0;
}
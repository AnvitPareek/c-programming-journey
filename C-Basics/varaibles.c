#include <stdio.h>
int main () {


int a = 10;
float x = 17.56;
float y = 7.12 ;

printf("%f\n",x+y);
printf("%f\n",x-y);
printf("%f\n",x*y);
printf("%f\n",x/y);

printf("Something else\n");

printf("%d\n",++a);    // ++a means pre increment it will increment the value of a by 1 and then print it
printf("%d\n",a);
printf("%d\n",a++);    // a++ means post increment it will print the value of a and then increment it by 1 so although the 
                          //value of a has chnaged but wont show its new value until the next time it is printed
                            
printf("%d\n",a);
printf("%d\n",a--);    // a-- means post decrement it will print the value of a and then decrement it by 1
printf("%d\n",a);
printf("%d\n",--a);    // --a means pre decrement it will decrement the value of a by 1 and then print it
printf("%d\n",a);


    return 0;
}
#include<stdio.h>
int main()
{

float r;

r = 5.7809 ;

float pi = 3.1415 ;
float v , a;
v = (4*pi*r*r*r)/3;
a = 4*pi*r*r;

printf("For radius of sphere being r : %f m\n",r);
printf("The volume of the sphere is : %f m^3\n ",v);
printf("The surface area of the sphere is : %f m^2\n",a);


return 0;

}
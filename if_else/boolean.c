#include <stdio.h>
int main()
{

    int x = 3, y, z;
    y = x = 10;
    z = x < 10;

    printf("\nx=%dy=%dz=%d", x, y, z); // in boolean if u do x== 10 and it doesnt assigns it checks therefore if its true than 1 otherwise value becomes 0

    return 0;
}
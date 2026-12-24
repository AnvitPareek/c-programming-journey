#include <stdio.h>
int main()
{

    float x, y;

    printf("Enter the X coordinate :");
    scanf("%f", &x);
    printf("Enter the Y coordinate :");
    scanf("%f", &y);

    if (x == 0 || y == 0)
    {
        if (x == 0 && y != 0)
        {
            printf("Point lies on the Y axis");
        }
        if (x != 0 && y == 0)
        {
            printf("Point lies on the X axis");
        }
        if (x == 0 && y == 0)
        {
            printf("Point lies on Origin");
        }
    }
    else
    {
        printf("Point lies on any arbitary position");
    }

    return 0;
}
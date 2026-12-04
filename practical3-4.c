#include <stdio.h>
 
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))
 
int main()
{
    float r = 5;
 
    printf("PI = %.5f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("Square of 7 = %d\n", SQUARE(7));
    printf("Area of circle = %.2f\n", PI * SQUARE(r));
 
    // printf("This line is commented, so it will not be printed\n");
    /* printf("This line is also ignored\n"); */
 
    return 0;
}

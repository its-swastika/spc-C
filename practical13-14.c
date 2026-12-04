#include <stdio.h>
 
int main()
{
    int a, b, c, max;
 
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
 
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);
 
    // Type casting
    int x = 17, y = 5;
    float f = 7.89;
    char ch = 'A';
 
    printf("\nWithout casting : %d / %d = %d\n", x, y, x / y);
    printf("With casting    : %d / %d = %.2f\n", x, y, (float)x / y);
    printf("float to int    : %.2f -> %d\n", f, (int)f);
    printf("char to int     : '%c' -> %d\n", ch, (int)ch);
    printf("int to char     : 98 -> '%c'\n", (char)98);
    return 0;
}

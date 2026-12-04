#include <stdio.h>
 
int main()
{
    int num, temp, digit, n = 0, sum = 0, i, p;
 
    printf("Enter a number: ");
    scanf("%d", &num);
 
    for (temp = num; temp != 0; temp /= 10)   // count digits
        n++;
 
    for (temp = num; temp != 0; temp /= 10)
    {
        digit = temp % 10;
        p = 1;
        for (i = 1; i <= n; i++)
            p = p * digit;
        sum = sum + p;
    }
 
    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}

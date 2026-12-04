#include <stdio.h>
 
#define COLLEGE "ABC University"
 
int globalVar = 100;          // global variable
 
int main()
{
    int age = 18;
    float cgpa = 8.75;
    char grade = 'A';
    const float PI = 3.14;    // constant
    int student_roll = 25;    // naming convention (snake_case)
 
    printf("Age = %d\n", age);
    printf("CGPA = %.2f\n", cgpa);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);
    printf("Roll No = %d\n", student_roll);
    printf("College = %s\n", COLLEGE);
    printf("Global variable = %d\n", globalVar);
 
    {
        int age = 30;         // local variable of inner block
        printf("Inner block age = %d\n", age);
    }
    printf("Outer block age = %d\n", age);
    return 0;
}

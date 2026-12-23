#include <stdio.h>
#define COLLEGE "Chitkara University"
 
int globalCount = 10;               // global variable
 
int main()
{
    int studentAge = 18;            // camelCase naming
    float cgpa = 8.75;
    double pi_value = 3.14159265;   // snake_case naming
    char grade = 'A';
    const int MAX_SEATS = 60;       // constant
 
    printf("College      : %s\n", COLLEGE);
    printf("Age          : %d\n", studentAge);
    printf("CGPA         : %.2f\n", cgpa);
    printf("Pi value     : %.8lf\n", pi_value);
    printf("Grade        : %c\n", grade);
    printf("Max seats    : %d\n", MAX_SEATS);
    printf("Global count : %d\n", globalCount);
 
    {
        int studentAge = 25;        // local variable hides outer one
        printf("Inner block age : %d\n", studentAge);
    }
    printf("Outer block age : %d\n", studentAge);
    return 0;
}

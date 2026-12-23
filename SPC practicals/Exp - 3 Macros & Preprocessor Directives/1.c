#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))
 
int main()
{
    float r = 5.0;
 
    // single-line comment: ignored by the compiler
    /* multi-line comment:
       this text is also ignored */
    printf("Value of PI  = %.5f\n", PI);
    printf("Value of MAX = %d\n", MAX);
    printf("Area of circle (r = %.1f) = %.2f\n", r, PI * SQUARE(r));
    printf("Square of 7  = %d\n", SQUARE(7));
 
    // printf("This line is commented out, so it never runs\n");
    return 0;
}

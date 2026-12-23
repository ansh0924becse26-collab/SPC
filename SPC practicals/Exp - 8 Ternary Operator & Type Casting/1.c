#include <stdio.h>
 
int main()
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
 
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);
 
    printf("\n--- Type casting ---\n");
    int x = 7, y = 2;
    printf("Without cast : 7 / 2 = %d\n", x / y);
    printf("With cast    : (float)7 / 2 = %.2f\n", (float)x / y);
 
    float f = 9.78;
    printf("float to int : (int)%.2f = %d\n", f, (int)f);
 
    char ch = 'A';
    printf("char to int  : (int)'%c' = %d\n", ch, (int)ch);
 
    int code = 100;
    printf("int to char  : (char)%d = '%c'\n", code, (char)code);
    return 0;
}

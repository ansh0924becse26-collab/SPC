#include <stdio.h>
 
int main()
{
    int a, b, c, t;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
 
    printf("\n--- Arithmetic ---\n");
    printf("%d + %d = %d\n%d - %d = %d\n", a, b, a + b, a, b, a - b);
    printf("%d * %d = %d\n%d / %d = %d\n%d %% %d = %d\n", a, b, a * b, a, b, a / b, a, b, a % b);
 
    printf("\n--- Relational ---\n");
    printf("a > b: %d   a < b: %d   a == b: %d   a != b: %d\n", a > b, a < b, a == b, a != b);
 
    printf("\n--- Logical ---\n");
    printf("(a>0 && b>0): %d   (a<0 || b>0): %d   !(a>b): %d\n", (a > 0 && b > 0), (a < 0 || b > 0), !(a > b));
 
    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += b;  printf("c += b  -> %d\n", c);
    c -= 3;  printf("c -= 3  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
 
    printf("\n--- Increment / Decrement ---\n");
    t = a++;  printf("t = a++ -> t = %d, a = %d (post-increment)\n", t, a);
    t = ++a;  printf("t = ++a -> t = %d, a = %d (pre-increment)\n", t, a);
    t = b--;  printf("t = b-- -> t = %d, b = %d (post-decrement)\n", t, b);
    t = --b;  printf("t = --b -> t = %d, b = %d (pre-decrement)\n", t, b);
 
    printf("\n--- Bitwise (on 12 and 5) ---\n");
    printf("12 & 5 = %d\n12 | 5 = %d\n12 ^ 5 = %d\n~12 = %d\n12 << 1 = %d\n12 >> 1 = %d\n",
           12 & 5, 12 | 5, 12 ^ 5, ~12, 12 << 1, 12 >> 1);
    return 0;
}

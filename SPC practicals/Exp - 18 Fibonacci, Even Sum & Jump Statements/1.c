#include <stdio.h>
 
int main()
{
    int i, a = 0, b = 1, next, N, sum = 0, count;
 
    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
 
    /* (b) sum of even numbers till N */
    printf("\n\n(b) Enter N: ");
    scanf("%d", &N);
    for (i = 2; i <= N; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", N, sum);
 
    /* (c) break, continue and goto */
    printf("\n(c) Loop from 1 to 10 (skip 3 using continue, stop at 8 using break): ");
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 8) break;
        printf("%d ", i);
    }
 
    printf("\n    Using goto: ");
    count = 1;
repeat:
    printf("%d ", count);
    count++;
    if (count <= 5)
        goto repeat;
    printf("\n");
    return 0;
}

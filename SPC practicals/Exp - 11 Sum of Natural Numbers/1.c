#include <stdio.h>
 
int main()
{
    int n, i = 1, sum = 0;
 
    printf("Enter value of n: ");
    scanf("%d", &n);
 
    while (i <= n) {
        sum = sum + i;
        i++;
    }
 
    printf("Sum of first %d natural numbers = %d\n", n, sum);
    printf("Verification using n(n+1)/2    = %d\n", n * (n + 1) / 2);
    return 0;
}

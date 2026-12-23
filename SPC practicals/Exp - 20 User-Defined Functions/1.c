#include <stdio.h>
 
long long factorial(int n)
{
    long long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}
 
int isPrime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}
 
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
 
int main()
{
    int n, p, x, y;
 
    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %lld\n", n, factorial(n));
 
    printf("\nEnter a number to check prime: ");
    scanf("%d", &p);
    printf("%d is %s\n", p, isPrime(p) ? "a prime number" : "not a prime number");
 
    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swapping: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swapping : x = %d, y = %d\n", x, y);
    return 0;
}

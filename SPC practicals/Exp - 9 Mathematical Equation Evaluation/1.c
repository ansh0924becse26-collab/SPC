#include <stdio.h>
#include <math.h>
 
int main()
{
    float u, a, t, V, S;
    float x, y, z, T;          // x = a, y = b, z = c in equation (iii)
    float b, p, H;
 
    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("(i)   V = u + at        = %.2f\n", V);
    printf("(ii)  S = ut + 1/2at^2  = %.2f\n", S);
 
    printf("\nEnter a, b and c: ");
    scanf("%f %f %f", &x, &y, &z);
    T = 2 * x + sqrt(y) + 9 * z;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
 
    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv)  H = sqrt(b^2 + p^2)   = %.2f\n", H);
    return 0;
}

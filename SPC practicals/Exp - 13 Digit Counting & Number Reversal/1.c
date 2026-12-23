#include <stdio.h>
 
int main()
{
    int n, temp, digit, count = 0, rev = 0;
 
    printf("Enter a number: ");
    scanf("%d", &n);
 
    temp = n;
    while (temp != 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;
        count++;
        temp = temp / 10;
    }
 
    printf("Number of digits = %d\n", count);
    printf("Reverse of %d    = %d\n", n, rev);
    return 0;
}

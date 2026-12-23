#include <stdio.h>
 
int main()
{
    char ch;
    int n;
 
    /* (i) Vowel or consonant */
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant\n", ch);
            else
                printf("%c is not an alphabet\n", ch);
    }
 
    /* (ii) Positive, negative or zero */
    printf("\nEnter a number: ");
    scanf("%d", &n);
    switch ((n > 0) - (n < 0)) {
        case 1:  printf("%d is positive\n", n); break;
        case -1: printf("%d is negative\n", n); break;
        case 0:  printf("The number is zero\n"); break;
    }
    return 0;
}

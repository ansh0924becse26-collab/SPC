#include <stdio.h>
 
int main()
{
    int A[10][10], T[10][10], r, c, i, j;
 
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);
 
    printf("Enter %d elements: ", r * c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);
 
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            T[j][i] = A[i][j];
 
    printf("\nOriginal matrix (%dx%d):\n", r, c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%4d", A[i][j]);
        printf("\n");
    }
 
    printf("\nTranspose matrix (%dx%d):\n", c, r);
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++)
            printf("%4d", T[i][j]);
        printf("\n");
    }
    return 0;
}

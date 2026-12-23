#include <stdio.h>
 
int main()
{
    int marks[5], i, j, total = 0, max, min;
    int A[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int B[2][3] = {{7, 8, 9}, {1, 2, 3}};
    int C[2][3];
 
    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);
 
    max = min = marks[0];
    for (i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", (float)total / 5);
    printf("Highest = %d\nLowest  = %d\n", max, min);
 
    printf("\nSum of matrices A and B:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}

#include <stdio.h>
 
int main()
{
    int marks;
    char grade;
 
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);
 
    if (marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 0;
    }
    else if (marks >= 90)  grade = 'A';
    else if (marks >= 75)  grade = 'B';
    else if (marks >= 60)  grade = 'C';
    else if (marks >= 40)  grade = 'D';
    else                   grade = 'F';
 
    printf("Marks = %d, Grade = %c\n", marks, grade);
 
    switch (grade) {
        case 'A': printf("Remark: Excellent\n");  break;
        case 'B': printf("Remark: Very Good\n");  break;
        case 'C': printf("Remark: Good\n");       break;
        case 'D': printf("Remark: Satisfactory\n"); break;
        case 'F': printf("Remark: Fail - Work harder\n"); break;
    }
    return 0;
}

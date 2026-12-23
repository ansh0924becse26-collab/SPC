#include <stdio.h>
#include <string.h>
 
int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;
 
    printf("Enter name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';     // remove trailing newline
 
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
 
    total = m1 + m2 + m3;
    percentage = total / 3;
 
    printf("\n------- Student Details -------\n");
    printf("%-12s: %s\n", "Name", name);
    printf("%-12s: %d years\n", "Age", age);
    printf("%-12s: %.1f, %.1f, %.1f\n", "Marks", m1, m2, m3);
    printf("%-12s: %.2f\n", "Total", total);
    printf("%-12s: %.2f%%\n", "Percentage", percentage);
    return 0;
}

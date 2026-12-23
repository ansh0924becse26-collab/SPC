#include <stdio.h>
 
struct Employee {
    int id;
    char name[20];         // array within structure
    float salary[3];       // array within structure (last 3 months)
};
 
int main()
{
    struct Employee emp[5];     // array of structure
    int i, j;
    float sum;
 
    for (i = 0; i < 5; i++) {
        printf("Employee %d - enter id, name and 3 monthly salaries: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }
 
    printf("\n%-5s %-10s %-9s %-9s %-9s %-10s\n", "ID", "Name", "Month1", "Month2", "Month3", "Average");
    printf("------------------------------------------------------------\n");
    for (i = 0; i < 5; i++) {
        sum = 0;
        printf("%-5d %-10s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++) {
            printf(" %-9.0f", emp[i].salary[j]);
            sum += emp[i].salary[j];
        }
        printf(" %-10.2f\n", sum / 3);
    }
    return 0;
}

#include <stdio.h>
 
int main()
{
    int arr[] = {4, 7, 2, 4, 9, 7, 1, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int visited[8] = {0};
    int i, j, count, found = 0;
 
    printf("Array elements: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
 
    printf("\n\nDuplicate elements:\n");
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1) {
            printf("%d occurs %d times\n", arr[i], count);
            found = 1;
        }
    }
    if (!found)
        printf("No duplicates found\n");
    return 0;
}

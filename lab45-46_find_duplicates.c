/* Lab 45-46: Find all duplicates in an array of integers */
#include <stdio.h>

int main(void)
{
    int n, arr[100], found = 0;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        int seenBefore = 0, count = 1;
        for (int j = 0; j < i; j++)
            if (arr[j] == arr[i]) { seenBefore = 1; break; }   /* already reported */
        if (seenBefore) continue;
        for (int j = i + 1; j < n; j++)
            if (arr[j] == arr[i]) count++;
        if (count > 1) { printf("%d(x%d) ", arr[i], count); found = 1; }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}

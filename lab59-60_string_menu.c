/* Lab 59-60: Menu-driven program using string functions strlen, strcat, strcpy, strcmp, strrev */
#include <stdio.h>
#include <string.h>

void reverse(char s[])                 /* strrev() is not standard C, so we write our own */
{
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) { char t = s[i]; s[i] = s[j]; s[j] = t; i++; j--; }
}

int main(void)
{
    char s1[100], s2[100], copy[100];
    int choice;
    do {
        printf("\n===== STRING MENU =====\n");
        printf("1. Length (strlen)\n2. Concatenate (strcat)\n3. Copy (strcpy)\n");
        printf("4. Compare (strcmp)\n5. Reverse (strrev)\n6. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter a string: "); scanf(" %99[^\n]", s1);
                printf("Length = %zu\n", strlen(s1)); break;
            case 2:
                printf("Enter first string: ");  scanf(" %49[^\n]", s1);
                printf("Enter second string: "); scanf(" %49[^\n]", s2);
                strcat(s1, s2);
                printf("Concatenated: %s\n", s1); break;
            case 3:
                printf("Enter a string: "); scanf(" %99[^\n]", s1);
                strcpy(copy, s1);
                printf("Copied string: %s\n", copy); break;
            case 4:
                printf("Enter first string: ");  scanf(" %99[^\n]", s1);
                printf("Enter second string: "); scanf(" %99[^\n]", s2);
                if (strcmp(s1, s2) == 0) printf("Strings are equal\n");
                else printf("Strings are not equal (strcmp = %d)\n", strcmp(s1, s2));
                break;
            case 5:
                printf("Enter a string: "); scanf(" %99[^\n]", s1);
                reverse(s1);
                printf("Reversed: %s\n", s1); break;
            case 6: printf("Goodbye!\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}

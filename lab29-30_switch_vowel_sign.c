/* Lab 29-30: (i) vowel or consonant using switch, (ii) positive/negative/zero using switch */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    if (!isalpha((unsigned char)ch)) {
        printf("Not an alphabet\n");
    } else {
        switch (tolower((unsigned char)ch)) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
                printf("%c is a Vowel\n", ch); break;
            default:
                printf("%c is a Consonant\n", ch);
        }
    }

    printf("Enter a number: ");
    scanf("%d", &num);
    switch ((num > 0) - (num < 0)) {     /* 1, -1 or 0 */
        case 1:  printf("%d is Positive\n", num); break;
        case -1: printf("%d is Negative\n", num); break;
        case 0:  printf("The number is Zero\n");
    }
    return 0;
}

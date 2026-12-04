//Library Fine 
#include <stdio.h>

int main()
{
    int T, n;
    scanf("%d", &T);

    while (T--)
    {
        scanf("%d", &n);

        if (n == 0)
            printf("0\n");
        else if (n >= 1 && n <= 3)
            printf("10\n");
        else if (n >= 4 && n <= 10)
            printf("20\n");
        else if (n >= 11 && n <= 30)
            printf("50\n");
        else if (n > 30)
            printf("Cancelled\n");
    }

    return 0;
}

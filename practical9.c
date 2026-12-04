//Find the Intersection of Two Ranges of Numbers 
#include <stdio.h>

int main() {
    int a, b, c, d;
    int start, end;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    if (a > c)
        start = a;
    else
        start = c;

    if (b < d)
        end = b;
    else
        end = d;

    if (start > end) {
        printf("No intersection");
    } else {
        for (int i = start; i <= end; i++) {
            printf("%d", i);

            if (i < end)
                printf(" ");
        }
    }

    return 0;
}

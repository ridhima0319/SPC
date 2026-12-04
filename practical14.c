//Area and Perimeter of a rectangle
#include <stdio.h>

int main() {
    int length, breadth;
    int area, perimeter;

    scanf("%d %d", &length, &breadth);

    area = length * breadth;
    perimeter = 2 * (length + breadth);

    printf("%d %d", area, perimeter);

    return 0;
}

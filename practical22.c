//Distance between two Points
#include <stdio.h>
#include <math.h>

struct Point {
    int x, y;
};

float distance(struct Point p1, struct Point p2) {
    float dx = p2.x - p1.x;
    float dy = p2.y - p1.y;

    return sqrtf(dx * dx + dy * dy);
}

int main() {
    struct Point p1, p2;

    scanf("%d %d", &p1.x, &p1.y);
    scanf("%d %d", &p2.x, &p2.y);

    printf("%g", distance(p1, p2));

    return 0;
}

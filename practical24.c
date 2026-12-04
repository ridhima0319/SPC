//Mobile Store Inventory System
#include <stdio.h>

struct Mobile {
    char brand[50];
    int price;
};

struct Mobile expensive(struct Mobile m[], int n) {
    int max = 0;

    for (int i = 1; i < n; i++) {
        if (m[i].price > m[max].price) {
            max = i;
        }
    }

    return m[max];
}

int main() {
    int n;
    scanf("%d", &n);

    struct Mobile m[n];

    for (int i = 0; i < n; i++) {
        scanf("%49s %d", m[i].brand, &m[i].price);
    }

    struct Mobile result = expensive(m, n);

    printf("%s %d", result.brand, result.price);

    return 0;
}

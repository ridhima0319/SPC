/* Lab 41-42: auto, static, register and extern variables */
#include <stdio.h>

int globalCount = 100;                 /* defined here (global) */

void counter(void)
{
    auto int a = 0;                    /* auto: reset every call (default for locals) */
    static int s = 0;                  /* static: keeps value between calls */
    a++; s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main(void)
{
    extern int globalCount;            /* extern: refers to the variable defined above */
    register int r = 10;               /* register: hint to keep in CPU register */

    printf("extern globalCount = %d\n", globalCount);
    printf("register r = %d\n", r);

    printf("\nCalling counter() 3 times:\n");
    for (int i = 0; i < 3; i++) counter();
    return 0;
}

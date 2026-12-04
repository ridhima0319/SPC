//Time Addition
#include <stdio.h>
/* add c headers if necessary*/
struct Time {
    int hour;
    int min;
};
struct Time addTime(struct Time t1, struct Time t2);
struct Time addTime(struct Time t1, struct Time t2) {
    struct Time result;

    result.hour = t1.hour + t2.hour;
    result.min = t1.min + t2.min;

    result.hour += result.min / 60;
    result.min = result.min % 60;

    return result;
}

int main()
{
    struct Time t1, t2, t3;
    scanf("%d %d", &t1.hour, &t1.min);
    scanf("%d %d", &t2.hour, &t2.min);
    t3 = addTime(t1, t2);
    printf("%d %d", t3.hour, t3.min);
    return 0;
}

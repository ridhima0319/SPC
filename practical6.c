//Number is armstrong or not
void isArmstrong(int n) {
    int temp = n, digit, count = 0, sum = 0, power;

    do {
        count++;
        temp /= 10;
    } while (temp != 0);

    temp = n;

    while (temp > 0) {
        digit = temp % 10;
        power = 1;

        for (int i = 0; i < count; i++) {
            power *= digit;
        }

        sum += power;
        temp /= 10;
    }

    if (sum == n)
        printf("yes\n");
    else
        printf("no\n");
}

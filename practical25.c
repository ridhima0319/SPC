//Smart Electricity Billing System
#include<stdio.h>
struct Bill {
    int units;
    float rate;
};

struct Bill readData() {
    struct Bill b;
    scanf("%d %f", &b.units, &b.rate);
    return b;
}

float calculateBill(struct Bill b) {
    return b.units * b.rate;
}
int main() {
    struct Bill currentBill = readData();
    
    float totalAmount = calculateBill(currentBill);
    printf("%0.2f", totalAmount);
    
    return 0;
}

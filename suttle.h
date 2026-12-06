#include <stdio.h>

int main() {
    float unit, charge;

    printf(" please amount of k/watt have you used: ");
    scanf("%f", &unit);
    if (unit <= 300) {
        charge = unit * 0.5;
    } else {
        charge = (unit - 300) * 0.65 + 300 * 0.5;
    }
    printf("Electricity Charge: %.2f\n", charge);
    return 0;
    shfoiigidyidfivd
}   

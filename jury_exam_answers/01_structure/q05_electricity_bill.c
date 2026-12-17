#include <stdio.h>
struct Consumer { int no; char name[50]; int units; };
int main() {
    struct Consumer c;
    float rate = 5.0, bill;   // fixed rate per unit
    printf("Enter consumer no, name, units: ");
    scanf("%d %s %d", &c.no, c.name, &c.units);
    bill = c.units * rate;
    printf("Consumer No: %d\nName: %s\nUnits: %d\nBill: %.2f\n", c.no,
c.name, c.units, bill);
    return 0;
}

#include <stdio.h>
struct Car { char regNo[20]; char brand[30]; float price; };
int main() {
    struct Car c;
    printf("Enter registration no, brand, price: ");
    scanf("%s %s %f", c.regNo, c.brand, &c.price);
    printf("Reg No: %s\nBrand: %s\nPrice: %.2f\n", c.regNo, c.brand,
c.price);
    return 0;
}

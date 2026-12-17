#include <stdio.h>
struct Laptop { char brand[30]; int ram; float price; };
int main() {
    struct Laptop l;
    printf("Enter brand, RAM size (GB), price: ");
    scanf("%s %d %f", l.brand, &l.ram, &l.price);
    printf("Brand: %s\nRAM: %d GB\nPrice: %.2f\n", l.brand, l.ram, l.price);
    return 0;
}

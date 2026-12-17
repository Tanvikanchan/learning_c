#include <stdio.h>
struct Laptop { char brand[30]; int ram; float price; };
int main() {
    struct Laptop l[100];
    int n, i;
    printf("Enter number of laptops: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter brand, RAM (GB), price of laptop %d: ", i + 1);
        scanf("%s %d %f", l[i].brand, &l[i].ram, &l[i].price);
    }
    printf("\nBrand\tRAM\tPrice\n");
    for (i = 0; i < n; i++)
        printf("%s\t%d GB\t%.2f\n", l[i].brand, l[i].ram, l[i].price);
    return 0;
}

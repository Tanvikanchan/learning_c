#include <stdio.h>
struct Item { char name[50]; int qty; float price; };
int main() {
    struct Item s[100];
    int n, i;
    printf("Enter number of items: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter name, quantity, price per item of item %d: ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].qty, &s[i].price);
    }
    printf("\nItem\tQty\tPrice\tTotal\n");
    for (i = 0; i < n; i++)
        printf("%s\t%d\t%.2f\t%.2f\n", s[i].name, s[i].qty, s[i].price,
s[i].qty * s[i].price);
    return 0;
}

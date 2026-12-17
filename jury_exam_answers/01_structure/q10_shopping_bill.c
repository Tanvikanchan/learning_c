#include <stdio.h>
struct Item { char name[50]; int qty; float price; };
int main() {
    struct Item i;
    printf("Enter item name, quantity, price per item: ");
    scanf("%s %d %f", i.name, &i.qty, &i.price);
    printf("Item: %s\nQty: %d\nPrice: %.2f\nTotal Bill: %.2f\n", i.name,
i.qty, i.price, i.qty * i.price);
    return 0;
}

#include <stdio.h>
struct Product { int id; char name[50]; int qty; };
int main() {
    struct Product p;
    printf("Enter product ID, name, quantity: ");
    scanf("%d %s %d", &p.id, p.name, &p.qty);
    printf("ID: %d\nName: %s\nQuantity: %d\n", p.id, p.name, p.qty);
    return 0;
}

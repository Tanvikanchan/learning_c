#include <stdio.h>
struct Product { int id; char name[50]; int qty; };
int main() {
    struct Product p[100];
    int n, i;
    printf("Enter number of products: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter ID, name, quantity of product %d: ", i + 1);
        scanf("%d %s %d", &p[i].id, p[i].name, &p[i].qty);
    }
    printf("\nID\tName\tQuantity\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%d\n", p[i].id, p[i].name, p[i].qty);
    return 0;
}

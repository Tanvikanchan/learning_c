#include <stdio.h>
struct Book { int id; char name[50]; float price; };
int main() {
    struct Book b;
    printf("Enter book ID, name, price: ");
    scanf("%d %s %f", &b.id, b.name, &b.price);
    printf("Book ID: %d\nName: %s\nPrice: %.2f\n", b.id, b.name, b.price);
    return 0;
}

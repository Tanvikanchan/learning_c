#include <stdio.h>
struct Book { int id; char name[50]; int pages; };
int main() {
    struct Book b;
    printf("Enter book ID, name, pages: ");
    scanf("%d %s %d", &b.id, b.name, &b.pages);
    printf("Book ID: %d\nName: %s\nPages: %d\n", b.id, b.name, b.pages);
    return 0;
}

#include <stdio.h>
struct Book { int id; char name[50]; float price; };
int main() {
    struct Book b[100];
    int n, i;
    printf("Enter number of books: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter ID, name, price of book %d: ", i + 1);
        scanf("%d %s %f", &b[i].id, b[i].name, &b[i].price);
    }
    printf("\nID\tName\tPrice\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n", b[i].id, b[i].name, b[i].price);
    return 0;
}

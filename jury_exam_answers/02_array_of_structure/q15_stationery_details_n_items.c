#include <stdio.h>
struct Item { int id; char name[50]; float price; };
int main() {
    struct Item s[100];
    int n, i;
    printf("Enter number of items: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter ID, name, price of item %d: ", i + 1);
        scanf("%d %s %f", &s[i].id, s[i].name, &s[i].price);
    }
    printf("\nID\tName\tPrice\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n", s[i].id, s[i].name, s[i].price);
    return 0;
}

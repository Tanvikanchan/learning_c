#include <stdio.h>
struct Hotel { int id; char name[50]; float charges; };
int main() {
    struct Hotel h[100];
    int n, i;
    printf("Enter number of hotels: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter ID, name, room charges of hotel %d: ", i + 1);
        scanf("%d %s %f", &h[i].id, h[i].name, &h[i].charges);
    }
    printf("\nID\tName\tRoom Charges\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n", h[i].id, h[i].name, h[i].charges);
    return 0;
}

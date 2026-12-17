#include <stdio.h>
struct Consumer { int no; char name[50]; int units; };
int main() {
    struct Consumer c[100];
    int n, i;
    printf("Enter number of consumers: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter consumer no, name, units of consumer %d: ", i + 1);
        scanf("%d %s %d", &c[i].no, c[i].name, &c[i].units);
    }
    printf("\nConsumerNo\tName\tUnits\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%d\n", c[i].no, c[i].name, c[i].units);
    return 0;
}

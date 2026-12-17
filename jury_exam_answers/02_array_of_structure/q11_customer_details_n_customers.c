#include <stdio.h>
struct Customer { int id; char name[50]; char mobile[15]; };
int main() {
    struct Customer c[100];
    int n, i;
    printf("Enter number of customers: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter ID, name, mobile no of customer %d: ", i + 1);
        scanf("%d %s %s", &c[i].id, c[i].name, c[i].mobile);
    }
    printf("\nID\tName\tMobile\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%s\n", c[i].id, c[i].name, c[i].mobile);
    return 0;
}

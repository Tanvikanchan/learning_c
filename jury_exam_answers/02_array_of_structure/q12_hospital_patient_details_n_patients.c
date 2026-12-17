#include <stdio.h>
struct Patient { int id; char name[50]; int age; };
int main() {
    struct Patient p[100];
    int n, i;
    printf("Enter number of patients: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter ID, name, age of patient %d: ", i + 1);
        scanf("%d %s %d", &p[i].id, p[i].name, &p[i].age);
    }
    printf("\nID\tName\tAge\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%d\n", p[i].id, p[i].name, p[i].age);
    return 0;
}

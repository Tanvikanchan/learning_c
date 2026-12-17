#include <stdio.h>
struct Employee { int id; char name[50]; float salary; };
int main() {
    struct Employee e[100];
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter ID, name, salary of employee %d: ", i + 1);
        scanf("%d %s %f", &e[i].id, e[i].name, &e[i].salary);
    }
    printf("\nID\tName\tSalary\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n", e[i].id, e[i].name, e[i].salary);
    return 0;
}

#include <stdio.h>
struct Teacher { int id; char name[50]; char subject[30]; };
int main() {
    struct Teacher t[100];
    int n, i;
    printf("Enter number of teachers: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter ID, name, subject of teacher %d: ", i + 1);
        scanf("%d %s %s", &t[i].id, t[i].name, t[i].subject);
    }
    printf("\nID\tName\tSubject\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%s\n", t[i].id, t[i].name, t[i].subject);
    return 0;
}

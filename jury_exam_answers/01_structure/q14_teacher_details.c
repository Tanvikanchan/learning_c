#include <stdio.h>
struct Teacher { int id; char name[50]; char subject[30]; };
int main() {
    struct Teacher t;
    printf("Enter teacher ID, name, subject: ");
    scanf("%d %s %s", &t.id, t.name, t.subject);
    printf("ID: %d\nName: %s\nSubject: %s\n", t.id, t.name, t.subject);
    return 0;
}

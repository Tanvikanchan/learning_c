#include <stdio.h>
struct Student { int roll; char name[50]; int age; };
int main() {
    struct Student s[100];
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter roll no, name, age of student %d: ", i + 1);
        scanf("%d %s %d", &s[i].roll, s[i].name, &s[i].age);
    }
    printf("\nRoll\tName\tAge\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%d\n", s[i].roll, s[i].name, s[i].age);
    return 0;
}

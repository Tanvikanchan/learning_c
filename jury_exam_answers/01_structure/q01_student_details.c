#include <stdio.h>
struct Student { int roll; char name[50]; int age; };
int main() {
    struct Student s;
    printf("Enter roll no, name, age: ");
    scanf("%d %s %d", &s.roll, s.name, &s.age);
    printf("Roll No: %d\nName: %s\nAge: %d\n", s.roll, s.name, s.age);
    return 0;
}

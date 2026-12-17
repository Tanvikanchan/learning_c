#include <stdio.h>
struct Student { int roll; char name[50]; int m1, m2; };
int main() {
    struct Student s;
    printf("Enter roll no, name, marks in 2 subjects: ");
    scanf("%d %s %d %d", &s.roll, s.name, &s.m1, &s.m2);
    printf("Roll No: %d\nName: %s\nTotal Marks: %d\n", s.roll, s.name, s.m1 +
s.m2);
    return 0;
}

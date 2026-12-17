#include <stdio.h>
int main() {
    int a, b, *p1 = &a, *p2 = &b, **pp1 = &p1, **pp2 = &p2;
    printf("Enter two numbers: ");
    scanf("%d %d", *pp1, *pp2);
    printf("Difference = %d\n", **pp1 - **pp2);
    return 0;
}

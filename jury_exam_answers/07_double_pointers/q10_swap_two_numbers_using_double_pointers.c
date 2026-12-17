#include <stdio.h>
int main() {
    int a, b, temp, *p1 = &a, *p2 = &b, **pp1 = &p1, **pp2 = &p2;
    printf("Enter two numbers: ");
    scanf("%d %d", *pp1, *pp2);
    printf("Before swap: a = %d, b = %d\n", a, b);
    temp = **pp1;
    **pp1 = **pp2;
    **pp2 = temp;
    printf("After swap:   a = %d, b = %d\n", a, b);
    return 0;
}

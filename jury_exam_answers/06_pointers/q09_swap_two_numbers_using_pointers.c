#include <stdio.h>
int main() {
    int a, b, temp, *p1 = &a, *p2 = &b;
    printf("Enter two numbers: ");
    scanf("%d %d", p1, p2);
    printf("Before swap: a = %d, b = %d\n", a, b);
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    printf("After swap:   a = %d, b = %d\n", a, b);
    return 0;
}

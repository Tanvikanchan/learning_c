#include <stdio.h>
int main() {
    int a, b, *p1 = &a, *p2 = &b;
    printf("Enter two numbers: ");
    scanf("%d %d", p1, p2);
    printf("Difference = %d\n", *p1 - *p2);
    return 0;
}

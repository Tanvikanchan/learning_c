#include <stdio.h>
int main() {
    int a, b, c, *p1 = &a, *p2 = &b, *p3 = &c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", p1, p2, p3);
    printf("Sum = %d\n", *p1 + *p2 + *p3);
    return 0;
}

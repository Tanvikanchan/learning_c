#include <stdio.h>
int main() {
    int a, b, *p1 = &a, *p2 = &b;
    printf("Enter two numbers: ");
    scanf("%d %d", p1, p2);
    if (*p2 == 0) printf("Division by zero not possible\n");
    else          printf("Quotient = %.2f\n", (float)*p1 / *p2);
    return 0;
}

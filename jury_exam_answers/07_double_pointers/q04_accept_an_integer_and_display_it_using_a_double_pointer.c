#include <stdio.h>
int main() {
    int a, *p = &a, **pp = &p;
    printf("Enter an integer: ");
    scanf("%d", *pp);
    printf("Value = %d\n", **pp);
    return 0;
}

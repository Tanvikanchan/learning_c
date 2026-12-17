#include <stdio.h>
int main() {
    int a, *p = &a;
    printf("Enter a number: ");
    scanf("%d", p);
    printf("Number = %d\n", *p);
    return 0;
}

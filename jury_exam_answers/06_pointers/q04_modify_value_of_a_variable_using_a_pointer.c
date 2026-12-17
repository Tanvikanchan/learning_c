#include <stdio.h>
int main() {
    int a = 10, *p = &a;
    printf("Before: a = %d\n", a);
    *p = 50;
    printf("After:    a = %d\n", a);
    return 0;
}

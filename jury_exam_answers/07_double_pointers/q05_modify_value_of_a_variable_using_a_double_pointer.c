#include <stdio.h>
int main() {
    int a = 10, *p = &a, **pp = &p;
    printf("Before: a = %d\n", a);
    **pp = 99;
    printf("After:   a = %d\n", a);
    return 0;
}

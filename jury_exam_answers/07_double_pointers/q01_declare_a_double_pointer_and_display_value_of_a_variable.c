#include <stdio.h>
int main() {
    int a = 10, *p = &a, **pp = &p;
    printf("Value of a = %d\n", **pp);
    return 0;
}

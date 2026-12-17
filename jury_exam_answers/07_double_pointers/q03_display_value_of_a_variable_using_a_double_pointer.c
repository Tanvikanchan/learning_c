#include <stdio.h>
int main() {
    int a = 25, *p = &a, **pp = &p;
    printf("Value of a using **pp = %d\n", **pp);
    return 0;
}

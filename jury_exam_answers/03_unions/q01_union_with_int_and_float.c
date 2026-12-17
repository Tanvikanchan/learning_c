#include <stdio.h>
union Data { int i; float f; };
int main() {
    union Data d;
    d.i = 10;
    printf("After i = 10      -> i = %d\n", d.i);
    d.f = 5.5;
    printf("After f = 5.5 -> f = %.2f, i = %d (garbage, memory shared)\n",
d.f, d.i);
    printf("Size of union = %lu bytes\n", sizeof(d));
    printf("Address of i = %p, f = %p (same)\n", (void*)&d.i, (void*)&d.f);
    return 0;
}

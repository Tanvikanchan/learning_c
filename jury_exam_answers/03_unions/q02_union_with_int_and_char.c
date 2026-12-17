#include <stdio.h>
union Data { int i; char c; };
int main() {
    union Data d;
    d.i = 65;
    printf("i = %d, c = %c\n", d.i, d.c);
    d.c = 'Z';
    printf("c = %c, i = %d (changed, memory shared)\n", d.c, d.i);
    printf("Size of union = %lu bytes\n", sizeof(d));
    printf("Address of i = %p, c = %p (same)\n", (void*)&d.i, (void*)&d.c);
    return 0;
}

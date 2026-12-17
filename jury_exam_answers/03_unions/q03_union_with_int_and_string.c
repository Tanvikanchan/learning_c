#include <stdio.h>
#include <string.h>
union Data { int i; char str[20]; };
int main() {
    union Data d;
    d.i = 100;
    printf("i = %d\n", d.i);
    strcpy(d.str, "Hello");
    printf("str = %s, i = %d (garbage, memory shared)\n", d.str, d.i);
    printf("Size of union = %lu bytes\n", sizeof(d));
    return 0;
}

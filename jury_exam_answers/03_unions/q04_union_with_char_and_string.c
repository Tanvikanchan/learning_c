#include <stdio.h>
#include <string.h>
union Data { char c; char str[20]; };
int main() {
    union Data d;
    d.c = 'A';
    printf("c = %c\n", d.c);
    strcpy(d.str, "World");
    printf("str = %s, c = %c (first char of string, memory shared)\n", d.str,
d.c);
    printf("Size of union = %lu bytes\n", sizeof(d));
    return 0;
}

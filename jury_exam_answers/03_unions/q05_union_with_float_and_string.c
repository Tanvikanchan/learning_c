#include <stdio.h>
#include <string.h>
union Data { float f; char str[20]; };
int main() {
    union Data d;
    d.f = 3.14;
    printf("f = %.2f\n", d.f);
    strcpy(d.str, "Pune");
    printf("str = %s, f = %f (garbage, memory shared)\n", d.str, d.f);
    printf("Size of union = %lu bytes\n", sizeof(d));
    return 0;
}

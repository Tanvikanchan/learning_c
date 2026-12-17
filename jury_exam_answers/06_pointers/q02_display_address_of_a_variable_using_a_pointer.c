#include <stdio.h>
int main() {
    int a = 10, *p = &a;
    printf("Address of a = %p\n", (void*)p);
    return 0;
}

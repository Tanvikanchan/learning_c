#include <stdio.h>
int main() {
    int a = 10, *p = &a, **pp = &p;
    printf("Address of pointer p (stored in pp) = %p\n", (void*)pp);
    printf("Address of pointer p (using &p)    = %p\n", (void*)&p);
    return 0;
}

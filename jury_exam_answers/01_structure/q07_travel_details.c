#include <stdio.h>
struct Travel { char name[50]; char source[50]; char dest[50]; };
int main() {
    struct Travel t;
    printf("Enter passenger name, source city, destination city: ");
    scanf("%s %s %s", t.name, t.source, t.dest);
    printf("Passenger: %s\nFrom: %s\nTo: %s\n", t.name, t.source, t.dest);
    return 0;
}

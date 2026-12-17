#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    strcpy(s2, s1);
    printf("After copy, s2 = %s\n", s2);
    printf("Length of s1 = %lu\n", strlen(s1));
    return 0;
}

#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    printf("Length of s1 = %lu\n", strlen(s1));
    for (int i = 0, j = strlen(s1) - 1; i < j; i++, j--) {
        char t = s1[i]; s1[i] = s1[j]; s1[j] = t;
    }
    printf("Reversed s1 = %s\n", s1);
    return 0;
}

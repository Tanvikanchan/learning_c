#include <stdio.h>
int main() {
    char str[] = "Python";
    int len = 0, i;
    while (str[len] != '\0') len++;
    printf("Original: %s\nReversed: ", str);
    for (i = len - 1; i >= 0; i--)
        printf("%c", str[i]);
    printf("\n");
    return 0;
}

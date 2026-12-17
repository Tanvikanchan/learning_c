#include <stdio.h>
int main() {
    char str[] = "MADAM";
    int len = 0, i, flag = 1;
    while (str[len] != '\0') len++;
    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) { flag = 0; break; }
    }
    if (flag) printf("%s is a palindrome\n", str);
    else        printf("%s is not a palindrome\n", str);
    return 0;
}

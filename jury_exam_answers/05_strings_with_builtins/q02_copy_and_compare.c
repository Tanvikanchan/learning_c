#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100], s3[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    strcpy(s3, s1);
    printf("Copied string s3 = %s\n", s3);
    if (strcmp(s1, s2) == 0) printf("s1 and s2 are equal\n");
    else                       printf("s1 and s2 are different\n");
    return 0;
}

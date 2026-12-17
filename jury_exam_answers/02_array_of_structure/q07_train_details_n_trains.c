#include <stdio.h>
struct Train { int no; char name[50]; char source[50]; };
int main() {
    struct Train t[100];
    int n, i;
    printf("Enter number of trains: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter train no, name, source station of train %d: ", i + 1);
        scanf("%d %s %s", &t[i].no, t[i].name, t[i].source);
    }
    printf("\nTrain No\tName\tSource\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%s\n", t[i].no, t[i].name, t[i].source);
    return 0;
}

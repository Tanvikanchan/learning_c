#include <stdio.h>
struct Account { int accNo; char name[50]; float balance; };
int main() {
    struct Account a[100];
      int n, i;
      printf("Enter number of accounts: ");
      scanf("%d", &n);
      for (i = 0; i < n; i++) {
          printf("Enter account no, holder name, balance of account %d: ", i +
1);
          scanf("%d %s %f", &a[i].accNo, a[i].name, &a[i].balance);
      }
      printf("\nAccNo\tName\tBalance\n");
      for (i = 0; i < n; i++)
          printf("%d\t%s\t%.2f\n", a[i].accNo, a[i].name, a[i].balance);
      return 0;
}

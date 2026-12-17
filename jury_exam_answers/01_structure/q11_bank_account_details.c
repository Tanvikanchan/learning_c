#include <stdio.h>
struct Account { int accNo; char name[50]; float balance; };
int main() {
    struct Account a;
    printf("Enter account no, holder name, balance: ");
    scanf("%d %s %f", &a.accNo, a.name, &a.balance);
    printf("Account No: %d\nHolder: %s\nBalance: %.2f\n", a.accNo, a.name,
a.balance);
    return 0;
}

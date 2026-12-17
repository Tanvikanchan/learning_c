#include <stdio.h>
struct Mobile { char brand[30]; char model[30]; float price; };
int main() {
    struct Mobile m[100];
    int n, i;
    printf("Enter number of mobiles: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter brand, model, price of mobile %d: ", i + 1);
        scanf("%s %s %f", m[i].brand, m[i].model, &m[i].price);
    }
    printf("\nBrand\tModel\tPrice\n");
    for (i = 0; i < n; i++)
        printf("%s\t%s\t%.2f\n", m[i].brand, m[i].model, m[i].price);
    return 0;
}

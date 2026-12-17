#include <stdio.h>
struct Mobile { char brand[30]; char model[30]; float price; };
int main() {
    struct Mobile m;
    printf("Enter brand, model, price: ");
    scanf("%s %s %f", m.brand, m.model, &m.price);
    printf("Brand: %s\nModel: %s\nPrice: %.2f\n", m.brand, m.model, m.price);
    return 0;
}

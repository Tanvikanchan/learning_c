#include <stdio.h>
struct Car { char regNo[20]; char brand[30]; float price; };
int main() {
    struct Car c[100];
      int n, i;
      printf("Enter number of cars: ");
      scanf("%d", &n);
      for (i = 0; i < n; i++) {
          printf("Enter reg no, brand, price of car %d: ", i + 1);
          scanf("%s %s %f", c[i].regNo, c[i].brand, &c[i].price);
      }
      printf("\nRegNo\tBrand\tPrice\n");
      for (i = 0; i < n; i++)
          printf("%s\t%s\t%.2f\n", c[i].regNo, c[i].brand, c[i].price);
      return 0;
}

#include <stdio.h>

int main() {
  
    float usd, idr;
    idr = 16.455;
    printf("masukkan jumlah usd : ");
    scanf("%f", &usd);
    printf("jumlah idr nya: %.3f\n", usd * idr);
  
  return 0;
}
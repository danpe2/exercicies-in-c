#include <stdio.h>


/*

9) Faça um algoritmo que leia quanto dinheiro uma pessoa tem na carteira (em R$) e mostre quantos dólares ela pode comprar. Considere US$1,00 = R$3,45.

*/


int main(void) {

  float reais, dolar;

  puts("\nConversor de reais[R$] para dolar[$]\nDígite a quantia;");
  printf("~$:");
  scanf("%f", &reais);
  dolar = reais/3.45;
  printf("%.2f", dolar);
  return 0;
}


















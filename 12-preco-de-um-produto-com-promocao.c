#include <stdio.h>

/*

12) Crie um programa que leia o preço de um produto, calcule e mostre o seu PREÇO PROMOCIONAL, com 5% de desconto.

*/

int main(void) {
  
  float product, result;
  
  puts("\nPROMOÇÃO RELÂMPAGO: 1 PRODUTO COM 5\% DE DESCONTO");
  printf("Digite o preço do produto:");
  scanf("%f", &product);

  // value - (value*porcentagem);
  result = (product - (product*0.05));

  printf(
      "\nPreço do produto originalmente: R$%.2f\nPreço com desconto (valor à pagar): R$%.2f\n\n", product, result);

  return 0;
}

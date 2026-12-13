#include <stdio.h>

/*

11) Desenvolva uma lógica que leia os valores de A, B e C de uma equação do segundo grau e mostre o valor de Delta.

*/

int main(void) {
  int A = {0}, B = {0}, C = {0};
  puts("\n----EQUAÇÃO DO SEGUNDO GRAU, SÔ----");
  printf("Digite o valor de A:");
  scanf("%d", &A);
  printf("Digite o valor B:");
  scanf("%d", &B);
  printf("Digite o valor de C;");
  scanf("%d", &C);

  printf("\nEQUAÇÃO: %dx² - %dx - %d = 0\nValor delta = %d", A, B, C, (B * B) - (4 * A * C));






  return 0;
}

#include <stdio.h>



/*

13) Faça um algoritmo que leia o salário de um funcionário, calcule e mostre o seu novo salário, com 15% de aumento.

*/


int main(void) {
  float wage, increase;
  puts("\nDigite o salário do funcionário");
  printf("~$:");
  scanf("%f", &wage);

  increase = ((wage*0.15)+wage);

  printf("Salário + aumento de 15%%: R$%.2f + %.2f\nAumento: R$%.2f\n\n", wage, (wage*0.15), increase);

  return 0;
}












#include <stdio.h>

/*

15) Crie um programa que leia o número de dias trabalhados em um mês e mostre o salário de um funcionário, sabendo que ele trabalha 8 horas por dia e ganha R$25 por hora trabalhada.

*/



int trabalho() {
  int dias = 0;
  float result = 0;
  puts("\nDigite a quantia de dias trabalhados deste funcionário neste mês\n");
  printf("~$:");
  scanf("%d", &dias);
  // Dias vezes 8horas vezes 25. Salário.
  result = (dias*8*25);
  printf("\nDias trabalhados neste mês: %d\nTrabalha por 8Hs\nGanhos nessas 8 horas: R$%.2f\nSalário total: R$%.2f\n", dias, 25.00, result);
  return 0;
}


int main(void) {
  trabalho();



  return 0;
}














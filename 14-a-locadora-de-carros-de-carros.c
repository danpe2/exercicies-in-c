#include <stdio.h>


/*

14) A locadora de carros precisa da sua ajuda para cobrar seus serviços. 

Escreva um programa que pergunte a quantidade de Km percorridos por um carro alugado e a quantidade de dias pelos quais ele foi alugado. 

Calcule o preço total a pagar, sabendo que o carro custa R$90 por dia e R$0,20 por Km rodado.

Pedir o quilomêtros percorridos pelo carro alugado.
Pedir a quantidade de dias usados.
Alugue do carro por dias: R$90 reais.
Preço por cada quilomêtros rodado.

*/
int locadora() {
  int day, km;
  float result;
  puts("\n\nAlugadora de Carros\n\nCusto por dias: R$90\nCusto por quilomêtros rodados: R$0.20\n");
  printf("Digite a quantia de dias usados:");
  scanf("%d", &day);
  printf("Digite quilomêtros rodados:");
  scanf("%d", &km);

  result = (day*90+(km*0.20));

  printf("\nValor final a pagar: R$%.2f\nQuilomêtros percorridos: %dkm\nDias usados: %d \n\n", result, km, day);
  return 0;
}



int main(void) {
  locadora();



  return 0;
}

































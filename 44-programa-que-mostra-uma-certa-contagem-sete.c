#include <stdio.h>
#include <stdlib.h>



/*

44) Crie um algoritmo que leia o valor inicial da contagem, o valor final e o incremento, mostrando em seguida todos os valores no intervalo:
Ex: Digite o primeiro Valor: 3
Digite o último Valor: 10
Digite o incremento: 2
Contagem: 3 5 7 9 Acabou!

*/


int main(int argc, char* argv[]) {
  system("clear");
  puts("\n\tValor — Incremento - Final\n\n- Digite o valor inícial\n- Digite o valor final\n- Digite o valor de incremento\n");
  int beginNumber = 0,
      finishNumber = 0,
      increase = 0;
  printf("Digite o valor inícial\n");
  printf("> ");
  scanf("%d", &beginNumber);
  printf("Digite o valor final ( termino )\n");
  printf("> ");
  scanf("%d", &finishNumber);
  printf("Digite o valor de incremento\n");
  printf("> ");
  scanf("%d", &increase);

  printf("\n————————————————————————————\n");

  if ( beginNumber > finishNumber ) {
    printf("Valor inícial á maior que termino");
    return 0;
  }
  else {
    int space = 0;
    for ( int i = beginNumber; i < finishNumber; i+=increase )
    {
      space += 1;
      printf("[%d] ", i);
      if ( space % 2 == 0 ) {
        printf("\n");
      }
    }
  }

  printf("\n————————————————————————————\n");

  return 0;
}













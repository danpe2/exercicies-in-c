#include <stdio.h>

/*

16) [DESAFIO] Escreva um programa para calcular a redução do tempo de vida de um fumante. 

Pergunte a quantidade de cigarros fumados por dias e quantos anos ele já fumou. 

Considere que um fumante perde 10 min de vida a cada cigarro. 

Calcule quantos dias de vida um fumante perderá e exiba o total em dias.

*/

int main(void) {
  int cigarroFumadosPorDia = 5;
  int anoComoFumante = 2;
  int totalDeCigarrosFumados = (360*anoComoFumante*cigarroFumadosPorDia);
  int minutosTotalEmUmdia = 24*60;
  float diasPerdidos = (float) totalDeCigarrosFumados*10 / minutosTotalEmUmdia;

  printf("Dias perdidos: %.f", diasPerdidos);


  return 0;
}


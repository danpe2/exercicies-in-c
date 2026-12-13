#include <stdio.h>

/*

73) Crie um programa que preencha automaticamente (usando lógica, não apenas atribuindo diretamente) um vetor numérico com 10 posições, conforme abaixo:

9 8 7 6 5 4 3 2 1 0
0 1 2 3 4 5 6 7 8 9

*/

int main(int argc, char* argv[]) {
  int vetor[9] = {0};
  for ( int x = 0, y = 9; x <= 9; ++x, --y ) {
    vetor[x] = y;
    printf("Vetor %d: %d\n", x, vetor[x]);
  }


  return 0;
}








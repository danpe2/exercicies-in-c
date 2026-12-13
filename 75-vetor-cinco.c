#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
/*

75) Crie um programa que preencha automaticamente (usando lógica, não apenas atribuindo diretamente) um vetor numérico com 15 posições com os primeiros elementos da sequência de Fibonacci:

1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987
0 1 2 3 4 5  6  7  8  9 10  11  12  13  14  15


*/

int main(int argc, char* argv[]) {
  int x, y, z;
  int vetor[15] = {0};
  x = 0, y = 1;
  for ( int i = 0; i <= 15; ++i ) {
    z = x + y;
    x = y;
    y = z;
    vetor[i] = x;
  }
  for ( int i = 0; i <= 15; ++i ) {
    printf("Vetor[%d]: %d\n", i, vetor[i]);
  }


  return 0;
}

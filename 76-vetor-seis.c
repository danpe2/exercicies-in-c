#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*

76) Crie um programa que preencha automaticamente um vetor numérico com 7 números gerados aleatoriamente pelo computador e depois mostre os valores gerados na tela.

*/

int main(int argc, char* argv[]) {
  srand(time(NULL));
  int min = 1,
      max = 100;
  int vetor[7] = {0};
  for ( int x = 0; x < 7; ++x ) {
    int y = 0;
    for ( int z = 0; z < 5; ++z ) {
      int random = rand() % (max - min + 1) + min;
      y += random;
    }
    vetor[x] = y;
  }
  printf("[=======================]\n");
  printf("[=====RandomNumbers=====]\n");
  printf("[=======================]\n");
  for ( int x = 0; x < 7; ++x ) {
    printf("[=== Vetor random[%d]: %d\n", x, vetor[x]);
  }
  printf("[=======================]\n");


  return 0;
}

#include <stdio.h>

/*

71) Faça um programa que preencha automaticamente um vetor numérico com 8 posições, conforme abaixo:

999 999 999 999 999 999 999 999
 0   1   2   3   4   5   6   7

*/

int main(int argc, char* argv[]) {
  int vetor[8] = {0};
  for ( int i = 0; i < 8; ++i ) {
    vetor[i] = 999;
    printf("Vetor %d: %d\n", i, vetor[i]);
  }
  return 0;
}









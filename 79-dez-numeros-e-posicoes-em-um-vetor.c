#include <stdio.h>

/*

79) Desenvolva um programa que leia 10 números inteiros e guarde-os em um vetor. No final, mostre quais são os números pares que foram digitados e em que posições eles estão armazenados.

*/

int main(void) {

  int vetor[10] = {0};

  for ( int x = 0; x < 10; ++x ) {
    printf("\033[2J");
    printf("Digite um número:\n");
    printf("> ");
    scanf("%d", &vetor[x]);
  };

  for ( int x = 0; x < 10; ++x ) {
    if ( vetor[x] % 2 == 0 ) {
      printf("This number is pair: %d : Position in vetor: %d\n", vetor[x], x);
    } else {
      printf("This numbers isn't pair: %d\n", vetor[x]);
    }
  }
  return 0;
}












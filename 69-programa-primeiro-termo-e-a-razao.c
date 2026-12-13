#include <stdio.h>

/*

69) [DESAFIO] Desenvolva um programa que leia o primeiro termo e a razão de uma PA (Progressão Aritmética), mostrando na tela os 10 primeiros elementos da PA e a soma entre todos os valores da sequência.

*/

int main(int argc, char* argv[]) {
  int numbers[10] = {0};
  int sum = 0;
  for ( int ix = 3, iy = 0; iy < 10; ix+=3, ++iy ) {
  // for ( int ix = 2, iy = 0; iy < 10; ix+=3, ++iy ) {
    numbers[iy] = ix;
    sum += ix;
  }
  printf("[");
  for ( int i = 0; i < 10; ++i ) {
    if ( i != 9 ) {
      printf("%d ", numbers[i]);
    } else {
      printf("%d", numbers[i]);
    }
  }
  
  printf("]");
  printf("\nSoma da PA: %d\n", sum);

  return 0;
}


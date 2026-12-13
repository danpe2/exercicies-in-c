#include <stdio.h>

/*

38) Escreva um programa que mostre na tela a seguinte contagem:
6 7 8 9 10 11 Acabou

*/


int main() {
  for ( int i = 0; i <= 11; ++i ) {
    if ( i > 5 ) {
      printf("%d : %d \n", i, ( i % 2 ) == 0 ? ( i / 2 ) : 0 );
    }
  }
  return 0;
}


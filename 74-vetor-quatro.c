#include <stdio.h>

/*

74) Crie um programa que preencha automaticamente (usando lógica, não apenas atribuindo diretamente) um vetor numérico com 10 posições, conforme abaixo:

5 3 5 3 5 3 5 3 5 3
0 1 2 3 4 5 6 7 8 9

*/

int main(int argc, char* argv[]) {
  
  int vetor[9] = {0};
  
  int x = 0;
  
  while ( x <= 9 ) {
    vetor[x] = 5;
    vetor[x+1] = 3;
    x+= 2;
  }
  for ( int x = 0; x <= 9; ++x ) {
    printf("Vetor %d: %d\n", x, vetor[x]);
  }


  return 0;
}







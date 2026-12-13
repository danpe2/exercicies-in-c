#include <stdio.h>

/*

61) Crie um programa que mostre na tela a seguinte contagem, usando a estrutura “faça enquanto”

0 3 6 9 12 15 18 21 24 27 30 Acabou!

*/

int main(int argc, char* argv[]) {
  int i = 0;
  while ( i <= 30 ) {
    printf("[%d] ", i);
    i += 3;
  }
  return 0;
}

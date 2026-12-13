#include <stdio.h>

/*

70) [DESAFIO] Faça um programa que mostre os 10 primeiros elementos da Sequência de Fibonacci:

1 1 2 3 5 8 13 21...

*/

int main(int argc, char* argv[]) {
  int x, y, z;
    while (1) {
        x = 0;
        y = 1;
      do {
        printf("%d\n", x);
        z = x + y;
        x = y;
        y = z;
      } while (x < 255);
    }
  return 0;
}









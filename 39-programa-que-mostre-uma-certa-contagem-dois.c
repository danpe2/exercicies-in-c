#include <stdio.h>

/*


39) Faça um algoritmo que mostre na tela a seguinte contagem:
10 9 8 7 6 5 4 3 Acabou

*/

int main() {
  for ( int i = 10, j = 3; i > 0 && i >= 3; --i, ++j) {
    printf("%d : %d\n", i, j);
  }

  return 0;
}





#include <stdio.h>
#include <stdlib.h>
// #include <stdbool.h>

/*

47) Desenvolva um aplicativo que mostre na tela o resultado da expressão 500 + 450 + 400 + 350 + 300 + ... + 50 + 0

*/

int main() {
  system("clear");
  for ( int i = 450; i >= 0; i-=50 ) {
    for ( int j = 50; j == 50; j-=50 ) {
      printf("[%d] + ", i+j);
      if (i == 0) { printf("0"); }
    }
  }

  return 0;
}

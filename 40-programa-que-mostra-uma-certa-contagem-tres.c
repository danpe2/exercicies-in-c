#include <stdio.h>
#include <stdlib.h>

/*

40) Crie um aplicativo que mostre na tela a seguinte contagem:
0 3 6 9 12 15 18 Acabou


*/

#define theHand "clear"
#define clear system(theHand)

int main(int argc, char* argv[]) {
  clear;
  for ( int i = 0; i <= 18; i+=3 ) {
    printf(" %d", i);
  }
  return 0;
}

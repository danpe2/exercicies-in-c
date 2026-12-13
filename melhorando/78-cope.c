#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*

78) Escreva um programa que leia 15 números e guarde-os em um vetor. No final, mostre o vetor inteiro na tela e em seguida mostre em que posições foram digitados valores que são múltiplos de 10.


*/

int main(int argc, char* argv[]) {
  srand(time(NULL));
  int min = 1, max = 999;
  int numbers[15] = {0};
  printf("\033[2J");
  for ( int x = 0; x < 15; ++x ) {
    int randomN = rand() % (max - min + 1) + min;
    numbers[x] = randomN;
  }
  printf("\033[2J");
  printf("Numbers below\n");
  for ( int x = 0; x < 15; ++x ) {
    printf("Number inputted[%d]: %d %s\n", x, numbers[x],
        (numbers[x] % 10 == 0) ?
        "- is a multiple number" :
        "- It's not a multiple number"
        );
  }





  return 0;
}


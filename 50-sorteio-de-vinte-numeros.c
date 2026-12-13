#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

/*

50) Desenvolva um programa que faça o sorteio de 20 números entre 0 e 10 e mostre na tela:

a) Quais foram os números sorteados
b) Quantos números estão acima de 5
c) Quantos números são divisíveis por 3

*/

#define clear system("clear")

int main(int argc, char* argv[]) {
  clear;
  srand(time(NULL));
  int min = 0,
      max = 10;
      // randomN = rand() % (max - min + 1) + min;
  int drawnNumbers[20] = {0},
      hightNumberFive = 0,
      divisivelForThree = 0,
      size = sizeof(drawnNumbers) / sizeof(drawnNumbers[0]);
  for ( int i = 0; i <= size; ++i ) {
    int randomN = rand() % (max - min + 1) + min;
    drawnNumbers[i] = randomN;
    sleep(1);
    printf("Números sorteados as cegas: %d\n", i);
  }
  clear;
  for ( int i = 0; i <= size; ++i ) {
    if ( drawnNumbers[i] > 5 ) {
      ++hightNumberFive;
    }
    if ( drawnNumbers[i] % 3 == 0 ) {
      ++divisivelForThree;
    }
  }
  printf("a) Quais foram os números sorteados;\n");
  for ( int i = 0; i <= size; ++i ) {
    printf("[%d] ", drawnNumbers[i]);
  }
  printf("\nb) Quantos números estão acima de 5: %d\nc) Quantos números são divisíveis por 3: %d\n", hightNumberFive, divisivelForThree);

  
  return 0;
}
















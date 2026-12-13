#include <stdio.h>
#include <time.h>
#include <stdlib.h>


/*

80) 
Faça um algoritmo que preencha um vetor de 30 posições com números entre 1 e 15 sorteados pelo computador. 

Depois disso, peça para o usuário digitar um número (chave) e seu programa deve mostrar em que posições essa chave foi encontrada. 

Mostre também quantas vezes a chave foi sorteada.

*/

int main(void) {

  srand(time(NULL));
  
  int chosen_number[30] = {0};

  int inputted_number = 0,
      how_many_times_found_in_vetor = 0;

  int min = 1, max = 15;

  for ( int x = 0; x < 30; ++x ) {
    
    int chosen = rand() % (max - min + 1) + min;

    chosen_number[x] = chosen;

  }

  printf("Input one number:\n");
  printf("> ");
  scanf("%d", &inputted_number);

  printf("\033[2J");
  printf("\n[Finding number in chosen numbers]\n");
  for (int x = 0; x < 30; ++x) {
    if (chosen_number[x] == inputted_number) {
      printf("Position found: %d\n", chosen_number[x]);
      ++how_many_times_found_in_vetor;
    }
  }
  printf("How many times this number was found in vetor: %d\n[===========================]\n", how_many_times_found_in_vetor);




  return 0;
}







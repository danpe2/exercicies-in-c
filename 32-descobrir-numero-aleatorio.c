#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*

32) [DESAFIO] Crie um jogo onde o computador vai sortear um número entre 1 e 5 o jogador vai tentar descobrir qual foi o valor sorteado.

*/

int main() {
  srand(time(NULL));
  int numberUser = 0,
      min = 1,
      max = 10,
      randomNumber = rand() % (max - min + 1) + min;
  printf("Digite o número: ");
  scanf( "%d", &numberUser );
  if ( numberUser == randomNumber ) {

    printf("Você acertou: %d = %d\n", numberUser, randomNumber );

  } 
  else {

    int differentBeetwin = (
        (numberUser < randomNumber) ?
        randomNumber - numberUser :
        numberUser - randomNumber
        );
    printf("O número sorteado é: %d\nA diferença: %d\n", randomNumber, differentBeetwin);

  }




  return 0;
}

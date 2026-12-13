#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

/*

31) [DESAFIO] Crie um jogo de JoKenPo (Pedra-Papel-Tesoura)

*/

int clear() {
  system("clear");
  return 0;
};


int main() {
  srand(time(NULL));
  char type[3][25] = {
    "pedra", "papel", "tesoura"
  };

  int computerPoint = 0,
      playerPoint = 0;
  for ( int i = 0; i < 100; ++i ) {
  int max = 2,
      min = 0,
      r = rand() % (max - min + 1) + min;

  char ask[25] = "";

  puts("[pedra] ou [papel] ou [tesoura]");
  
  printf("Digite: ");
  
  if ( fgets(ask, 25, stdin) == NULL || strcmp(ask, "\n") == 0 ) {
  
    puts("Nada Digitado");
    
    return 0;
 
  };
  

  ask[strcspn(ask, "\n")] = '\0';
  if ( strcmp(ask, "pedra") != 0 && strcmp(ask, "tesoura") != 0 && strcmp(ask, "papel") != 0) {
    puts("Opcão inválida");  
    return 0;
  }


  if ( 
      strcmp(ask, "pedra") != 0 && 
   strcmp(ask, "tesoura") != 0 && 
      strcmp(type[r], "pedra") == 0 ) {
    clear();
    playerPoint += 1;
    printf("Player: %s: VS Computer: %s | Player Win: pontos: %d\n", ask, type[r], playerPoint);
  } else if (
      strcmp(type[r], "pedra") != 0 &&
      strcmp(type[r], "tesoura") != 0 &&
      strcmp(ask, "pedra") == 0 ) {
    clear();
    computerPoint += 1;
    printf("Computer: %s VS Player %s | Computer Win: pontos: %d\n", type[r], ask, computerPoint);
  };




  if ( 
      strcmp(ask, "tesoura") != 0 && 
      strcmp(ask, "papel") != 0 &&
      strcmp(type[r], "tesoura") == 0
     ) {
    clear();
    playerPoint += 1;
    printf("Player: %s VS Computer: %s | Player Win: pontos: %d\n", ask, type[r], playerPoint);
  } else if (
    strcmp(type[r], "tesoura") != 0 &&
    strcmp(type[r], "papel") != 0 &&
    strcmp(ask, "tesoura") == 0 
    ) {
    clear();
    computerPoint += 1;
    printf("Computer: %s VS Player: %s | Computer Win: pontos: %d\n", type[r], ask, computerPoint);
  };

  if (
      strcmp(ask, "pedra") != 0 &&
      strcmp(ask, "papel") != 0 &&
      strcmp(type[r], "papel") == 0
     ) {
    clear();
    playerPoint += 1;
    printf("Player: %s VS Computer: %s | Player Win: pontos: %d\n", ask, type[r], playerPoint);
  } else if (
      strcmp(type[r], "pedra") != 0 &&
      strcmp(type[r], "papel") != 0 &&
      strcmp(ask, "papel") == 0 
      ) {
    clear();
    computerPoint += 1;
    printf("Computer: %s VS Player: %s | Computer Win: pontos: %d\n", type[r], ask, computerPoint);
  };

  if ( 
      strcmp(ask, "pedra") == 0 && 
      strcmp(type[r], "pedra") == 0 ||
      strcmp(ask, "papel") == 0 &&
      strcmp(type[r], "papel") == 0 ||
      strcmp(ask, "tesoura") == 0 &&
      strcmp(type[r], "tesoura") == 0
     ) {
    clear();
    printf("Empate\n");
  }

  }; // Essa chave é do for.

  return 0;
}







#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
/*

55) [DESAFIO] Vamos melhorar o jogo que fizemos no exercício 32. A partir de agora, o computador vai sortear um número entre 1 e 10 e o jogador vai ter 4 tentativas para tentar acertar.

*/

int ask() {
  srand(time(NULL));
  int min = 1,
      max = 10,
      ch = 4,
      pt = 0;
  for ( int i = 0; i < 100; ++i ) {
    char log[100] = "";
    int n = 0;
    int random = rand() % (max - min + 1) + min;
    printf("\033[2J");
    printf("%s", log);
    int x = 0;
    printf("Pt: %d\nChances: %d\nDigite um número de 1 a 10\n", pt, ch);
    printf("> ");
    scanf("%d", &x);
    if ( x == random ) {
    pt+=1;
    printf("Acertou: o número é %d\n", random);
    n = random;
    printf("Pt: %d\n", pt);
    snprintf(log, sizeof(log), "LOG:\nAcertou: o número é %d\n\n\n", n);
    }
    else {
      printf("Errou o número era: %d\n", random);
      printf("Diferênça: %d\n", ((random > x) ? random - x : x - random));
      ch -= 1;
      printf("Chances: %d\n", ch);
      n = random;
      snprintf(log, sizeof(log), "LOG:\nErrou o número era: %d\nDiferênça: %d\n\n\n", n, ((n > x) ? n - x : x - n));
      if ( ch <= 0 ) { break; }
    }
  sleep(2);
  }
  return 0;
}

int main(int argc, char* argv[]) {
  ask();
  return 0;
}







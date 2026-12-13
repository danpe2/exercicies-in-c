#include <stdio.h>

/*

20) Desenvolva um programa que leia um número inteiro e mostre se ele é PAR ou ÍMPAR.

*/




int detectIfOddOrPair() {
  int oddOrPair = 0;
  puts("\n\tO número é impar ou par\n");
  printf("Digite um número:");
  scanf("%d", &oddOrPair);

  if ( (oddOrPair%2) == 0 ) {
    printf("\nO número par: %d\n\n", oddOrPair);
  }
  else {
    printf("\nO número é impar: %d\n\n", oddOrPair);
  }
  return 0;
}


int main(void) {
  detectIfOddOrPair();
  return 0;
}























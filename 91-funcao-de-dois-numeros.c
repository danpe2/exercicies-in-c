#include <stdio.h>

/*

91) Desenvolva um algoritmo que leia dois valores pelo teclado e passe esses valores para um procedimento Maior() que vai verificar qual deles é o maior e mostrá-lo na tela. Caso os dois valores sejam iguais, mostrar uma mensagem informando essa característica.

*/

int verification(int first, int second) {
  int bigger_number = 0;
  if (first > second) {
    printf("O primeiro número é maior que o segundo\n");
  } else if (second > first) {
    printf("O segundo número é maior que o primeiro\n");

  } else {
    printf("Os números são iguais: %d == %d\n", 
        first, second);
  }
  return 0;
}

int main(void) {
  int f = 0, s = 0;
  printf("Digite o primeiro número\n");
  printf("> ");
  scanf("%d", &f);
  int c = 0;
  while ((c = getchar()) != '\n' && c != EOF);
  printf("Digite o segundo número\n");
  printf("> ");
  scanf("%d", &s);
  verification(f, s);
  return 0;
}

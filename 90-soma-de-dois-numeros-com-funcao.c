#include <stdio.h>

/*

90) Desenvolva um algoritmo que leia dois valores pelo teclado e passe esses valores para um procedimento Somador() que vai calcular e mostrar a soma entre eles.

*/
int sum(int first_number, int second_number) {
  return (first_number + second_number);
}

int main(void) {
  printf("\033[2J");
  int first = 0, second = 0;
  printf("Digite o primeiro número da soma\n");
  printf("> ");
  scanf("%d", &first);
  int c = 0;
  while((c = getchar()) != '\n' && c != EOF);
  printf("Digite o segundo número da soma\n");
  printf("> ");
  scanf("%d", &second);
  while((c = getchar()) != '\n' && c != EOF);
  printf("\033[2J");
  printf("Soma entra os números: %d\n", sum(first, second));
  return 0;
}






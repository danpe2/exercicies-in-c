#include <stdio.h>

/*

92) Crie uma lógica que leia um número inteiro e passe para um procedimento ParOuImpar() que vai verificar e mostrar na tela se o valor passado como parâmetro é PAR ou ÍMPAR.

*/
int pair_or_odd(int number_inputted) {
  if (number_inputted % 2 == 0) {
    printf("O número é par\n");
  } else {
    printf("O número é ímpar\n");
  }
  return 0;
}
int main(void) {
  int inputted = 0;
  printf("[Ímpar ou Par]\nDigite um número\n");
  printf("> ");
  scanf("%d", &inputted);
  int c = 0;
  while ((c = getchar()) != '\n' && c != '\0');
  pair_or_odd(inputted);
  return 0;
}







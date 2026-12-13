#include <stdio.h>

/*

94) [DESAFIO] Desenvolva um aplicativo que tenha um procedimento chamado Fibonacci() que recebe um único valor inteiro como parâmetro, indicando quantos termos da sequência serão mostrados na tela. O seu procedimento deve receber esse valor e mostrar a quantidade de elementos solicitados.

Obs: Use os exercícios 70 e 75 para te ajudar na solução

Ex:
Fibonacci(5) vai gerar 1 >> 1 >> 2 >> 3 >> 5 >> FIM
Fibonacci(9) vai gerar 1 >> 1 >> 2 >> 3 >> 5 >> 8 >> 13 >> 21 >> 34 >> FIM

*/
int fibonacci(int quantity) {
  int x, y, z;
  x = 0; y = 1;
  printf("\033[2J");
  printf("Fibonacci:\n");
  for (int i = 0; i < quantity; ++i) {
    z = x + y;
    x = y;
    y = z;
    printf("[%d] ", x);
  }
  return 0;
}
int main(void) {
  int quantity = 0;
  printf("Digite a quantia de quantos números da fibonacci serão mostrado na log\n");
  printf("> ");
  scanf("%d", &quantity);
  int c = 0;
  while ((c = getchar()) != '\n' && c != EOF);
  fibonacci(quantity);
  return 0;
}






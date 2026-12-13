#include <stdio.h>

/*

93) Faça um programa que tenha um procedimento chamado Contador() que recebe três valores como parâmetro: o início, o fim e o incremento de uma contagem. O programa principal deve solicitar a digitação desses valores e passá-los ao procedimento, que vai mostrar a contagem na tela.

Ex: Para os valores de início (4), fim (20) e incremento(3) teremos Contador(4, 20, 3) vai mostrar na tela 4 >> 7 >> 10 >> 13 >> 16 >> 19 >> FIM

*/

int take_numbers(int* number, int x) {
  char option[3][15] = {
    "início",
    "fim",
    "incremento"
  };
  printf("Digite o %s\n", option[x]);
  printf("> ");
  scanf("%d", number);
  int c = 0;
  while ((c = getchar()) != '\n' && c != EOF);
  return 0;
}
int option_for(int home, int end, int increment) {
  for (int x = home; home < end; home+=increment) {
    printf("[%d] ", home);
  }
  return 0;
}
int main(void) {
  printf("\033[2J");
  int numbers[3] = {0};
  for (int x = 0; x < 3; ++x) {
    take_numbers(&numbers[x], x);
  }
  
  option_for(numbers[0], numbers[1], numbers[2]);
  return 0;
}





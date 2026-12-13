#include <stdio.h>

/*

3) Crie um programa que leia o nome e o salário de um funcionário, mostrando no 
final uma mensagem.

Ex:

Nome do Funcionário: Maria do Carmo
Salário: 1850,45
O funcionário Maria do Carmo tem um salário de R$1850,45 em Junho.



*/

int main(void) {
  char employer_name[50];
  float employer_wage;

  // Minha alternativa
  /* Porém neste caso seria um jogo de sorte.
   * caso o usuário dígitasse o salário e depois
   * o nome.
  printf("Dígite o nome e o salário do funcionário: ");
  scanf("%s %f", employer_name, &employer_wage);
  */

  // Forma sergura.
  puts("Dígite o nome do funcionário");
  printf("~$:");
  scanf("%s", employer_name);
  puts("Dígite o salário do funcionário");
  printf("~$:");
  scanf("%f", &employer_wage);

  printf("\nNome do funcionário: %s\nSalário: R$%.2f\nO funcionário %s tem um salário de R$%.2f em Junho", employer_name, employer_wage, employer_name, employer_wage); 






  return 0;
}


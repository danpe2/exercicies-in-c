#include <stdio.h>

/*

67) Faça um programa usando a estrutura “para” que leia um número inteiro positivo e mostre na tela uma contagem de 0 até o valor digitado:
Ex: Digite um valor: 9
Contagem: 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, FIM!

*/

int main(int argc, char* argv[]) {
  int stdin_user = 0;
  printf("Digite um número\n");
  printf("-$> ");
  scanf("%d", &stdin_user); // `&` referência ao valor de mémoria da variável.
  int c = '0';
  while ( (c = getchar()) != '\n' && c != EOF);
  
  for ( int i = 0; i <= stdin_user; ++i ) {
    printf("[%d] ", i); 
    if ( i % 5 == 0 ) { printf("\n"); };
  }


  return 0;
}



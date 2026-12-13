#include <stdio.h>

/*

66) Escreva um programa que leia um número qualquer e mostre a tabuada desse número, usando a estrutura “para”.
Ex: Digite um valor: 5
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15 ...

*/

int main(int argc, char* argv[]) {
  int num = 0;
  printf("Digite um número\n");
  printf("> ");
  scanf("%d", &num);
  int c;
  while ( (c = getchar()) != '\n' && c != EOF);

  printf("\033[2J");
  printf("Tabuada de %d:\n", num);
  for ( int a = 0; a <= 10; ++a ) {
    if ( a != num ) {
      printf("|%d × %d = %d|\n", num, a, (num * a));
    } else {
      printf("|%d × %d = %d|", num, a, (num * a));
      printf("--Raiz do %d é %d\n", num, (num * a));
    }
  }
  return 0;
}




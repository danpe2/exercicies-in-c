#include <stdio.h>
#include <stdlib.h>

/*

96) Crie um programa que tenha uma função Media(), que vai receber as 2 notas de um aluno e retornar a sua média para o programa principal.

*/

int main(int argc, char** argv) {
  int num1 = atoi(argv[1]),
      num2 = atoi(argv[2]);
  printf("%d\n", (num1+num2));
  return 0;
}




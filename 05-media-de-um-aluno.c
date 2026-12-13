#include <asm/fcntl.h>
#include <stdio.h>

/*

5) Faça um programa que leia as duas notas de um aluno em uma matéria e mostre na tela a sua média na disciplina.
Ex: 
Nota 1: 4.5
Nota 2: 8.5
A média entre 4.5 e 8.5 é igual a 6.5

*/

int main(void) {

  char green[11] = "\033[1;32m",
       red[11] = "\033[1;31m",
       reset[10] = "\033[1;0m";

  float nota1, nota2, result;
  puts("\nMédia de uma aluno\n");
  printf("~$Nota:");
  scanf("%f", &nota1);
  printf("~$Nota:");
  scanf("%f", &nota2);

  // Média a é a soma dos números dividido pelo
  // total de notas que foram dadás.
  result = (nota1+nota2)/2;

  printf("\nNota final do aluno: %.1f", result);

  if (result > 4) {
    printf("\n%sEsse aluno passou nesta prova%s\n", green, reset);
  } else {
    printf("\n%sEsse aluno reprovou nesta prova%s\n", red, reset);
  }
  // \033[1:32m;

}







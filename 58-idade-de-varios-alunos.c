#include <stdio.h>
#include <unistd.h>
/*

58) Faça um algoritmo que leia a idade de vários alunos de uma turma. O programa vai parar quando for digitada a idade 999. No final, mostre quantos alunos existem na turma e qual é a média de idade do grupo.

*/


int main(int argc, char* argv[]) {
  float averege = 0.0;
  int totally = 0;
  int sum = 0;
  int age[100] = {0};
  for ( int i = 0; i < 100; ++i ) {
    printf("\033[2J");
    printf("%d %d\nDigite a idade do aluno\n", totally, i);
    printf("> ");
    scanf("%d", &age[i]);
    if ( age[i] == 999 ) { break; }
    sum += age[i];
    ++totally;
  }
  averege = (float) sum / totally;
  printf("\033[2J");
  printf("Quantia de alunos presentes na turma: %d\nMédia de idade dos alunos: %.2f\n", totally, averege);



  return 0;
}

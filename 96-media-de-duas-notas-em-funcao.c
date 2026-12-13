#include <stdio.h>

/*

96) Crie um programa que tenha uma função Media(), que vai receber as 2 notas de um aluno e retornar a sua média para o programa principal.

*/

float av_(int grade1, int grade2) {
  float averege = (float)(grade1 + grade2)/2;
  return averege;
}
int main(void) {
  printf("Averege: %.2f\n", av_(6, 7));
  return 0;
}




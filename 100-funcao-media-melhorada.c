#include <stdio.h>
#include <string.h>

/*

100) Melhore o exercício 96, criando além da função Media() uma outra função chamada Situacao(), que vai retornar para o programa principal se o aluno está APROVADO, em RECUPERAÇÃO ou REPROVADO. Essa nova função, vai receber como parâmetro o resultado retornado pela função Media().

*/

char *strg(float calc){
  if (calc > 5){ return "APROVADO"; }
  return "REPROVADO";
}
float averege(float avg1, float avg2){
  printf("%f\n", ((avg1+avg2)/2));
  return (avg1+avg2)/2;
}
int main(void){
  float nota1 = 9, nota2 = 7;
  printf("%s\n", strg(averege(nota1, nota2)));
  return 0;
}


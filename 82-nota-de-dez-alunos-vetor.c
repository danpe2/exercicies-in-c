#include <stdio.h>

/*

82) Faça um algoritmo que leia a nota de 10 alunos de uma turma e guarde-as em um vetor. 

No final, mostre:
a) Qual é a média da turma [✓]
b) Quantos alunos estão acima da média da turma [✓]
c) Qual foi a maior nota digitada [✓]
d) Em que posições a maior nota aparece [✓]


*/

int main(void) {
  int grade[10] = {0};
  float averege = 0.0;

  int bigger_grade_studant = 0,
      bigger_grade = 0,
      position_where_is_bigger_grade = 0,
      sum = 0,
      size = sizeof(grade) / sizeof(grade[0]);

  for (int x = 0; x < size; ++x) {
    printf("##Inpute the grade below##\n");
    printf("> ");
    scanf("%d", &grade[x]);
  }
  for (int x = 0; x < size; ++x) {
    sum += grade[x];
    
    if (grade[x] > grade[x+1] && bigger_grade < grade[x+1]) {
      position_where_is_bigger_grade = x;
      bigger_grade = grade[x];
    }
  
  }
  averege = (float) sum / size; // averege studants.
  for (int x = 0; x < size; ++x) { 
    (grade[x] > (int)(averege)) ? ++bigger_grade_studant : bigger_grade_studant;
  }

  printf("Média de notas dos alunos: %.2f\n", 
      averege);
  printf("Quantos alunos estão acima da média: %d\n", 
      bigger_grade_studant);
  printf("Maior nota: %d : posição: %d\n", 
      bigger_grade, 
      position_where_is_bigger_grade);

  return 0;
}









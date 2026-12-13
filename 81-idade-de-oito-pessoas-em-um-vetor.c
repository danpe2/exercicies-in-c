#include <stdio.h>

/*

81) Crie um programa que leia a idade de 8 pessoas e guarde-as em um vetor. No final, mostre: 

a) Qual é a média de idade das pessoas cadastradas [✓][✓]
b) Em quais posições temos pessoas com mais de 25 anos [✓][✓]
c) Qual foi a maior idade digitada (podem haver repetições) [✓][✓]
d) Em que posições digitamos a maior idade [✓]

*/


int main(void) {
  
  int age_eight_people[15] = {0},
      position_with_people_bigger_twenty_five[15] = {0};
  
  int position_bigger_age = 0,
      bigger_age = 0, 
      times_one = 0, 
      times_two = 0, 
      sum = 0;

  float averege_age_people = 0;

  for ( int x = 0; x < 8; ++x ) {
    printf("\033[2J");
    printf("[++++++++++++++++++++++++]\n");
    printf("Digite a idade da pessoa\n");
    printf("> ");
    scanf("%d", &age_eight_people[x]);
  };
  printf("[++++++++++++++++++++++++]\n");
  for ( int x = 0; x < 8; ++x ) {
    printf("%d\n", age_eight_people[x]);
    sum += age_eight_people[x];
    if (age_eight_people[x] > 25){
      position_with_people_bigger_twenty_five[times_one] = x;
      ++times_one;
    }
    if (age_eight_people[x] > age_eight_people[x+1] &&
        bigger_age < age_eight_people[x]){
      bigger_age = age_eight_people[x];
      position_bigger_age = (x);
    }
    if (age_eight_people[x] == age_eight_people[x+1]){
        ++times_two;
    }
  }
  averege_age_people = (float)sum / 8;
  // printf("\033[2J");
  for (int x = 0; x < 1; ++x){
    printf("[~~++~~++~~++~~++~~++~~]\n");
    printf("Maiores do que 25 no vetor:\n");
    for (int y = 0; y < times_one; ++y){
      printf("#[%d]", position_with_people_bigger_twenty_five[y]);
    }
    printf("\nMaior idade: %d : Iguais: %d : Posição: %d\n", bigger_age, times_two, position_bigger_age);
    printf("Média das idade: %.2f\n", averege_age_people);
  }
  printf("[~~++~~++~~++~~++~~++~~]\n");
  return 0;
}







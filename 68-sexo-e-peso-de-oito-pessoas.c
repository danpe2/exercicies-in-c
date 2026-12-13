#include <stdio.h>
#include <string.h>

/*

68) Crie um programa que leia sexo e peso de 8 pessoas, usando a estrutura “para”. No final, mostre na tela:

a) Quantas mulheres foram cadastradas
b) Quantos homens pesam mais de 100Kg
c) A média de peso entre as mulheres
d) O maior peso entre os homens

*/
int takeGender(char* gender) {
  printf("Digite o sexo desta pessoa\n");
  printf("> ");
  fgets(gender, 15, stdin);
  // gender[strlen(gender) - 1] = '\0';
  gender[strcspn(gender, "\n")] = '\0';
  fflush(stdin);
  return 0;
}
int takeWeight(int* weight) {
  printf("Digite o peso desta pessoa\n");
  printf("> ");
  scanf("%d", weight);
  int c;
  while ( (c = getchar()) != '\n' && c != EOF);
  return 0;
}
int main(int argc, char* argv[]) {
  
  int weight[5] = {0};
  char gender[5][15] = {""};

  // Mulheres que foram cadastradas [✓]
  int womanV = 0,
  // Homens que pesam mais de 100kg [✓]
     manW = 0,
  // maior peso entre os homens [✓]
     manMajorW = 0;
  // Média de peso entre as mulheres [✓]
  float averege = 0.0;
  int sum = 0;

  for ( int i = 0; i < 5; ++i ) {
    printf("\033[2J");
    printf("[masculino] ou [feminino]\nCadastros: %d\n", (5 - i));
    takeGender(gender[i]);
    takeWeight(&weight[i]);
  }
  for ( int i = 0; i < 5; ++i ) {
    if ( strcmp(gender[i], "feminino") == 0 ) {
      ++womanV;
      sum += weight[i];}
    if ( strcmp(gender[i], "masculino") == 0 ) {
      if ( weight[i] > 100 ) {
        ++manW;}
      if ( weight[i + 1] > weight[i] ) {
        manMajorW = weight[i + 1];}}
  }
  averege = (float)sum / womanV;

  printf("\033[2J");
  printf("————————————————————————————\n");
  printf("Mulheres que foram cadastradas: %d\n", womanV);
  printf("Homens que pesam mais que cem: %d\n", manW);
  printf("Maior peso entre os homens: %d\n", manMajorW);
  printf("Média de peso entre as mulheres: %.2f\n", averege);
  printf("————————————————————————————\n");

  return 0;
}














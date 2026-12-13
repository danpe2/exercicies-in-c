#include <stdio.h>
#include <string.h>

/*

85) Faça um algoritmo que leia o nome, o sexo e o salário de 5 funcionários e guarde esses dados em três vetores. No final, mostre uma listagem contendo apenas os dados das funcionárias mulheres que ganham mais de R$5 mil.

*/
int take_gender(char* gender) {
  printf("[Digite o sexo desta pessoa]\n");
  printf("> ");
  fgets(gender, 15,  stdin);
  fflush(stdin);
  return 0;
}
int take_name(char* name) {
  printf("[Digite o nome desta pessoa]\n");
  printf("> ");
  fgets(name, 15, stdin);
  fflush(stdin);
  return 0;
}
int take_wage(float* wage) {
  printf("[Digite o salário desta pessoa]\n");
  printf("> ");
  scanf("%f", wage);
  int c = 0;
  while ((c = getchar()) != '\n' && c != EOF);
  return 0;
}


int main(void) {
  
  printf("\033[2J");

  float wage[5] = {0.0};
  
  char gender[5][15] = {""};
  
  char name[5][15] = {""};

  for (int x = 0; x < 5; ++x) {
   
    take_gender(gender[x]);
    gender[x][strcspn(gender[x], "\n")] = '\0';
    
    take_name(name[x]);
    name[x][strcspn(name[x], "\n")] = '\0';
    
    take_wage(&wage[x]);

  }
  printf("\033[2J");
  for (int x = 0; x < 5; ++x) {
    if (
        strcmp(gender[x], "feminino") == 0 && 
        wage[x] > 5000) {
      printf("%d-Funcionária: %s\n", x, name[x]);
      printf("%d-Genêro: %s\n", x, gender[x]);
      printf("%d-Salário: R$%.2f\n", x, wage[x]);
    }
    printf("\n");
  }

  return 0;
}








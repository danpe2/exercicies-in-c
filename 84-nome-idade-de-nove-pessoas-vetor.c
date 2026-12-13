#include <stdio.h>
#include <string.h>

/*

84) Crie um programa que leia o nome e a idade de 9 pessoas e guarde esses valores em dois vetores, em posições relacionadas. 
No final, mostre uma listagem contendo apenas os dados das pessoas menores de idade.

*/

int take_name(char* name) {
  printf("Digite o nome desta pessoa\n");
  printf("> ");
  fgets(name, sizeof(name), stdin);
  fflush(stdin);
  return 0;
}

int take_age(int* age) {
  printf("Digite a idade desta pessoa\n");
  printf("> ");
  scanf("%d", age);
  int c;
  while ((c = getchar()) != '\n' && c != EOF);
  return 0;
}

int main(void) {
  printf("\033[2J");
  char names[9][15] = {""};
  int ages[9] = {0};

  int size = sizeof(names) / sizeof(names[0]);
  for (int x = 0; x < size; ++x) {
    take_name(names[x]);
    names[x][strcspn(names[x], "\n")] = '\0';
    take_age(&ages[x]);
    printf("\033[2J");
  }
  printf("-[Listagem das informações das pessoas menores de idades]----\n\n");
  for (int x = 0; x < size; ++x) {
    if (ages[x] < 19) {
      printf("[Nome: %s : Idade: %d]\n", 
          names[x], 
          ages[x]);
    }
  }
    

  return 0;
}











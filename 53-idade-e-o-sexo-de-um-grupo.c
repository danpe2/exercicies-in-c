#include <stdio.h>
#include <string.h>

/*

53) Faça um programa que leia a idade e o sexo de 5 pessoas, mostrando no final: a) Quantos homens foram cadastrados
b) Quantas mulheres foram cadastradas
c) A média de idade do grupo
d) A média de idade dos homens
e) Quantas mulheres tem mais de 20 anos

*/



int takeTheSentence(int* age, char gender[]) {

  printf("Digite o genêro: [feminino] ou [masculino]\n");
  
  printf("> ");
  
  if ( fgets(gender, 25, stdin) == NULL ) {
    
    puts("Inválido value");
    
    return 0;
  
  }
  
  gender[strcspn(gender, "\n")] = '\0';
  
  printf("Digite a idade dessa pessoa\n");
  
  printf("> ");
  
  scanf("%d", age);
  
  int c;
  while ((c = getchar()) != '\n' && c != EOF);

  printf("\033[2J");
  
  return 0;

}

int main(int argc, char* argv[]) {

  printf("\033[2J");
  
  int age[5] = {0};
  
  int wemanRegistered = 0,
      wemanOverTwenty = 0;

  int manRegistred = 0,
      totally = 0;
  
  float gradeMan = 0.0;
  
  int totallyAge = 0;
  
  float gradeGrup = 0;

  char gender[5][25] = {""};

  int size = sizeof(age) / sizeof(age[0]);

  for ( int i = 0; i < size; ++i ) {

    takeTheSentence(&age[i], gender[i]);
    
    if ( strcmp(gender[i], "feminino") != 0 && strcmp(gender[i], "masculino") != 0 ) {
      
      puts("Gênero não encontrado");
      
      return 0;
    
    }

    totallyAge += age[i];
  }
  
  printf("\033[2J");

  for ( int i = 0; i < size; ++i ) {
    
    if ( strcmp(gender[i], "feminino") == 0 ) {
    
      ++wemanRegistered;
    
    }
    
    if ( strcmp(gender[i], "feminino") == 0 && age[i] > 20 ) {
    
      ++wemanOverTwenty;
    
    }

    if ( strcmp(gender[i], "masculino") == 0 ) {
      
      ++manRegistred;
      
      totally += age[i];
    
    }
  
  }
  
  gradeMan = (float) totally / manRegistred;
  
  gradeGrup = (float) totallyAge / size;

  printf("|————————————————————————————\n");
  
  for ( int i = 0; i < size; ++i ) {
   
    printf("| Gênero: %s %s Idade: %d\n", gender[i], (strcmp(gender[i], "feminino") == 0 ) ? " |" : "|", age[i]);
  
  }
  
  printf("| Quantia de mulheres que foram cadastradas: %d\n| Quantia de homens que foram cadastrados: %d\n| Média de idade do grupo: %.2f\n| Média de idade dos homens: %.2f\n| Quantia de mulheres acima de vinte: %d\n", wemanRegistered, manRegistred, gradeGrup, gradeMan, wemanOverTwenty);
   
  printf("|————————————————————————————\n");
  
  return 0;

}

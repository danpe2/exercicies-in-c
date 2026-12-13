#include <stdio.h>
#include <string.h>
#include <unistd.h>

/*

59) Crie um programa que leia o sexo e a idade de várias pessoas. O programa vai perguntar se o usuário quer continuar ou não a cada pessoa. No final, mostre: 

a) qual é a maior idade lida [✓]
b) quantos homens foram cadastrados [✓]
c) qual é a idade da mulher mais jovem [✓]
d) qual é a média de idade entre os homens [✓]

*/
int ask(int* age, char* gender) {
  printf("\033[2J");
  printf("[feminino] ou [masculino]\nDigite o sexo desta pessoa\n");
  printf("> ");
  scanf("%s", gender);
  printf("Digite a idade desta pessoa\n");
  printf("> ");
  scanf("%d", age);
  return 0;
}

int main(int argc, char* argv[]) {
 
  int age[100] = {0}, 
      olderAge = 0, 
      registredMen = 0,
      youngWomanAge = 0,
      sum = 0;
  float averegeMen = 0.0;
  
  char gender[100][15] = {""};

  int quantiti = 0;

  for ( int i = 0; i < 100; ++i ) {
    
    ask(&age[i], gender[i]);
    
    char input[1] = "";
    
    if ( strcmp(gender[i], "masculino") == 0 ) { 
      ++registredMen;
      ++quantiti;
      sum += age[i];
    } else { 
      if ( i >= 2 ) { 
        if ( age[i-1] < age[i] ) { 
          youngWomanAge += age[i-1]; 
        }
      }
    }
    
    if ( i >= 2 ) { 
      if ( age[i-1] > age[i] ) { 
        olderAge += age[i-1]; 
      }
    }
    printf("Deseja sair [[s] ou [n]]: ");
    scanf("%s", input);
    
    if ( strcmp(input, "s") == 0 ) {
      break;
    }
  }
  
  averegeMen = (float) sum / quantiti; 
  printf("\033[2J");
  printf("Maior idade lida: %d\nQuantos homens foram cadastrados: %d\nIdade da mulher mais jovem: %d\nMédia de idade entre os homens: %.2f\n\n", olderAge, registredMen, youngWomanAge, averegeMen);
 
  return 0;

}


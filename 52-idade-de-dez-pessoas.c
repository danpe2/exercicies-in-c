#include <stdio.h>
// #include <stdlib.h>


/*

52) Crie um algoritmo que leia a idade de 10 pessoas, mostrando no final:

a) Qual é a média de idade do grupo
b) Quantas pessoas tem mais de 18 anos
c) Quantas pessoas tem menos de 5 anos
d) Qual foi a maior idade lida

*/

#define clear printf("\033[2J")

int show(int positionLine) {
  
  clear;
  
  printf("Digite a idade desta pessoa: [%d]\n", positionLine);
  
  printf("> ");
  
  return 0;

}

int main() {
  
  int agePeople[10] = {0},
      
      greaterThanEighteen = 0,
      
      lessThanFive = 0,
      
      greaterAgeBetween = 0;
 
  float avarege = 0.0;
  
  int size = sizeof(agePeople) / sizeof(agePeople[0]);
  
  for ( int i = 0; i < size; ++i ) {
    
    show(i);
    
    scanf("%d", &agePeople[i]);

    if ( i > 2 ) {
      if ( agePeople[i] > agePeople[i+1] ) {
        greaterAgeBetween = agePeople[i];
      }
    }
  }

  int sum = 0;
  
  for ( int i = 0; i < size; ++i ) {
    
    sum += agePeople[i];
    
    if ( agePeople[i] > 18 ) {
      
      greaterThanEighteen += 1;
    
    }
    
    if ( agePeople[i] < 5 ) {
      
      lessThanFive += 1;

    }
  
  }
    
  
  avarege = (float) sum / size;
  
  printf("————————————————————————————\nMédia: %.2f\nQuantia de pessoas maiores que dezoito(18): %d\nQuantia de pessoas menores que cinco(5): %d\nMaior idade: %d\n————————————————————————————", avarege, greaterThanEighteen, lessThanFive, greaterAgeBetween);

  return 0;
}













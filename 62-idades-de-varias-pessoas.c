#include <stdio.h>
#include <string.h>

/*

62) Faça um programa usando a estrutura “faça enquanto” que leia a idade de várias pessoas. A cada laço, você deverá perguntar para o usuário se ele quer ou não continuar a digitar dados. No final, quando o usuário decidir parar, mostre na tela:
a) Quantas idades foram digitadas [✓]
b) Qual é a média entre as idades digitadas
c) Quantas pessoas tem 21 anos ou mais. [✓]




*/

int main(int argc, char* argv[]) {
  
  int input_user[20] = {0};
  
  int ages = 0,
     
      greater_then_twenty_one = 0;
  
  float averege = 0.0;

  int size = 0;

  while (1 > 0) {

    printf("Digite o um número\n");
    
    printf("> ");
    
    scanf("%d", &input_user[size]);
    
    if ( input_user[size] > 21 ) {
      
      ++greater_then_twenty_one;
   
    }
    
    ages += input_user[size];
    
    ++size;

    char sair[2] = "";
    
    printf("Digite [s] para sair caso queira\n");
    
    printf("> ");
    
    scanf("%s", sair);
    
    sair[strcspn(sair, "\n")] = '\0';
    
    if ( strcmp(sair, "s") == 0 ) {
      break;
    }
    
    /*
    int c;
    
    while ((c = getchar()) != '\n' && c != EOF);
    */
  }
  averege = (float)ages / size; // Averge between peoples.
  
  printf("\033[2J");
  
  printf("Quantia de idades lidas: %d\nMédia das idades digitadas: %.2f\nQuantas pessoas têm mais de 21 ou mais: %d\n\n", size, averege, greater_then_twenty_one);
  
  for ( int i = 0; i < size; ++i ) {
   
    printf("Idade %d:", i);
    
    if ( input_user[i] > 21 ) {
    
      printf(" %d > 21\n", input_user[i]);
    
    }
    
    else {
    
      printf(" %d\n", input_user[i]);
    
    }
 
  }

  return 0;
}







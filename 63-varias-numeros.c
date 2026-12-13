#include <stdio.h>

/*

63) Crie um programa usando a estrutura “faça enquanto” que leia vários números. A cada laço, pergunte se o usuário quer continuar ou não. No final, mostre na tela:

a) O somatório entre todos os valores [✓]
b) Qual foi o menor valor digitado [✓]
c) A média entre todos os valores [✓]
d) Quantos valores são pares [✓]

*/

int main(int argc, char* argv[]) {
  
  int input_number[20] = {0};

  int sum_between_numbers = 0,
   
      lowest_input_number = 0,
      
      pairs_numbers = 0;
  
  float averege = 0.0;

  int size = 0;

  while (1 > 0) {
    
    printf("Digite um número\n");
    
    printf("> ");

    scanf("%d", &input_number[size]);

    int c;
    
    while ((c = getchar()) != '\n' && c != EOF);
    
    char chtr[2] = "";
    
    printf("Digite [s] para sair\n");

    printf("> ");
    
    scanf("%s", chtr);
    
    chtr[strcspn(chtr, "\n")] = '\0';
    
    if ( strcmp(chtr, "s") == 0 ) {
    
      break;
    
    }
    
    if ( input_number[size] % 2 == 0 ) {
    
      ++pairs_numbers;
    
    }
    
    sum_between_numbers += input_number[size];
    
    ++size;
  
  }

  for ( int i = 0; i < size; ++i ) {
    if ( (input_number[i] < input_number[i + 1]) ) {
      lowest_input_number = input_number[i];
    }
  }
  
  averege = (float)sum_between_numbers / size;

  printf("Somatória entre todos os números: %d\n",
      sum_between_numbers);
  printf("Menor valor digitado: %d\n", 
      lowest_input_number);
  printf("Média entre todos os valores: %.2f\n", 
      averege);
  printf("Quantos valores são pares: %d\n", 
      pairs_numbers);

  return 0;
}


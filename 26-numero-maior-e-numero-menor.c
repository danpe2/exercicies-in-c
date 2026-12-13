#include <stdio.h>


/*

26) Escreva um algoritmo que leia dois números inteiros e compare-os, mostrando na tela uma das mensagens abaixo:

  
  - O primeiro valor é o maior
  - O segundo valor é o maior
  - Não existe valor maior, os dois são iguais


*/


int verification(int x, int y) {

  if ( x > y ) {

    printf("— O primeiro x é o maior\n");

  }
  else if ( x < y ) {

    printf("— O segundo y é o maior\n");

  }
  else if ( x == y ) {

    printf("— O valores x e y são iguais\n");

  }
  else {
    
    return 1;

  }

  return 0;
}


int main() {

  int firstNumber = 0,
      secondNumber = 0;

  puts("\n\tComparação de números; se maior ou não\n");

  printf("Digite o primeiro número: x = ");

  scanf("%d", &firstNumber);

  printf("Digite o segundo número: y = ");

  scanf("%d", &secondNumber);

  verification(firstNumber, secondNumber);

  return 0;
}







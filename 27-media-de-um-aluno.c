#include <stdio.h>


/*

27) Crie um programa que leia duas notas de um aluno e calcule a sua média, mostrando uma mensagem no final, de acordo com a média atingida:
 

    - Média até 4.9: REPROVADO
    - Média entre 5.0 e 6.9: RECUPERAÇÃO
    - Média 7.0 ou superior: APROVADO

*/



int averegeStudant(float x, float y) {
  float result = x + y / 2;

  if ( result <= 4.9 ) {
    
    puts("— REPROVADO");
 
  }
  else if ( result >= 5.0 && result <= 6.9 ) {

    puts("— RECUPERAÇÃO");

  }
  else if ( result >= 7.0 ) {

    puts("— APROVADO");

  }
  else {
    return 1;
  }
  return 0;
}

int main() {

  float grade1 = 0.0,
        grade2 = 0.0;

  puts("\n\tCalculando média de um aluno\n");

  printf("Digite a primeira nota: ");

  scanf("%f", &grade1);

  printf("Digite a segunda nota: ");

  scanf("%f", &grade2);
  
  averegeStudant(grade1, grade2);

  return 0;
}



    







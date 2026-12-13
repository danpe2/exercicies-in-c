#include <stdio.h>

/*

19) Crie um algoritmo que leia o nome e as duas notas de um aluno, calcule a sua média e mostre na tela. 

No final, analise a média e mostre se o aluno teve ou não um bom aproveitamento (se ficou acima da média 7.0).


*/

int averegeStudant() {
  float grade1 = 0, 
        grade2 = 0,
        averege = 0;

  puts("\n\tMédia Do Aluno\n");
  printf("Digite a primeira nota:");
  scanf("%f", &grade1);
  printf("Digite a segunda nota:");
  scanf("%f", &grade2);

  averege = (float)(grade1+grade2)/2;

  if ( averege > 7.0 ) {
    printf("Acima da média, passou!\nParabêns pelos: %.2f\n\n", averege);
  }
  else if ( averege <= 4.0 ) {
    printf("Você reprovado, não desânime\nSua nota: %.1f\n\n", averege);
  }
  else {
    printf("Você passou!\nSua nota: %.1f\n\n", averege);
  }


  return 0;
}

int main(void) {
  averegeStudant();
  return 0;
}








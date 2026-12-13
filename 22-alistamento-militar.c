#include <stdio.h>
//#include <string.h>
//#include <stdlib.h>
//#include <math.h>

/*

22) Escreva um programa que leia o ano de nascimento de um rapaz e mostre a sua situação em relação ao alistamento militar.

  - Se estiver antes dos 18 anos, mostre em quantos anos faltam para o 
 alistamento.
  
  - Se já tiver depois dos 18 anos, mostre quantos anos já se passaram do 
  alistamento.

*/

int alistamento() {
  int year_born = 0, after = 0, before = 0;
  puts("\n\tAlistamento permitido\n");
  printf("Digite o ano que você nasceu:");
  scanf("%d", &year_born);

  after = (18 - (2026 - year_born));
  before = (2026 - year_born - 18);

  if ( (2026 - year_born) <= 18 ) {

    printf("\nSua idade: %d\nIdade que falta: %d\n", (2026 - year_born), after);

  } 
  else if ( ( 2026 - year_born ) > 18 ) {

    printf("\nSua idade: %d\nIdade que passou do alistamento: %d\n", (2026 - year_born), before);
  }
  else {
    puts("Inválido");
  }
  return 0;
}




int main() {
  alistamento();





  return 0;
}






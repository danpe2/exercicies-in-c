#include <stdio.h>


/*

21) Faça um algoritmo que leia um determinado ano e mostre se ele é ou não BISSEXTO.

*/



int main() {
  
  while (10) {

  int year = 0; 
  puts("\n\tAno Bissexto\n");
  printf("Digite um ano:");
  scanf("%d", &year);
  
  if ( ( year % 4 == 0 && year % 100 != 0) || year % 400 == 0 ) {

    printf("\nÉ um ano bissexto: %d\n", year);

  }
  else {

    printf("\nNão é um ano bissexto: %d", year);

  }
  }

  return 0;
}



























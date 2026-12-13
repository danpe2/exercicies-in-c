#include <stdio.h>
// #include <string.h>
// #include <stdlib.h>
// #include <math.h>

/*


18) Faça um programa que leia o ano de nascimento de uma pessoa, calcule a idade dela e depois mostre se ela pode ou não votar.

*/

int detecterTheAgeForVote() {
  int bornYear = 0, calcTheBornAge = 0;
  puts("\n\tVocê é permitido a votar ?\n");
  printf("Digite o ano de nascimento:");
  scanf("%d", &bornYear);

  calcTheBornAge = (int)(2026 - bornYear); 
  // Idade.
  // atual.
  
  if ( calcTheBornAge >= 18 ) {
    puts("Você esta apto(a) à votar");
    printf("Sua idade: %d\nIdade Necessaria: %d\n\n", calcTheBornAge, 18);
  }
  else {
    puts("Vocé não esta apto(a) à votar");
  }
  return 0;
}

int main() {
  detecterTheAgeForVote();
  return 0;
}














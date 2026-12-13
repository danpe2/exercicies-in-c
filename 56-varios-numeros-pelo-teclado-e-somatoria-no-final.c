#include <stdio.h>

/*
 * 56) Crie um programa que leia vários números pelo teclado e mostre no final o somatório entre eles.
 * Obs: O programa será interrompido quando o número 1111 for digitado
 *
*/


int main() {
  long long int sum = 0;
  while (1) {
    printf("\033[2J");
    long long int numbers = 0;
    printf("Digite o número\n");
    printf("$> ");
    scanf("%lli", &numbers);
    if ( numbers == 1111 ) { break; }
    sum += numbers;
  }
  printf("A soma dos números digitados: %lli\n", sum); 
  return 0;
}

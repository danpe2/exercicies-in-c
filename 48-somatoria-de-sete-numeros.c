#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*

48) Faça um programa que leia 7 números inteiros e no final mostre o somatório entre eles

*/


int show(char*  sentence) {
  system("clear");
  sentence[strcspn(sentence, "\n")] = '\0';
  if ( sentence == NULL ) { 
    return 0;
  }
  printf("Digite o %s\n", sentence);
  printf("> ");
  return 0;
}

int main() {
  int num[7] = {0};
  int sum = 0;
  char sentence[7][15] = {
    "primeiro",
    "segundo",
    "terceiro",
    "quarto",
    "quinto",
    "sexto",
    "setimo"
  };
  puts("\n\tSum between seven numbers\n");
  int sizeArray = sizeof(sentence) / sizeof(sentence[0]);
  for ( int i = 0; i < sizeArray; ++i ) {
    show(sentence[i]);
    scanf("%d", &num[i]);
  }
  sum = num[0] + num[1] + num[2] + num[3] + num[4] + num[5] + num[6];
  printf("Números:\n");
  for ( int i = 0; i < 7; ++i ) {
    printf("[%d] ", num[i]);
  }
  printf("A soma dos números é: %d\n", sum);
  return 0;
}










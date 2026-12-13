#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*

49) Crie um programa que leia 6 números inteiros e no final mostre quantos deles são pares e quantos são ímpares.

*/

#define clear system("clear")
int show(char* sentence) {
  clear;
  printf("[Seis números, quantos impares e pares]\nDigite o %s\n", sentence);
  sentence[strcspn(sentence, "\n")] = '\0';
  if ( sentence == NULL ) { return 0; }
  printf("> ");
  return 0;
};
int main(int argc, char* argv[]) {
  int num[6] = {0};
  int evenNumber = 0,
      addNumber = 0;
  char sentence[6][15] = {
    "primeiro",
    "segundo",
    "terceiro",
    "quarto",
    "quinto",
    "sexto"
  };
  int size = sizeof(sentence) / sizeof(sentence[0]);
  for ( int i = 0; i < size; ++i ) {
    show(sentence[i]);
    scanf("%d", &num[i]);
  }
  for ( int i = 0; i < size; ++i ) {
    if ( num[i] % 2 == 0 ) {
      ++evenNumber;
    }
    else {
      ++addNumber;
    }
  }
  // printf("Quantia de números: %d\n", 6);
  // printf("Quantia de números pares: %d\n", evenNumber);
  // printf("Quantia de números impares: %d\nNúmeros: ", addNumber);
  // int a = 0, b = 0, c = 0;
  for ( int i = 0; i < 1; ++i ) {
    // ++a, ++b, ++c;
    // if ( a == 1 ) {
    printf("Quantia de números: %d\n", 6);
    // }
    // if ( b == 1 ) {
    printf("Quantia de númeroe pares: %d\n", evenNumber);
    // }
    for ( int j = 0; j < size; ++j ) {
      printf("[%d] ", (num[j] % 2 == 0) ? num[j] : 0);
    }
    printf("\nQuantia de números impares: %d\n", addNumber);
    for ( int k = 0; k < size; ++k ) {
      printf("[%d] ", (num[k] % 2 != 0) ? num[k] : 0);
    }
    printf("\nNúmeros:\n");
    for ( int l = 0; l < size; ++l ) {
      printf("[%d] ", num[l]);
    }
  }
  return 0;
}






















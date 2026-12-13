#include <stdio.h>

/*
51) Faça um aplicativo que leia o preço de 8 produtos. No final, mostre na tela qual foi o maior e qual foi o menor preço digitados.*/

int takeTheInput(char NamePosition[]) {
  printf("\033[2J");
  printf("Digite o %s\n", NamePosition);
  printf("> ");
  return 0;
}

int main(int argc, char* argv[]) {
  int numbers[8] = {0},
      maior[] = {0},
      menor[] = {0};
  char position[8][25] = {
    "primeiro",
    "segundo",
    "terceiro",
    "quarto",
    "quinto",
    "sexto",
    "setimo",
    "oitavo"
  };
  int length = sizeof(numbers) / sizeof(numbers[0]);
  for ( int i = 0; i < length; ++i ) {
    takeTheInput(position[i]);
    scanf("%d", &numbers[i]);
  }
  printf("\033[2J");
  for ( int i = 0; i < length; ++i ) {
    if ( numbers[i] > numbers[i+1] ) {
      maior[i] = numbers[i];
    }
    if ( numbers[i] < numbers[i+1] ) {
      menor[i] = numbers[i];
    }
  }
  for ( int i = 0; i < 1; ++i ) {
    printf("Preços maiores:\n");
    for ( int k = 0; k < length; ++k ) {
      printf("[%d] ", maior[k]);  
    }
    printf("\nPreços menores:\n");
    for ( int j = 0; j < length; ++j ) {
      printf("[%d] ", menor[j]);  
    }  
  }
  return 0;
}

#include <stdio.h>
#include <stdint.h>

/*

2) Faça um programa que leia o nome de uma pessoa e mostre uma mensagem de boasvindas para ela:

Ex:

Qual é o seu nome? João da Silva
Olá João da Silva, é um prazer te conhecer!

*/

int main(void) {
  char name[50];
  printf("Dígite seu nome: ");
  scanf("%s", name);
  printf("Boa-vindas %s", name);
}


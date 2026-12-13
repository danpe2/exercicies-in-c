#include <stdio.h>
#include <string.h>

/*

77) Faça um programa que leia 7 nomes de pessoas e guarde-os em um vetor. No final, mostre uma listagem com todos os nomes informados, na ordem inversa daquela em que eles foram informados.

*/

int main(int argc, char* argv[]) {
  char people_vet[7][25] = {""};
  char head[7][15] = {
    "first",
    "second",
    "thirth",
    "forth",
    "fifth",
    "sixth",
    "seveth"
  };
  for ( int x = 0; x < 7; ++x ) {
    printf("Input %s name here\n", head[x]);
    printf("> ");
    fgets(people_vet[x], 25, stdin);
    people_vet[x][strcspn(people_vet[x], "\n")] = '\0';
  };
  printf("\033[2J");
  printf("{People inputted below}\n");
  for ( int x = 0; x < 7; ++x ) {
    printf("Person[%d]: is %s\n", x, people_vet[x]);
  }
  printf("{End}\n");


  return 0;
}













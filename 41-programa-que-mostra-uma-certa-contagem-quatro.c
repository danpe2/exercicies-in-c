#include <stdio.h>
#include <stdlib.h>

/*

41) Desenvolva um programa que mostre na tela a seguinte contagem:
100 95 90 85 80 ... 0 Acabou!

*/

#define clear system("clear")

int main(int argc, char* argv[]) {
  clear;
  int num = 0;
  printf("Digite uma quantia maior do que 5: ");
  scanf("%d", &num);
  for ( int i = num; i >= 0; i-=5 ) {
    printf(" %d", i);
  }
  return 0;
}

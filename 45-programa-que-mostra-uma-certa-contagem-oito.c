#include <stdio.h>
#include <stdlib.h>



/*

46) Crie um programa que calcule e mostre na tela o resultado da soma entre 6 + 8 + 10 + 12 + 14 + ... + 98 + 100.

*/


int main(int argc, char* argv[]) {
  system("clear");
  for ( int i = 6; i <= 100; i+=2 ) {
    for ( int j = 2; i == 2; j+=2 ) {
      i+=j;
    }
    printf("[%d] + ", i);
  }
  return 0;
}








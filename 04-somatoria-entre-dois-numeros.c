#include <pthread.h>
#include <stdio.h>


/*

4) Desenvolva um algoritmo que leia dois números inteiros e mostre o somatório entre eles.
Ex:
Digite um valor: 8
Digite outro valor: 5
A soma entre 8 e 5 é igual a 13.

*/

int soma(int n1, int n2, int result) {
  printf("\nSoma entre %d e %d é %d", n1, n2, result);
  return 0;
}

int main(void) {
  int n1, n2, result;
  puts("Programa De Somar Em C (linguagem)");
  puts("Dígite os números;"); // defoult print.
  printf("~$:"); // the conjunto of scanf().
  scanf("%d", &n1); // get the numbs.
  printf("~$:");
  scanf("%d", &n2);
  result = n1+n2; // Soma-se os números.

  soma(n1,n2,result);
}

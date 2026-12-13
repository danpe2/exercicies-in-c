#include <stdio.h>


/*

7) Crie um algoritmo que leia um número real e mostre na tela o seu dobro e a sua terça parte.
Ex: 
Digite um número: 3.5
O dobro de 3.5 é 7.0
A terça parte de 3.5 é 1.16666

*/


int main(void) {
  float real_number;
  puts("\nDígite um número real");
  printf("~$:");
  scanf("%f", &real_number);
  printf("Dobro de %.1f é %.2f\nA terça parte de %.1f é %.5f", real_number, (real_number*2), real_number, (real_number/3));
}












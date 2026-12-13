#include <stdio.h>



/*

6) Faça um programa que leia um número inteiro e mostre o seu antecessor e seu sucessor.
Ex: 
Digite um número: 9
O antecessor de 9 é 8
O sucessor de 9 é 10

*/


int main(void) {
  int num, sum, minus;
  puts("Sucessor e antecessor. Dígite um número");
  printf("~$:");
  scanf("%d", &num);
  sum = num+1, minus = num-1;
  printf("\nO sucessor de %d é %d\nO antecessor de %d é %d\n", num, sum, num, minus);
}









#include <stdio.h>


/*

10) Faça um algoritmo que leia a largura e altura de uma parede, calcule e mostre a área a ser pintada e a quantidade de tinta necessária para o serviço, sabendo que cada litro de tinta pinta uma área de 2metros quadrados.


Pedir: largura e altura de uma parede.
Multiplicar: largura e altura e dívidir por 2.

*/


int main(void) {
  int width, height;
  puts("Digite a largura e altura da parede a ser pintada");
  printf("Dígite a largura:");
  scanf("%d", &width);
  printf("Dígite a altura:");
  scanf("%d", &height);
  printf("A área:%d\nQuantia de tinta para pintar essa parede: %d",(width*height), (width*height)/2);

  return 0;
}








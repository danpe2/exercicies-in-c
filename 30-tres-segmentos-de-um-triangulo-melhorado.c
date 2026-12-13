#include <stdio.h>

/*

30) [DESAFIO] Refaça o algoritmo 25, acrescentando o recurso de mostrar que tipo de triângulo será formado: 
 
  - EQUILÁTERO: todos os lados iguais
  - ISÓSCELES: dois lados iguais
  - ESCALENO: todos os lados diferentes

*/

/*

25) [DESAFIO] Crie um programa que leia o tamanho de três sgmentos de reta. 

Analise seus comprimentos e diga se é possível formar um triângulo com essas retas. Matematicamente, para três segmentos formarem um triângulo, o comprimento de cada lado deve ser menor que a soma dos outros dois.

*/




int detectTheSegments(int frt_seg, int scd_seg, int frth_seg) {

  if ( 
      frt_seg == frth_seg && 
      scd_seg == frt_seg && 
      frth_seg == scd_seg 
      ) {

    puts("EQUILÁTERO: todos os lados iguais");

  }
  
  else if ( 

      frt_seg == scd_seg && frt_seg != frth_seg ||
      scd_seg == frth_seg && frth_seg != frt_seg ||
      frt_seg == frth_seg && frth_seg != scd_seg

      ) {
    
    puts("ISÓSCELES: dois lados iguais");

  }
  else if ( frt_seg != frth_seg  && scd_seg != frt_seg && frth_seg != scd_seg ) {
    
    puts("ESCALENO: todos os lados diferentes");
  
  }

  else {

    puts("Valor inválido");

  }
  return 0;
}



int main() {
  int x = 0,
      y = 0,
      z = 0;

  puts("\n\tDescubrindo o tipo de triângulo com base nos segmentos\n");
  printf("Digite o primeiro segmento: ");
  scanf("%d", &x);
  printf("Digite o segundo segmento: ");
  scanf("%d", &y);
  printf("Digite o terceiro segmento: ");
  scanf("%d", &z);

  detectTheSegments(x, y, z);

  return 0;
}
  

    
















#include <stdio.h>



/*

25) [DESAFIO] Crie um programa que leia o tamanho de três segmentos de reta. 
Analise seus comprimentos e diga se é possível formar um triângulo com essas 
retas. Matematicamente, para três segmentos formarem um triângulo, o comprimento 
de cada lado deve ser menor que a soma dos outros dois.

*/



// Caso a soma dos dois segmentos laterais sejam maior que a base do último segmento, dará para fazer um triângulo, caso contrário, não dará.
// 5 + 5 >? 15 = sim logo darár sim para fazer um triângulo.


int detect(int x, int y, int z) {
  
  if ( ( x + y ) >= z ) {
    
    printf("Sim, pode-se criar um triângulo com esses segmentos: %d > %d\n", (x + y), z);

  }
  else if ( ( x + y ) < z ) {

    printf("Não, não dá para criar um triângulo com esses segmentos: %d < %d\n", (x + y), z);

  }
  else {
    perror("não digitou nada /ou saíu");
    puts("Inválido");
    return 1;
  }

  return 0;
}


int main() {
  int segments[] = {};
  
  puts("\n\tDetectando se com segmentos é possível criar um triângulo\n");

  for ( int i = 0; i < 3; ++i) {
    printf("Digite o primeiro segmento: ");
    if ( scanf("%d", &segments[i]) == 0 ) {
      return 0;
    }
  }

  detect(segments[0], segments[1], segments[2]);

  return 0;
}









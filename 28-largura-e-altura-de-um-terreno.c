#include <stdio.h>
// #include <string.h>
/*

28) Faça um programa que leia a largura e o comprimento de um terreno retangular, calculando e mostrando a sua área em m2. O programa também devemostrar a classificação desse terreno, de acordo com a lista abaixo.

    - Abaixo de 100m2 = TERRENO POPULAR
    - Entre 100m2 e 500m2 = TERRENO MASTER
    - Acima de 500m2 = TERRENO VIP

*/

#define red "\x1b[33m"
#define back "\x1b[41m"
#define res "\x1b[0m"

int classification(int width, int height) {

  unsigned int m = width*height;

  if ( m < 100 ) {

    printf("%sTERRENO POPULAR%s: %dM²\n", red, res, m);

  }
  else if ( m >= 100 && m <= 500 ) {

    printf("%sTERRENO MASTER%s: %dM²\n", red, res,  m);

  }
  else if ( m > 500 ) {

    printf("%sTERRENO VIP%s: %dM²\n", red, res, m);

  }
  else {
    puts("Inválido");
  }

  return 0;
}

int main() {

  int width = 0,
      height = 0;

  puts("\n\tVêrificador de terreno por tamanho\n\n");
  printf("%s%sDigite a largura do terreno em métros%s: ", back, red, res);
  scanf("%d", &width);
  printf("%s%sDigite a altura do terreno em métros%s: ", back, red, res);
  scanf("%d", &height);

  classification(width, height);

  return 0;
}

















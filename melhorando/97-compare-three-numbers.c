#include <stdio.h>
// #include <string.h>
#include <stdlib.h>

/*

97) Refaça o exercício 91, só que agora em forma de função Maior(), mas faça uma adaptação que vai receber TRÊS números como parâmetro e vai retornar qual foi o maior entre eles.


*/
int bigger(int num1, int num2, int num3) {
  int bigger = 0;
  int numbers[3] = {num1, num2, num3};
  for (int x=0;x<3;++x){
    if (numbers[x] > numbers[x+1] && bigger < numbers[x]) {
      bigger = numbers[x];
    }
  }
  printf("Maior número: %d\n", bigger);
  return 0;
}
int main(int argc, char**argv) {
  if (argc < 2){
    printf("Entre com trê números: 5 4 6\n");
    return 0;
  }
  int num1 = atoi(argv[1]), num2 = atoi(argv[2]), num3 = atoi(argv[3]);
  bigger(num1, num2, num3);
  return 0;
}

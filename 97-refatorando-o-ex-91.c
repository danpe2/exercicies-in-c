#include <stdio.h>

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
int main(void) {
  bigger(6, 7, 9);
  return 0;
}

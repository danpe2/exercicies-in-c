#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/*

98) Crie um programa que tenha uma função SuperSomador(), que vai receber dois números como parâmetro e depois vai retornar a soma de todos os valores no intervalo entre os valores recebidos.

Ex:

SuperSomador(1, 6) vai somar 1 + 2 + 3 + 4 + 5 + 6 e vai retornar 21 
SuperSomador(15, 19) vai somar 15 + 16 + 17 + 18 + 19 e vai retornar 85

*/
int SuperSum(int number_one, int number_two) {
  int superSumVar = 0;
  for (int x = number_one; number_one <= number_two; ++number_one) {
    superSumVar += number_one;
  }
  return superSumVar;
}
int main(int argc, char** argv) {
  if (argc < 3) {
    printf("\033[41mNo fould option\033[0m\n");
    printf("print the log with: SUPERSUM [number1] [number2] -log\n");
    return 0;
  }
  int num1 = atoi(argv[1]),
      num2 = atoi(argv[2]);
  printf("The SuperSum between %d and %d is: %d\n", num1, num2, SuperSum(num1, num2));
  return 0;
}





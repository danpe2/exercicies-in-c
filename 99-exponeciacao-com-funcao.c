#include <stdio.h>
// #include <math.h>



/*

99) Faça um programa que possua uma função chamada Potencia(), que vai receber dois parâmetros numéricos (base e expoente) e vai calcular o resultado da exponenciação.
Ex: Potencia(5,2) vai calcular 52 = 25

*/
int EitaPotencia(int base, int exponentiation){
  int result = 1;
  for(int x=0;x<exponentiation;++x){
    result=result*base;
  }
  return result;
}

int main(void){
  int base = 5;
  int exponentiation = 3;
  printf("%d^%d = %d\n", base, exponentiation, EitaPotencia(base,exponentiation));

  return 0;
}

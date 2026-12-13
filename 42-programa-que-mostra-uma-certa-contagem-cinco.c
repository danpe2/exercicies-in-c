#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
/*


42) Faça um algoritmo que pergunte ao usuário um número inteiro e positivo qualquer e mostre uma contagem até esse valor:
Ex: Digite um valor: 35
Contagem: 1 2 3 4 5 6 7 ... 33 34 35 Acabou!


*/

int main(int argc, char* argv[]) {
  system("clear");
  int amout = 0;
  printf("Digite uma quantia qualquer positiva: ");
  scanf("%d", &amout);
  for ( int i = 0; i <= amout; ++i ) {
    printf("Quantia até o certo número: %d\n", i);
    sleep(1);
  }
  return 0;
}





#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <unistd.h>

/*

83) [DESAFIO] Crie uma lógica que preencha um vetor de 20 posições com números aleatórios (entre 0 e 99) gerados pelo computador. 

Logo em seguida, mostre os números gerados e depois coloque o vetor em ordem crescente, mostrando no final os valores ordenados.

*/

int main(void) {
  srand(time(NULL));
  int min = 0, max = 99;
  int number_vetor[20] = {0};
  int size = sizeof(number_vetor) / sizeof(number_vetor[0]);

  for (int x = 0; x < 20; ++x) {
    int random = rand() % (max - min + 1) + min;
    number_vetor[x] = random;
  }
  
  for (int x = 0; x < size - 1; ++x) {
    for (int y = 0; y < size - 1 - x; ++y) {

      // Obvimante compara se um é maior que outro.
      if (number_vetor[y] >= number_vetor[y + 1]) {
        // caso "x" for maior que o "x + 1": 20 > 5
        // vai adicionar o 20 no temp, temp = 20.
        int temp = number_vetor[y];
        // y aqui abaixo é 20 ainda, 20 agora é 5
        // ele atribuí o valor 5 ao 20.
        number_vetor[y] = number_vetor[y + 1];
        // aqui abaixo o 5 vira 20, ele atribuí o 20 
        // do temp na posição onde o 5 estava que é o "x + 1".
        number_vetor[y + 1] = temp;
        // Então aqui não necessáriamente precisa de uma segunda
        // array para guarda os valores em ordem, ele vai
        // apenas inverter as ordes do array de acordo com o
        // tamanho.
      }
    }
  }
  for (int x = 0; x < size; ++x) {
    printf("[%d]", number_vetor[x]);
  }
      
  return 0;
}













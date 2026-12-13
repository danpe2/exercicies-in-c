#include <stdio.h>



/*

17) Escreva um programa que pergunte a velocidade de um carro. 

Caso ultrapasse 80Km/h, exiba uma mensagem dizendo que o usuário foi multado. 

Nesse caso, exiba o valor da multa, cobrando R$5 por cada Km acima da velocidade permitida.


*/

int velocityProgam() {
  int carVelocityInKm = 0,
      calc = 0;
  puts("\n\tVelocidade Por Multa\n");
  printf("Digite quantos kms o carro estava:");
  scanf("%d", &carVelocityInKm);

  if (carVelocityInKm < 80) {
    puts("\nSem Multa\n");
  }
  else {
    calc = (carVelocityInKm-80)*5;
    printf("\nO carro estava/está acima da velocidade permitida\nMulta de: R$%d\nVelocidade: %dkm\n\n", calc, carVelocityInKm);
  };

  return 0;
}



int main(void) {
  velocityProgam();
  return 0;
}
















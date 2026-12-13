#include <stdio.h>

/*

35) Uma empresa de aluguel de carros precisa cobrar pelos seus serviços. O aluguel de um carro custa R$90 por dia para carro popular e R$150 por dia para carro de luxo. Além disso, o cliente paga por Km percorrido. Faça um programa que leia o tipo de carro alugado (popular ou luxo), quantos dias de aluguel e quantos Km foram percorridos. No final mostre o preço a ser pago de acordo com a tabela a seguir:


- Carros populares (aluguel de R$90 por dia)
- Até 100Km percorridos: R$0,20 por Km
- Acima de 100Km percorridos: R$0,10 por Km
- Carros de luxo (aluguel de R$150 por dia)
- Até 200Km percorridos: R$0,30 por Km
- Acima de 200Km percorridos: R$0,25 por Km
3
*/
int show(int priceCar, int ranKm, float dayRent) {
  printf("\n————————————————————————————\nCarro Alugado Por: %d\nQuilomêtros Percorridos: %d\nValor total: R$%.2f\n————————————————————————————\n", priceCar, ranKm, dayRent);
  return 0;
}

int rentCar(int priceCar, int ranKm, int dayRent) {
  if ( priceCar == 90 && ranKm <= 100 ) {
    float totallyKmPrice = (float)(ranKm*0.20)+(dayRent*90);
    show(dayRent, ranKm, totallyKmPrice);
  }
  else if ( priceCar == 90 && ranKm > 100 ) {
    float totallyKmPrice = (float)(ranKm*0.10)+(dayRent*90);
    show(priceCar, ranKm, totallyKmPrice);
  }
  if ( priceCar == 150 && ranKm <= 200 ) {
    float totallyKmPrice = (float)(ranKm*0.30)+(dayRent*150);
    show(priceCar, ranKm, totallyKmPrice);
  }
  else if ( priceCar == 150 && ranKm > 200 ) {
    float totallyKmPrice = (float)(ranKm*0.25)+(dayRent*150);
    show(priceCar, ranKm, totallyKmPrice);
  }
  if ( priceCar != 90 && priceCar != 150 ) {
    puts("⚠️Valor Do Carro Para Aluguel Não Disponível⚠️");
  }
  return 0;
}

int main() {
  int dayRent = 0,
      ranKm = 0,
      priceCar = 0;
  puts("\nCarro Aluga-se\n————————————————————————————\nR$90 por dia\nR$150 por dia\n————————————————————————————\n");
  printf("Digite o valor do carro que alugou: ");
  scanf("%d", &priceCar);
  printf("Digite quantos dias você usou-o: ");
  scanf("%d", &dayRent);
  printf("Digite quantos quilomêtros foram percorridos com tal: ");
  scanf("%d", &ranKm);
  rentCar(priceCar, ranKm, dayRent);
  return 0;
}






#include <stdio.h>
// #include <string.h>
#include <stdlib.h>
// #include <math.h>


/*

24) Faça um algoritmo que pergunte a distância que um passageiro deseja percorrer em Km. 

Calcule o preço da passagem, cobrando R$0.50 por Km para viagens até 200Km e R$0.45 para viagens mais longas

*/

int show(float priceValue) {
  printf("O preço desta passagem irár ser de: R$%.2f", priceValue);
  return 0;
};

int ticket() {
  int inputKm = 0;
  float calcThePrice200km = 0.0,
        calcThePriceMust = 0.0;
  puts("\n\tPreço é por quilomêtros\n\n");
  printf("Digite quantia de km que irá percorrer: ");
  scanf("%d", &inputKm);
  calcThePrice200km = (float)inputKm*0.50;
  calcThePriceMust = (float)inputKm*0.45;

  if ( inputKm <= 200 ) {

    show(calcThePrice200km);

  }
  else if ( inputKm > 200 ) {

    show(calcThePriceMust);

  }
  else {
    
    puts("Inválido");

  }

  return 0;
}

int main() {
  system("clear");
  ticket();


  return 0;
}



















#include <stdio.h>



/*

33) Escreva um programa para aprovar ou não o empréstimo bancário para a compra de uma casa. 

  O programa vai perguntar o valor da casa;
  o salário do comprador;
  e em quantos anos ele vai pagar. 

Calcule o valor da prestação mensal, sabendo que ela não pode exceder 30% do salário ou então o empréstimo será negad

*/

int loan(int houseValue, int buyerWage, int yearToPay) {
  int house = houseValue,
      buyer = buyerWage,
      yearPay = yearToPay,
      yearInMonth = yearPay * 12;
  float installment = ( float ) buyer * 0.30,
        paidMontly = ( float ) house / yearInMonth;

  if ( paidMontly < installment ) {
    puts("Empréstimo aprovado");
  }
  else {
    puts("Empréstimo negado");
  }
  return 0;
}


int main() {

  int houseValue = 0,
      wageBuyer = 0,
      yearToPay = 0;

  puts("\n\tValídar empréstimo: simulador para uma compra de uma casa\n");
  printf("Digite o valor da casa: ");
  scanf("%d", &houseValue);
  printf("Digite o seu salário: ");
  scanf("%d", &wageBuyer);
  printf("Digite em quantos anos pretende pagar: ");
  scanf("%d", &yearToPay);

  loan(houseValue, wageBuyer, yearToPay);


  return 0;
}

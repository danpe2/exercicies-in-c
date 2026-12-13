#include <stdio.h>
#include <string.h>
#include <stdlib.h>
// #include <math.h>


/*

23) Numa promoção exclusiva para o Dia da Mulher, uma loja quer dar descontos para todos, mas especialmente para mulheres. 

Faça um programa que leia nome, sexo e o valor das compras do cliente e calcule o preço com desconto. 

Sabendo que:


  - Homens ganham 5% de desconto
  - Mulheres ganham 13% de desconto

*/

#define tam 100


int desconto() {
  float woman = 0.0, man = 0.0, input = 0.0;
  char gender[tam] = "",
       wo[tam] = "feminino",
       ma[tam] = "masculino";
  puts("\n\tDesconta especial para o dia das mulheres\n\n\t13% porcento para mulheres para uma leva de produtos.\n\t5% porcento de desconto para homens para uma leva de produtos.\n\n");
  printf("Digite seu gênero: ");
  fgets(gender, tam, stdin);
  gender[strcspn(gender, "\n")] = '\0';
  fflush(stdin);
  printf("Digite o preço dos/do produto: ");
  scanf("%f", &input);

  woman = (input - (input*0.13));
  man = (input - (input*0.05));

  if ( strcmp(gender, wo) == 0 ) {

    printf("\n\nTotal à pagar: R$%.2f\n", woman);

  }
  else if ( strcmp(gender, ma) == 0 ) {

    printf("\n\nTotal à pagar: R$%.2f", man);

  }
  else {
    
    puts("Inválido");
  }
  return 0;
}



int main() {
  system("clear");
  desconto();


  return 0;
}






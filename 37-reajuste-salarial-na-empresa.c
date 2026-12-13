#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*

37) Uma empresa precisa reajustar o salário dos seus funcionários, dando um aumento de acordo com alguns fatores. Faça um programa que leia o salário atual, o gênero do funcionário e há quantos anos esse funcionário trabalha na empresa. No final, mostre o seu novo salário, baseado na tabela a seguir:


  - Mulheres
    - menos de 15 anos de empresa: +5%
    - de 15 até 20 anos de empresa: +12%
    - mais de 20 anos de empresa: +23%
  - Homens
    - menos de 20 anos de empresa: +3%
    - de 20 até 30 anos de empresa: +13%
    - mais de 30 anos de empresa: +25%


*/

int show(float wage, int year, char gender[], float increase) {
  printf("\n————————————————————————————————————————————————————————\n|- Gênero: %s\n|- Anos trabalhados: %d\n|- Aumento: R$%.2f\n|- Ajuste salárial: R$%.2f\n————————————————————————————————————————————————————————", gender, year, increase, wage);
  return 0;
}
int wemanReajust(int wage, int year, char gender[]) {
  if ( year <= 15 ) {
    float reajustNow = (float)wage * 0.05 + wage, // New Value.
          increase = (float)wage * 0.05;
    show(reajustNow, year, gender, increase);
  }
  else if ( year > 15 && year <= 20 ) {
    float reajustNow = (float)wage * 0.12 + wage, // New Value.
          increase = (float)wage * 0.12;
    show(reajustNow, year, gender, increase);
  }
  else if ( year > 20 ) {
    float reajustNow = (float)wage * 0.23 + wage, // New Value.
          increase = (float)wage * 0.23;
    show(reajustNow, year, gender, increase);
  }
  return 0;
}

int manReajust(int wage, int year, char gender[]) {
  if ( year <= 20 ) {
    float reajustNow = (float)wage * 0.03 + wage, // New Value.
          increase = (float)wage * 0.03;
    show(reajustNow, year, gender, increase);
  }
  else if ( year > 20 && year <= 30 ) {
    float reajustNow = (float)wage * 0.13 + wage, // New Value.
          increase = (float)wage * 0.13;
    show(reajustNow, year, gender, increase);
  }
  else if ( year > 30 ) {
    float reajustNow = (float)wage * 0.25 + wage, // New Value.
          increase = (float)wage * 0.25;
    show(reajustNow, year, gender, increase);
  }
  return 0;
}
int validator(int wage, int year, char gender[]) {
  system("clear");
  if ( strcmp(gender, "feminino") == 0 ) {
    wemanReajust(wage, year, gender);
  }
  else if ( strcmp(gender, "masculino") == 0 ) {
    manReajust(wage, year, gender);
  }
  else {
    puts("Valor inválido");
  }
  return 0;
}
int main() {
  system("clear");
  int wageEmployer = 0,
      yearWorkedInEnterprise = 0;
  char genderEmployer[25] = "";
  puts("\n————————————————————————————\n\tReajustador de salário por gênero e anos trabalhados\n\n- Digite o gênero: masculino ou feminino.\n- Digite o salário do funcionário.\n- Dgite quantos anos ele está trabalhando na empresa.\n————————————————————————————\n");
  printf("Digite o gênero do funcionário: ");
  if ( fgets(genderEmployer, sizeof(genderEmployer), stdin) == NULL || strcmp(genderEmployer, "\n") == 0 ) {
    puts("Inválido e/ou programa fechado");
    return 0;
  }
  genderEmployer[strcspn(genderEmployer, "\n")] = '\0';
  if ( strcmp(genderEmployer, "masculino") != 0 && strcmp(genderEmployer, "feminino") != 0 ) {
    puts("Gênero não encontrado");
    return 0;
  };
  printf("Digite o salârio do funcionário: ");
  scanf("%d", &wageEmployer);
  printf("Digite o quantos anos este trabalha na empresa: ");
  scanf("%d", &yearWorkedInEnterprise);
  validator(wageEmployer, yearWorkedInEnterprise, genderEmployer);

  return 0;
}





















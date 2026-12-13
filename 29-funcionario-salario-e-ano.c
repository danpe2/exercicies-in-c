#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// #include <math.h>

#define max 525

/*

29) Desenvolva um programa que leia o nome de um funcionário, seu salário, quantos anos ele trabalha na empresa e mostre seu novo salário, reajustado de acordo com a tabela a seguir:
 
    - Até 3 anos de empresa: aumento de 3%
    - entre 3 e 10 anos: aumento de 12.5%
    - 10 anos ou mais: aumento de 20%

*/

int theActualWageEmployer(float wage, int yearWorked, char employerName[]) {
  
  // If the emplyer worked for three years;
  float threeYearWorked = wage + ( wage * 0.03 );

  // If the employer worked for beetwin three and ten years;
  float threeAndTenYearWorked = wage + ( wage * 0.125 );

  // If the employer worked most that ten;
  float mostTenWorked = wage + ( wage * 0.20 );

  if ( yearWorked <= 3 ) {
    
    printf("O(A) %s trabalhou por %d anos, aumento R$%.2f\n", employerName, yearWorked, threeYearWorked);

  }
  else if ( yearWorked > 3 && yearWorked <= 10 ) {

    printf("O(A) %s trabalhou por %d anos, aumento R$%.2f\n", employerName, yearWorked, threeAndTenYearWorked);

  }
  else if ( yearWorked > 10 ) {

    printf("O(A) %s trabalhou por %d anos, aumento R$%.2f\n", employerName, yearWorked, mostTenWorked);

  }
  else {
    puts("Inválido");
    return 0;
  }
  return 0;
}

int main() {
  int year = 0;
  char name[max] = "";
  float wage = 0.0;

  puts("\n\tAumento de um funcionário com base nos anos trabalhados\n\n");

  printf("Digite o nome do funcionário: ");
  if ( fgets(name, max, stdin) == NULL ) {
    return 0;
  }
  // name[strcspn(name, "\n")] = '\0';
  name[strlen(name) - 1] = '\0';
  printf("Digite quantos anos este funcionário trabalhou: ");
  scanf("%d", &year);
  printf("Digite o salário do funcionário: ");
  scanf("%f", &wage);

  theActualWageEmployer(wage, year, name);

  return 0;
}

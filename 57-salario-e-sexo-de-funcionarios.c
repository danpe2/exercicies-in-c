#include <stdio.h>
#include <string.h>
#include <unistd.h>

/*

57) Desenvolva um aplicativo que leia o salário e o sexo de vários funcionários. No final, mostre o total de salários pagos aos homens e o total pago às mulheres. O programa vai perguntar ao usuário se ele quer continuar ou não sempre que ler os dados de um funcionário.

*/

int main(int argc, char* argv[]) {
  int  wageEmployer[] = {0};
  char genderEmployer[][25] = {""};
  double wageBoughtForMan = 0.0,
        wageBoughtForWoman = 0.0;
  char exit[1] = "";
  long long int index = 10000000000;
  

  for ( int i = 0; i < index; ++i ) {
    printf("\033[2J");

    printf("\n[Homem] ou [mulher]\nDigite o sexo deste funcionário\n");
    printf("> ");
    scanf("%s", genderEmployer[i]);
    
    genderEmployer[i][strcspn(genderEmployer[i], "\n")] = '\0';
    
    if ( strcmp(genderEmployer[i], "mulher") != 0 && strcmp(genderEmployer[i], "homen") != 0 ) {
      puts("Não encontrado");
      return 0;
    }
    
    printf("Digite o salário pago/a pagar à esse funcionário\n");
    printf("> ");
    scanf("%d", &wageEmployer[i]);
    
    int w = strcmp(genderEmployer[i], "mulher") == 0;
    
    if ( w ) {
      wageBoughtForWoman += wageEmployer[i];
    } else {
      wageBoughtForMan += wageEmployer[i];
    }
    
    printf("Saír [y/s] ou [n]: ");
    scanf("%s", exit);

    exit[strcspn(exit, "\n")] = '\0';
    
    if ( strcmp(exit, "y") == 0 || strcmp(exit, "s" ) == 0 ) {
      puts("Saindo..");
      break;
    }
  }
  sleep(2);
  printf("\033[2J");
  printf("Salário total das mulheres: R$%.2f\nSalário total dos homens: R$%.2f\n", wageBoughtForWoman, wageBoughtForMan);
  return 0;
}





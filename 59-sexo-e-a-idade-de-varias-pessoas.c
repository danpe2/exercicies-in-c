#include <stdio.h>
#include <string.h>

int take(int* age, char* gender) {
  printf("\033[2J");
  printf("Digite o sexo desta pessoa (masculino/feminino)\n");
  printf("> ");
  scanf("%9s", gender);
  printf("Digite a idade desta pessoa\n");
  printf("> ");
  scanf("%d", age);
  return 0;
}

int main(int argc, char* argv[]) {

  int idades[10] = {0};
  char sexo[10][10] = {""};
  int total = 0;

  for ( int i = 0; i < 10; ++i ) {
    char continuar;
    take(&idades[i], sexo[i]);
    ++total;
    printf("Deseja sair [s] ou [n]\n");
    printf("> ");
    scanf(" %c", &continuar);
    if ( continuar == 's' ) {
      break;
    }
  }

  int maiorIdadeDigitada = 0;
  int quantosHomensForamCadastrados = 0, somaDasIdadesDosHomens = 0;
  int idadeDaMulherMaisJovem = 0, temMulher = 0;
  float mediaDeIdadeDosHomens = 0.0;

  for ( int i = 0; i < total; ++i ) {

    if ( idades[i] > maiorIdadeDigitada ) {
      maiorIdadeDigitada = idades[i];
    }

    if ( strcmp(sexo[i], "masculino") == 0 ) {
      ++quantosHomensForamCadastrados;
      somaDasIdadesDosHomens += idades[i];
    }

    if ( strcmp(sexo[i], "feminino") == 0 ) {
      if ( !temMulher || idades[i] < idadeDaMulherMaisJovem ) {
        idadeDaMulherMaisJovem = idades[i];
        temMulher = 1;
      }
    }
  }

  if ( quantosHomensForamCadastrados > 0 ) {
    mediaDeIdadeDosHomens = (float)somaDasIdadesDosHomens / quantosHomensForamCadastrados;
  }

  printf("\033[2J");
  printf("Maior idade digitada: %d\n", maiorIdadeDigitada);
  printf("Quantia de homens que foram cadastrados: %d\n", quantosHomensForamCadastrados);

  if ( temMulher ) {
    printf("Idade da mulher mais jovem: %d\n", idadeDaMulherMaisJovem);
  } else {
    printf("Nenhuma mulher cadastrada\n");
  }

  if ( quantosHomensForamCadastrados > 0 ) {
    printf("Média de idades dos homens: %.2f\n", mediaDeIdadeDosHomens);
  } else {
    printf("Nenhum homem cadastrado\n");
  }

  for ( int i = 0; i < total; ++i ) {
    printf("[%s] [%d]\n", sexo[i], idades[i]);
  }

  return 0;
}

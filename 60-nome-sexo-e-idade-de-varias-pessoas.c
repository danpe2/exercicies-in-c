#include <stdio.h>
#include <string.h>

/*

60) Desenvolva um algoritmo que leia o nome, a idade e o sexo de várias pessoas. O programa vai perguntar se o usuário quer ou não continuar. No final, mostre: 

a) O nome da pessoa mais velha
b) O nome da mulher mais jovem
c) A média de idade do grupo
d) Quantos homens tem mais de 30 anos
e) Quantas mulheres tem menos de 18 anos

*/

int genero(char* sexo)
{
  printf("\033[2J");
  printf("[feminino ou masculino]\n");
  printf("Digite o genêro desta pessoa\n");
  printf("> ");
  fgets(sexo, 15, stdin);
  fflush(stdin);
  sexo[strlen(sexo) - 1] = '\0';
  return 0;
}
int nome(char* nome) {
  printf("\033[2J");
  printf("Digite o nome desta pessoa\n");
  printf("> ");
  fgets(nome, 25, stdin);
  fflush(stdin);
  nome[strlen(nome) - 1] = '\0';
  return 0;
}
int idade(int* idade) {
  printf("\033[2J");
  printf("Digite a idade desta pessoa\n");
  printf("> ");
  scanf("%d", idade);
  int c;
  while ((c = getchar()) != '\n' && c != EOF);
  return 0;
}

int main(int argc, char* argv[]) {

  char nomes[100][25] = {""},
       sexo[100][15] = {""};
  int idades[100] = {0};

  char nome_da_pessoa_mais_velha[25] = "",
       nome_da_mulher_mais_jovem[25] = "";
  int homens_maiores_que_30 = 0,
      mulheres_menores_que_18 = 0;
  float media_de_idade_do_grupo = 0;

  int size = 0;

  for ( int i = 0; i < 100; ++i ) {
    genero(sexo[i]);

    // Caso não seja feminino ou masculino,
    // tira um do (i) e reseta o array.
    if ( strcmp(sexo[i], "feminino") != 0 && strcmp(sexo[i], "masculino") != 0 ) {
      puts("Genêro errado");
      i -= 1;
    } else {
      nome(nomes[i]);
      idade(&idades[i]);
      printf("Sair[s]\n");
      printf("> ");

      // Valídar se a pessoa quer ou não sair.
      char c[2] = "";
      scanf(" %c", c);
      if ( strcmp(c, "s") == 0 ) {
        size += 1; // Adiquiri o tamanho exato do array.
        break;
      } else {
        size += 1;
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);
      }
    }
  }

  int soma_das_idades = 0;
  for ( int i = 0; i < size; ++i ) {
    // Somas as idadea para fazer a média.
    soma_das_idades += idades[i];
    // Pessoa mais velha.
    if ( !(idades[i] < idades[i + 1]) ) {
      snprintf(nome_da_pessoa_mais_velha, sizeof(nomes[i]), "%s", nomes[i]);
    }
    // Nome da mulher mais jovem.
    if ( strcmp(sexo[i], "feminino") == 0 && idades[i] < idades[i + 1] ) {
      snprintf(nome_da_mulher_mais_jovem, sizeof(nomes[i]), "%s", nomes[i]);
    }
    // Homens maiores que trinta anos.
    if ( strcmp(sexo[i], "masculino") == 0 && idades[i] > 30 ) {
      ++homens_maiores_que_30;
    }
    // Mulheres menores que dezoito anos.
    if ( strcmp(sexo[i], "feminino") == 0 && idades[i] < 18 ) {
      ++mulheres_menores_que_18;
    }
  }
  // Média de idade do grupo.
  media_de_idade_do_grupo = (float) soma_das_idades / size;

  printf("\033[2J");
  printf("Nome da pessoa mais velha: %s\n", 
      nome_da_pessoa_mais_velha);
  printf("Nome da mulher mais jovem: %s\n", 
      nome_da_mulher_mais_jovem);
  printf("Mêdia de idade do grupo: %.2f\n",
      media_de_idade_do_grupo);
  printf("Quantos homens têm mais de 30(trinta): %d\n", 
      homens_maiores_que_30);
  printf("Mulheres menores que 18(dezoito): %d\n",
      mulheres_menores_que_18);

  printf("\nPessoas:\n\n————————————————————————————\n");
  for ( int i = 0; i < size; ++i ) {
    printf("Nome: %s|Sexo: %s|Idade: %d\n", nomes[i], sexo[i], idades[i]);
  }
  printf("————————————————————————————\n");


  return 0;
}



#include <stdio.h>
#include <string.h>

/*

89) Crie um programa que melhore o procedimento Gerador() da questão anterior para que o programador possa escolher uma entre três bordas:
+-------=======------+ Borda 1 
~~~~~~~~:::::::~~~~~~~ Borda 2 
<<<<<<<<------->>>>>>> Borda 3 

Ex: Uma chamada válida seria Gerador("Portugol Studio", 3, 2) 
~~~~~~~~:::::::~~~~~~~
Portugol Studio
Portugol Studio
Portugol Studio
~~~~~~~~:::::::~~~~~~~

*/

int show(char*word, int quantity, int type) {
  char types[3][35] = {
    "+-------=======------+", // [1]
    "~~~~~~~~:::::::~~~~~~~", // [2]
    "<<<<<<<<------->>>>>>>"  // [3]
  };
  if(type == 1){
    printf("+-------=======------+\n");
    for(int x=0;x<quantity;++x){
      printf("%17s\n", word);
    }
    printf("+-------=======------+\n");
  }else if(type == 2){
    printf("~~~~~~~~:::::::~~~~~~~\n");
    for(int x=0;x<quantity;++x){
      printf("%17s\n", word);
    }
    printf("~~~~~~~~:::::::~~~~~~~\n");
  }else if(type == 3){
    printf("<<<<<<<<------->>>>>>>\n");
    for(int x=0;x<quantity;++x){
      printf("%17s\n", word);
    }
    printf("<<<<<<<<------->>>>>>>\n");
  }else{
    printf("Esta opção não existe\n");
  }
  return 0;
}
int main(void){
  printf("\033[2J");
  printf("\tTexto com bordas\n\nOpções de bordas:\n\n");
  printf("[1]:+-------=======------+\n[2]:~~~~~~~~:::::::~~~~~~~\n[3]:<<<<<<<<------->>>>>>>\n\n");
  int option = 0,
      quantity = 0;
  char sentence[25] = "";
  printf("Digite a opção e quantia:\n");
  printf("> ");
  scanf("%d%d", &option, &quantity);
  int c = 0;
  while ((c = getchar()) != '\n' && c != EOF);
  printf("Digite a palavra:\n");
  printf("> ");
  fgets(sentence, sizeof(sentence), stdin);
  sentence[strcspn(sentence, "\n")] = '\0';
  fflush(stdin);
  show(sentence, quantity, option);

  return 0;
}






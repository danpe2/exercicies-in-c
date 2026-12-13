#include <stdio.h>

/*

88) Crie um programa que melhore o procedimento Gerador() da questão anterior para que mostre uma mensagem vário
Ex: Ao chamar Gerador("Aprendendo Portugol", 4) aparece: +-------=======------+
Aprendendo Portugol
Aprendendo Portugol
Aprendendo Portugol
Aprendendo Portugol
+-------=======------+

*/

int show(char*word, int times) {
  printf("+-------=======------+\n");
  for(int x=0;x<times;++x){
    printf("%17s\n", word);
  }
  printf("+-------=======------+\n");
  return 0;
}
int main(void) {
  show("Walking in C program", 19);
  return 0;
}












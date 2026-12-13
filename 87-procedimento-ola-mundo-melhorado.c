#include <stdio.h>

/*

87) Crie um programa que melhore o procedimento Gerador() da questão anterior para que mostre uma mensagem personalizada, passada como parâmetro.
Ex: Ao chamar Gerador("Aprendendo Portugol") aparece:
+-------=======------+
Aprendendo Portugol
+-------=======------+

*/

int show(char*word) {
  printf("+-------=======------+\n");
  printf("%17s\n", word);
  printf("+-------=======------+\n");
  return 0;
}
int main(void) {
  show("Aprendendo C");
  return 0;
}












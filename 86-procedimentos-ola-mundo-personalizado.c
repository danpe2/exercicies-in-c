#include <stdio.h>

/*

86) Crie um programa que tenha um procedimento Gerador() que, quando chamado, mostre a mensagem "Olá, Mundo!" com algum componente visual (linhas)
Ex: Ao chamar Gerador() aparece:
+-------=======------+
Olá, Mundo!
+-------=======------+

*/
int personalit_sentence() {
  printf("+-------=======------+\n");
  printf("%17s\n", "Olá, Mundo!");
  printf("+-------=======------+\n");
  return 0;
}

int main(void) {
  personalit_sentence();
  return 0;
}










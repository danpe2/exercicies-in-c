#include <stdio.h>
#include <stdlib.h>
int clear() { system("clear"); return 0; }
/*

34) O Índice de Massa Corpórea (IMC) é um valor calculado baseado na altura e no peso de uma pessoa.

De acordo com o valor do IMC, podemos classificar o indivíduo dentro de certas faixas.

- abaixo de 18.5: Abaixo do peso
- entre 18.5 e 25: Peso ideal
- entre 25 e 30: Sobrepeso
- entre 30 e 40: Obesidade
- acima de 40: Obseidade mórbida


*/

int bodyIMC(float height, float weight) {
  // IMC 
  float imc = (float) weight / ( height * height );

  printf("\nPeso: %.f |Altura: %.2f |IMC: %.2f\n", weight, height, imc);

  if ( imc < 18.5 ) {
    puts("Abaixo do peso");
  }
  else if ( imc >= 18.5 && imc < 25 ) {
    puts("Peso ideal");
  }
  else if ( imc >= 25 && imc < 30 ) {
    puts("Sobrepeso");
  }
  else if ( imc >= 30 && imc < 40 ) {
    puts("Obesidade");
  }
  else if ( imc >= 40 ) {
    puts("Obesidade mórbida");
  }

  return 0;
}

int main() {
  float height = 0.0,
        weight = 0.0;
  puts("\n\tCalculando o IMC:\n- Com base no peso\n- Com base na altura\n");
  printf("Digite a sua altura: ");
  scanf("%f", &height);
  fflush(stdin);
  printf("Digite o seu peso: ");
  scanf("%f", &weight);

  clear();

  bodyIMC(height, weight);
  return 0;
}







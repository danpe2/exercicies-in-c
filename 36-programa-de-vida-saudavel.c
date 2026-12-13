#include <stdio.h>
#include <stdlib.h>

/*

36) Um programa de vida saudável quer dar pontos atividades físicas que podem ser trocados por dinheiro. 

O sistema funciona assim:
  - Cada hora de atividade física no mês vale pontos
  - até 10h de atividade no mês: ganha 2 pontos por hora
  - de 10h até 20h de atividade no mês: ganha 5 pontos por hora
  - acima de 20h de atividade no mês: ganha 10 pontos por hora
  - A cada ponto ganho, o cliente fatura R$0,05 (5 centavos)
Faça 

*/

int show(float result, int hours, int points) {
  printf("\n————————————————————————————\n\nHoras de treinos neste mês: Horas: %d\nPontos para dinheiro: %d -> R$%.2f\n\n————————————————————————————\n", hours, points, result);
  return 0;
}

int healthLife(int hoursForFisicalTraine) {
  int hours = hoursForFisicalTraine;
  if ( hours <= 10 ) {
    int points = hours * 2; // Total points for hours.
    float money = (float)points * 0.05; // total of money.
    show(money, hours, points);
  }
  else if ( hours > 10 && hours <= 20 ) {
    int points = hours * 5;
    float money = (float)points * 0.05;
    show(money, hours, points);
  }
  else if ( hours > 20 ) {
    int points = hours * 10;
    float money = (float)points * 0.05;
    show(money, hours, points);
  }
  return 0;
}

int main() {
  system("clear");
  int hours = 0;
  puts("\n————————————————————————————\n\n\tPrograma que dar dinheiro por horas de treinos\n\n————————————————————————————\n");
  printf("|Digite quantas horas você trinou este mês|-> ");
  scanf("%d", &hours);
  healthLife(hours);
  return 0;
}












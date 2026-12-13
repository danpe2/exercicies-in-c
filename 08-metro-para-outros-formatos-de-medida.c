#include <stdio.h>

/*

8) Desenvolva um programa que leia uma distância em metros e mostre os valores relativos em outras medidas.
Ex: 
Digite uma distância em metros: 185.72
A distância de 85.7m corresponde a:
0.18572Km
1.8572Hm
18.572Dam
1857.2dm
18572.0cm
185720.0mm

*/

int main(void) {
  float metros;
  puts("Digite uma distância em metros\nConversor para outro formatos");
  printf("~$:");
  scanf("%6f", &metros);
  printf("Metros: %f\nQuilomêtros: %fKm\nHectômetros: %fHm\nDecâmetros: %fDam\nDecimetros: %fDm\nCentimetros: %fcm\nMilimetros: %fmm", metros, (metros/1000), (metros/100), (metros/10), (metros*10), (metros*100), (metros*1000));
  return 0;
}







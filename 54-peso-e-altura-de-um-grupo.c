#include <stdio.h>
//# include <string.h>

/*

54) Desenvolva um aplicativo que leia o peso e a altura de 7 pessoas, mostrando no final:
a) Qual foi a média de altura do grupo
b) Quantas pessoas pesam mais de 90Kg
c) Quantas pessoas que pesam menos de 50Kg tem menos de 1.60m
d) Quantas pessoas que medem mais de 1.90m pesam mais de 100Kg.

*/

int ask(char* sentence) {
  printf("\033[2J");
  printf("Digite a %s desta pessoa\n", sentence);
  printf("> ");
  return 0;
}

int takeTheWeightAndHeight(float* weight, float* height) {
  ask("altura");
  scanf("%f", height);
  ask("peso");
  scanf("%f", weight);
  return 0;
}

int main(int argc, char* argv[]) {
  // Peso.
  float weight[7] = {0.0},
        // Altura
        height[7] = {0.0},
        // Média de altura do grupo.
        groupAvarege = 0.0;
  // Pessoas que pesam mais do que 90Kg.
  int peopleWeightMoreNinty = 0,
      // Pessoas que pesam menos do que 50Kg.
      peopleWeightMinusFifty = 0,
      // Pessoas que medem 1.90m e pesam 100Kg.
      peopleWithOneNintyHeightAndOneHundredWeight = 0;

  int size = sizeof(weight) / sizeof(weight[0]);

  for ( int i = 0; i < size; ++i ) {
    takeTheWeightAndHeight(&weight[i], &height[i]);
  }

  float gV = 0.0;

  for ( int i = 0; i < size; ++i ) {
    
    gV += height[i];
    
    if ( weight[i] > 90 ) {
    
      ++peopleWeightMoreNinty;
    
    }
    
    if ( weight[i] < 50 ) {
    
      ++peopleWeightMinusFifty;
    
    }
    
    if ( height[i] > 1.90 && weight[i] > 100 ) {
    
      ++peopleWithOneNintyHeightAndOneHundredWeight;
    
    }
  
  }
    groupAvarege = gV / size;

    printf("—#———————————————————————————\n# Média de altura do grupo: %.2f\n# Pessoas que pesam mais de 90 (noventa) quilós: %d\n# Pessoas que pesam menos do que 50 (cinquenta) quilós: %d\n# Pessoas que medem 1.90 (um, noventa) e pesam 100 (cem) quilós: %d\n—#———————————————————————————", groupAvarege, peopleWeightMoreNinty, peopleWeightMinusFifty, peopleWithOneNintyHeightAndOneHundredWeight);

  return 0;
}













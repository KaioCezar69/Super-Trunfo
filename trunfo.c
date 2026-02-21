#include <stdio.h>
int main() {
   char estado[20], codigo_carta[20], cidade[20];
    int populacao, np_turistico;
    float area,pib,densidade_populacional, pib_per_capita;
   
    printf("Digite  o estado:\n ");
    scanf("%s", &estado);
    printf("Digite o codigo da carta:\n ");
    scanf("%s", &codigo_carta);
    printf("Digite a cidade:\n ");
    scanf("%s", &cidade);
    printf("Digite a populacao:\n ");
    scanf("%d", &populacao);
    printf("Digite o numero de pontos turisticos:\n ");
    scanf("%d", &np_turistico);
    printf("Digite a area (km):\n ");
    scanf("%f", &area);
    printf("Digite o PIB (R$):\n ");
    scanf("%f", &pib);
    // -------------------------------------------------------- //
 printf (" Estado: %s\n Codigo da carta: %s\n", estado, codigo_carta);
 printf (" Cidade: %s\n Populacao: %d\n", cidade, populacao);
 printf (" Numero de pontos turisticos: %d\n Area: %.2f km\n", np_turistico, area);
 printf (" PIB: R$ %.2f\n", pib);
    densidade_populacional = populacao / area;
    pib_per_capita = pib / populacao;
    printf (" Densidade populacional: %.2f habitantes/km\n", densidade_populacional);
    printf (" PIB per capita: R$ %.2f\n", pib_per_capita);
    return 0;




}   
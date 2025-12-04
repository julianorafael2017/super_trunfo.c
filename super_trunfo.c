#include<stdio.h>

int main(){

    int populacao1, pontoturistico1, populacao2, pontoturistico2; //INTEIROS
    char estado1, codigo1[20], cidade1[20], estado2, codigo2[20], cidade2[20]; //CONTEM CARACTERE(S)
    float area1, pib1, area2, pib2; //FLUTUANTE(CASAS DECIMAIS)

    //CADASTRO DA PRIMEIRA CARTA

    printf("digite o digito de estado da carta 1: ");
    scanf(" %c", &estado1);

   printf("digite o codigo da carta 1: ");
    scanf("%s", &codigo1);

    printf("digite a cidade da carta 1: ");
    scanf("%s", &cidade1);

     printf("digite a população da carta 1: ");
    scanf("%d", &populacao1);

    printf("digite a quantidade de pontos turisticos da carta 1: ");
    scanf("%d", &pontoturistico1);

    printf("digite a area em km² da carta1: ");
    scanf("%f", &area1);

    printf("digite o PIB da carta 1: ");
    scanf("%f", &pib1);

    //CADASTRO DA SEGUNDA CARTA

    printf("digite o digito de estado da carta 2: ");
    scanf(" %c", &estado2);

    printf("digite o codigo da carta 2: ");
    scanf("%s", &codigo2);

    printf("digite a cidade da carta 2: ");
    scanf("%s", &cidade2);

     printf("digite a população da carta 2: ");
    scanf("%d", &populacao2);

    printf("digite a quantidade de pontos turisticos da carta 2: ");
    scanf("%d", &pontoturistico2);

    printf("digite a area em km² da carta2: ");
    scanf("%f", &area2);

    printf("digite o PIB da carta 2: ");
    scanf("%f", &pib2);

    //SAÍDA DE DADOS
    
    printf("carta 1\n");
    printf("estado: %c\n", estado1);
    printf("codigo: %s\n", codigo1);
    printf("cidade: %s\n", cidade1);
    printf("população: %d\n", populacao1);
    printf("numero de pontos turisticos: %d\n", pontoturistico1);
    printf("área em KM²: %.2f km²\n", area1); //.2 PARA RESTRINGIR AS CASAS
    printf("PIB: %.2f bilhões de reais\n", pib1);

    printf("carta 2\n");
    printf("estado: %c\n", estado2);
    printf("codigo: %s\n", codigo2);
    printf("cidade: %s\n", cidade2);
    printf("população: %d\n", populacao2);
    printf("numero de pontos turisticos: %d\n", pontoturistico2);
    printf("área em KM²: %.2f km²\n", area2); //.2 PARA RESTRINGIR AS CASAS
    printf("PIB: %.2f bilhões de reais\n", pib2);





return 0;
}
#include <stdio.h>

int main(){

    char nome[20];
    int idade, matricula;
    float altura;

    printf("digite seu nome: ");
    scanf("%s", &nome);

    printf("digite sua altura: ");
    scanf("%f", &altura);

    printf("digite sua matricula: ");
    scanf("%d", &matricula);

    printf("digite sua idade: ");
    scanf("%d", &idade);

    printf("nome: %s - matricula: %d\n", nome, matricula);
    printf("idade: %d - altura: %.2f\n", idade, altura);

    return 0;

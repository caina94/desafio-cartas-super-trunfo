#include <stdio.h>

int main() {
    // Variáveis da Carta 1
    char estado1; // estado é uma string
    char codigo1[4]; // precisa armazenar 4 valores para o A01
    char nomeCidade1[50]; // precisa ser um valor de até no máximo de 49 caracteres para evitar estouro de buffer de memória
    int populacao1; // população será declarado em uma variável int
    float area1; // área será declarada em tipo float para valor decimal 
    float pib1; // pib será declarado como float pois é um valor decimal
    int pontosTuristicos1; // pontos turísticos é um valor inteiro

    // Variáveis da Carta 2
    char estado2; // estado é uma string
    char codigo2[4]; // precisa armazenar 4 valores para o B02
    char nomeCidade2[50]; // precisa ser um valor de até no máximo de 49 caracteres para evitar estouro de buffer de memória
    int populacao2; // população será declarado em uma variável int
    float area2; // área será declarada em tipo float para valor decimal
    float pib2; // pib será declarado como float pois é um valor decimal
    int pontosTuristicos2; // pontos turísticos é um valor inteiro


    // Entrada da Carta 1
    printf("Digite os dados da Carta 1:\n"); // mensagem de solicitação de entrada de dados

    printf("Estado (A-H): "); 
    scanf(" %c", &estado1); // entrada para um estado de A até H

    printf("Codigo da Carta (ex: A01): ");
    scanf("%3s", codigo1); // entrada para o código da carta

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nomeCidade1); // lê até o ENTER (com espaços)

    printf("Populacao: ");
    scanf("%d", &populacao1); // entrada para o valor inteiro da população

    printf("Area (em km): ");
    scanf("%f", &area1); // entrada para o valor float da aréa em km quadrados

    printf("PIB (em bilhoes de reais): ");
    scanf("%f", &pib1); // entrada para o valor float (decimal) para o pib

    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &pontosTuristicos1); // entrada para um valor inteiro para o número de pontos turísticos

    // Entrada da Carta 2
    printf("\n Digite os dados da Carta 2:\n"); // mensagem de solicitação de entrada de dados

    printf("Estado (A-H):");
    scanf(" %c", &estado2); // entrada para um estado de A até H

    printf("Codigo da Carta (ex: B02):");
    scanf("%3s", codigo2); // entrada para o código da carta

    printf("Nome da Cidade:");
    scanf(" %[^\n]", nomeCidade2); // lê até o ENTER (com espaços)

    printf("Populacao:");
    scanf("%d", &populacao2); // entrada para o valor inteiro da população

    printf("Area (em km):");
    scanf("%f", &area2); // entrada para o valor float da aréa em km quadrados

    printf("PIB (em bilhoes de reais): ");
    scanf("%f", &pib2); // entrada para o valor float (decimal) para o pib

    printf("Numero de Pontos Turisticos:");
    scanf("%d", &pontosTuristicos2); // entrada para um valor inteiro para o número de pontos turísticos

    // Exibição da Carta 1
    printf("\n  Carta 1 \n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nomeCidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f km\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", pontosTuristicos1);

    // Exibição da Carta 2
    printf("\n Carta 2 \n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nomeCidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area: %.2f km\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Numero de Pontos Turisticos: %d\n", pontosTuristicos2);

    return 0;
}

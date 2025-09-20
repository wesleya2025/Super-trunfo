#include <stdio.h>

int main() {
    // Variáveis da primeira carta
    char estado1;
    char codigoDaCarta1[5];
    char nomeDaCidade1[50];
    unsigned long int populacao1;
    float area1, pib1;
    int pontosTuristicos1;
    float densidadePopulacional1, pibPerCapita1, superPoder1;

    // Variáveis da segunda carta
    char estado2;
    char codigoDaCarta2[5];
    char nomeDaCidade2[50];
    unsigned long int populacao2;
    float area2, pib2;
    int pontosTuristicos2;
    float densidadePopulacional2, pibPerCapita2, superPoder2;

    // Entrada da 1ª carta
    printf("Digite o estado (letra de A a H): ");
    scanf(" %c", &estado1);

    printf("Digite o código da carta (ex: A01): ");
    scanf("%4s", codigoDaCarta1);

    printf("Digite o nome da cidade: ");
    scanf("%49s", nomeDaCidade1);

    printf("Digite a população da cidade: ");
    scanf("%lu", &populacao1);

    printf("Digite a área da cidade (em km²): ");
    scanf("%f", &area1);

    printf("Digite o PIB da cidade (em milhões): ");
    scanf("%f", &pib1);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos1);

    densidadePopulacional1 = populacao1 / area1;
    pibPerCapita1 = pib1 / populacao1;
    superPoder1 = (float)populacao1 + area1 + pib1 + pontosTuristicos1 + pibPerCapita1 + (1.0f / densidadePopulacional1);

    // Entrada da 2ª carta
    printf("\nDigite o estado (letra de A a H): ");
    scanf(" %c", &estado2);

    printf("Digite o código da carta (ex: A02): ");
    scanf("%4s", codigoDaCarta2);

    printf("Digite o nome da cidade: ");
    scanf("%49s", nomeDaCidade2);

    printf("Digite a população da cidade: ");
    scanf("%lu", &populacao2);

    printf("Digite a área da cidade (em km²): ");
    scanf("%f", &area2);

    printf("Digite o PIB da cidade (em milhões): ");
    scanf("%f", &pib2);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);

    densidadePopulacional2 = populacao2 / area2;
    pibPerCapita2 = pib2 / populacao2;
    superPoder2 = (float)populacao2 + area2 + pib2 + pontosTuristicos2 + pibPerCapita2 + (1.0f / densidadePopulacional2);

    // Mostrar dados das cartas
    printf("\n=== Dados da 1ª Carta ===\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigoDaCarta1);
    printf("Cidade: %s\n", nomeDaCidade1);
    printf("População: %lu\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: R$ %.2f milhões\n", pib1);
    printf("Pontos turísticos: %d\n", pontosTuristicos1);
    printf("Densidade populacional: %.2f hab/km²\n", densidadePopulacional1);
    printf("PIB per capita: R$ %.6f milhões\n", pibPerCapita1);
    printf("Super Poder: %.2f\n", superPoder1);

    printf("\n=== Dados da 2ª Carta ===\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigoDaCarta2);
    printf("Cidade: %s\n", nomeDaCidade2);
    printf("População: %lu\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: R$ %.2f milhões\n", pib2);
    printf("Pontos turísticos: %d\n", pontosTuristicos2);
    printf("Densidade populacional: %.2f hab/km²\n", densidadePopulacional2);
    printf("PIB per capita: R$ %.6f milhões\n", pibPerCapita2);
    printf("Super Poder: %.2f\n", superPoder2);

    // Comparações com estruturas de decisão
    printf("\n=== Comparação de Cartas ===\n");

    if (populacao1 > populacao2)
        printf("População: Carta 1 venceu\n");
    else if (populacao1 < populacao2)
        printf("População: Carta 2 venceu\n");
    else
        printf("População: Empate\n");

    if (area1 > area2)
        printf("Área: Carta 1 venceu\n");
    else if (area1 < area2)
        printf("Área: Carta 2 venceu\n");
    else
        printf("Área: Empate\n");

    if (pib1 > pib2)
        printf("PIB: Carta 1 venceu\n");
    else if (pib1 < pib2)
        printf("PIB: Carta 2 venceu\n");
    else
        printf("PIB: Empate\n");

    if (pontosTuristicos1 > pontosTuristicos2)
        printf("Pontos Turísticos: Carta 1 venceu\n");
    else if (pontosTuristicos1 < pontosTuristicos2)
        printf("Pontos Turísticos: Carta 2 venceu\n");
    else
        printf("Pontos Turísticos: Empate\n");

    if (densidadePopulacional1 < densidadePopulacional2)
        printf("Densidade Populacional: Carta 1 venceu\n");
    else if (densidadePopulacional1 > densidadePopulacional2)
        printf("Densidade Populacional: Carta 2 venceu\n");
    else
        printf("Densidade Populacional: Empate\n");

    if (pibPerCapita1 > pibPerCapita2)
        printf("PIB per Capita: Carta 1 venceu\n");
    else if (pibPerCapita1 < pibPerCapita2)
        printf("PIB per Capita: Carta 2 venceu\n");
    else
        printf("PIB per Capita: Empate\n");

    if (superPoder1 > superPoder2)
        printf("Super Poder: Carta 1 venceu\n");
    else if (superPoder1 < superPoder2)
        printf("Super Poder: Carta 2 venceu\n");
    else
        printf("Super Poder: Empate\n");

    return 0;
}

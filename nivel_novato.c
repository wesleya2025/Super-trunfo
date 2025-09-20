#include <stdio.h>

int main() {
    // Variáveis da primeira carta
    char estado1;
    char codigoDaCarta1[5];
    char nomeDaCidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;

    // Variáveis da segunda carta
    char estado2;
    char codigoDaCarta2[5];
    char nomeDaCidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;

    // ========================
    // Entrada dos dados - Carta 1
    // ========================
    printf("=== Cadastro da 1ª Carta ===\n");

    printf("Digite o estado (letra de A a H): ");
    scanf(" %c", &estado1);

    printf("Digite o codigo da carta (ex: A01): ");
    scanf("%s", codigoDaCarta1);

    printf("Digite o nome da cidade: ");
    scanf("%s", nomeDaCidade1);  

    printf("Digite a populacao da cidade: ");
    scanf("%d", &populacao1);

    printf("Digite a area da cidade (em km²): ");
    scanf("%f", &area1);

    printf("Digite o PIB da cidade (em milhões): ");
    scanf("%f", &pib1);

    printf("Digite o número de pontos turisticos: ");
    scanf("%d", &pontosTuristicos1);

    // ========================
    // Entrada dos dados - Carta 2
    // ========================
    printf("\n=== Cadastro da 2ª Carta ===\n");

    printf("Digite o estado (letra de A a H): ");
    scanf(" %c", &estado2);

    printf("Digite o codigo da carta (ex: A02): ");
    scanf("%s", codigoDaCarta2);

    printf("Digite o nome da cidade: ");
    scanf("%s", nomeDaCidade2);

    printf("Digite a populacao da cidade: ");
    scanf("%d", &populacao2);

    printf("Digite a area da cidade (em km²): ");
    scanf("%f", &area2);

    printf("Digite o PIB da cidade (em milhões): ");
    scanf("%f", &pib2);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // ========================
    // Exibição dos dados
    // ========================
    printf("\n=== Dados da 1ª Carta ===\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo da Carta: %s\n", codigoDaCarta1);
    printf("Cidade: %s\n", nomeDaCidade1);
    printf("Populacao: %d habitantes\n", populacao1);
    printf("Area: %.2f km²\n", area1);
    printf("PIB: R$ %.2f milhões\n", pib1);
    printf("Pontos Turísticos: %d\n", pontosTuristicos1);

    printf("\n=== Dados da 2ª Carta ===\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo da Carta: %s\n", codigoDaCarta2);
    printf("Cidade: %s\n", nomeDaCidade2);
    printf("Populacao: %d habitantes\n", populacao2);
    printf("Area: %.2f km²\n", area2);
    printf("PIB: R$ %.2f milhões\n", pib2);
    printf("Pontos Turisticos: %d\n", pontosTuristicos2);

    return 0;
}

#include<stdio.h>

int main() 
{

// Variáveis para carta 1
char estado1;
char codigo1 [10];
char nomeCidade1 [50];
int populacao1;
float area1;
float pib1;
int pontosTuristicos1;
float densidadePopulacional1;
float perCapita1;

// Variáveis para carta 2
char estado2;
char codigo2 [10];
char nomeCidade2 [50];
int populacao2;
float area2;
float pib2;
int pontosTuristicos2;
float densidadePopulacional2;
float perCapita2;

//Leitura dos dados da carta 1

printf("--- Inserir dados da carta 1 ---\n");

printf ("Estado (um caractere): ");
scanf (" %c", &estado1);

printf("Código da carta: ");
scanf(" %s", codigo1);

printf("Nome da cidade: ");
scanf(" %[^\n]s", nomeCidade1);

printf("População: ");
scanf(" %d", &populacao1);

printf("Área(em km²): ");
scanf(" %f", &area1);

printf("PIB (em bilhões): ");
scanf(" %f", &pib1);

printf("Número de pontos turísticos: ");
scanf(" %d", &pontosTuristicos1);

printf("Densidade populacional: ");
scanf(" %f", &densidadePopulacional1);

printf("PIB per capita: ");
scanf(" %f", &perCapita1);

// Leitura dos dados da carta 2

printf("\n--- Inserir dados da carta 2 ---\n");

printf ("Estado (um caractere): ");
scanf (" %c", &estado2);

printf("Código da carta: ");
scanf(" %s", codigo2);

printf("Nome da cidade: ");
scanf(" %[^\n]s", nomeCidade2);

printf("População: ");
scanf(" %d", &populacao2);

printf("Área(em km²): ");
scanf(" %f", &area2);

printf("PIB (em bilhões): ");
scanf(" %f", &pib2);

printf("Número de pontos turísticos: ");
scanf(" %d", &pontosTuristicos2);

printf("Densidade populacional: ");
scanf(" %f", &densidadePopulacional2);

printf("PIB per capita: ");
scanf(" %f", &perCapita2);

//Calculo para carta 1

densidadePopulacional1 =(float) populacao1 / area1;
perCapita1 = (pib1 * 1000000000) / populacao1;

//Calculo para carta 2

densidadePopulacional2 =(float) populacao2 / area2;
perCapita2 = (pib2 * 1000000000) / populacao2;

//Exibição dos dados da carta 1

printf("\n--- Dados da carta 1 ---\n");
printf("\nCarta 1 :\n");

printf("Estado: %c\n", estado1);
printf("Código da carta: %s\n", codigo1);

printf("Nome da cidade: %s\n", nomeCidade1);
printf("População: %d\n", populacao1);

printf("Área : %.2fkm²\n", area1);
printf("PIB : %.2f Bilhões de reais\n", pib1);

printf("Número de pontos turísticos: %d\n", pontosTuristicos1);
printf("Densidade populacional: %.2f habitantes/km²\n", densidadePopulacional1);
printf("PIB per capita: R$ %.2f\n", perCapita1);

// Exebiçao dos dados da carta 2

printf("\n--- Dados da carta 2 ---\n");		
printf("\nCarta 2 :\n");
printf("Estado: %c\n", estado2);
printf("Código da carta: %s\n", codigo2);	
printf("Nome da cidade: %s\n", nomeCidade2);
printf("População: %d\n", populacao2);
printf("Área : %.2fkm²\n", area2);
printf("PIB : %.2f Bilhões de reais\n", pib2);
printf("Número de pontos turísticos: %d\n", pontosTuristicos2);
printf("Densidade populacional: %.2f habitantes/km²\n", densidadePopulacional2);
printf("PIB per capita: R$ %.2f\n", perCapita2);

// --- Comparação das Cartas ---

// Comparação fixa por População
printf("\n--- Comparação de cartas (Atributo: População) ---\n\n");
printf("Carta 1 - %s (%c): %d\n", nomeCidade1, estado1, populacao1);
printf("Carta 2 - %s (%c): %d\n\n", nomeCidade2, estado2, populacao2);
if (populacao1 > populacao2) {
    printf("Resultado: Carta 1 (%s) venceu!\n", nomeCidade1);
} else if (populacao2 > populacao1) {
    printf("Resultado: Carta 2 (%s) venceu!\n", nomeCidade2);
} else {
    printf("Resultado: Empate!\n");
}

return 0;

}

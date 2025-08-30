#include <stdio.h>
#include <string.h>

int main() {
    // Variáveis para a Carta 1
    char estado1[3], codigo1[4], nome1[51];
    unsigned long int populacao1;
    float area1, pib1;
    int pontos_turisticos1;
    
    // Variáveis para a Carta 2
    char estado2[3], codigo2[4], nome2[51];
    unsigned long int populacao2;
    float area2, pib2;
    int pontos_turisticos2;
    
    // Variáveis calculadas
    float densidade1, densidade2;
    float pib_per_capita1, pib_per_capita2;
    float super_poder1, super_poder2;
    
    // Leitura dos dados da Carta 1
    printf("Dados da Carta 1:\n");
    printf("Estado (sigla): ");
    scanf("%2s", estado1);
    printf("Código: ");
    scanf("%3s", codigo1);
    printf("Nome: ");
    scanf(" %[^\n]", nome1);
    printf("População: ");
    scanf("%lu", &populacao1);
    printf("Área (km²): ");
    scanf("%f", &area1);
    printf("PIB (US$): ");
    scanf("%f", &pib1);
    printf("Pontos Turísticos: ");
    scanf("%d", &pontos_turisticos1);
    
    // Leitura dos dados da Carta 2
    printf("\nDados da Carta 2:\n");
    printf("Estado (sigla): ");
    scanf("%2s", estado2);
    printf("Código: ");
    scanf("%3s", codigo2);
    printf("Nome: ");
    scanf(" %[^\n]", nome2);
    printf("População: ");
    scanf("%lu", &populacao2);
    printf("Área (km²): ");
    scanf("%f", &area2);
    printf("PIB (US$): ");
    scanf("%f", &pib2);
    printf("Pontos Turísticos: ");
    scanf("%d", &pontos_turisticos2);
    
    // Cálculos para Carta 1
    densidade1 = (area1 > 0) ? populacao1 / area1 : 0;
    pib_per_capita1 = (populacao1 > 0) ? pib1 / populacao1 : 0;
    
    // Cálculos para Carta 2
    densidade2 = (area2 > 0) ? populacao2 / area2 : 0;
    pib_per_capita2 = (populacao2 > 0) ? pib2 / populacao2 : 0;
    
    // Cálculo do Super Poder para ambas as cartas
    // Inverso da densidade (quanto menor a densidade, maior o poder)
    float inverso_densidade1 = (densidade1 > 0) ? 1.0f / densidade1 : 0;
    float inverso_densidade2 = (densidade2 > 0) ? 1.0f / densidade2 : 0;
    
    super_poder1 = (float)populacao1 + area1 + pib1 + (float)pontos_turisticos1 + 
                   pib_per_capita1 + inverso_densidade1;
    
    super_poder2 = (float)populacao2 + area2 + pib2 + (float)pontos_turisticos2 + 
                   pib_per_capita2 + inverso_densidade2;
    
    // Exibição dos resultados das comparações
    printf("\nComparação de Cartas:\n");
    
    // População (maior vence)
    int pop_vencedor = (populacao1 > populacao2) ? 1 : 0;
    printf("População: Carta %d venceu (%d)\n", pop_vencedor ? 1 : 2, pop_vencedor);
    
    // Área (maior vence)
    int area_vencedor = (area1 > area2) ? 1 : 0;
    printf("Área: Carta %d venceu (%d)\n", area_vencedor ? 1 : 2, area_vencedor);
    
    // PIB (maior vence)
    int pib_vencedor = (pib1 > pib2) ? 1 : 0;
    printf("PIB: Carta %d venceu (%d)\n", pib_vencedor ? 1 : 2, pib_vencedor);
    
    // Pontos Turísticos (maior vence)
    int pontos_vencedor = (pontos_turisticos1 > pontos_turisticos2) ? 1 : 0;
    printf("Pontos Turísticos: Carta %d venceu (%d)\n", pontos_vencedor ? 1 : 2, pontos_vencedor);
    
    // Densidade Populacional (menor vence)
    int densidade_vencedor = (densidade1 < densidade2) ? 1 : 0;
    printf("Densidade Populacional: Carta %d venceu (%d)\n", densidade_vencedor ? 1 : 2, densidade_vencedor);
    
    // PIB per Capita (maior vence)
    int pib_per_capita_vencedor = (pib_per_capita1 > pib_per_capita2) ? 1 : 0;
    printf("PIB per Capita: Carta %d venceu (%d)\n", pib_per_capita_vencedor ? 1 : 2, pib_per_capita_vencedor);
    
    // Super Poder (maior vence)
    int super_poder_vencedor = (super_poder1 > super_poder2) ? 1 : 0;
    printf("Super Poder: Carta %d venceu (%d)\n", super_poder_vencedor ? 1 : 2, super_poder_vencedor);
    
    return 0;
}
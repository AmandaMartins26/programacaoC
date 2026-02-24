#include <stdio.h>

int main(){
    int divisao;

//VARIAVEIS CARTA 1
    char Estado1 = 'A';
    char CodigoCarta1[4] = "";
    char NomeCidade1[50] = "";
    int Populacao1 = 0;
    float Area1 = 0.0;
    float ProdutoInternoBruto1 = 0.0;
    int PontosTuristicos1 = 0;
    float DensidadePopulacional1 = 0;
    float PIBPerCapita1 = 0;
    

//VARIAVEIS CARTA 2
    char Estado2 = 'B';
    char CodigoCarta2[4] = "";
    char NomeCidade2[50] = "";
    int Populacao2 = 0;
    float Area2 = 0.0;
    float ProdutoInternoBruto2 = 0.0;
    int PontosTuristicos2 = 0;
    float DensidadePopulacional2 = 0;
    float PIBPerCapita2 = 0;


//ENTRADA DE DADOS CARTA 1

    printf("Carta 1 \n");

    printf("Digite seu Estado (A a H): \n");
    scanf(" %c", &Estado1);

    printf("Digite o Codigo da Carta (01 a 04): \n");
    scanf("%s", &CodigoCarta1);


    printf("Digite o Nome da Cidade: \n");
    scanf("%s", &NomeCidade1);

    printf("Digite a População: \n");
    scanf("%d", &Populacao1);

    printf("Digite a área da Cidade (em KM): \n");
    scanf("%f", &Area1);

    printf("Digite o PIB: \n");
    scanf("%f", &ProdutoInternoBruto1);

    printf("Digite quantos Pontos Turisticos: \n");
    scanf("%d", &PontosTuristicos1);

//ENTRADA DE DADOS CARTA 2

    printf("Carta 2 \n");

    printf("Digite seu Estado (A a H): \n");
    scanf(" %c", &Estado2);

    printf("Digite o Codigo da Carta (01 a 04): \n");
    scanf("%s", &CodigoCarta2);

    printf("Digite o Nome da Cidade: \n");
    scanf("%s", &NomeCidade2);

    printf("Digite a População: \n");
    scanf("%d", &Populacao2);

    printf("Digite a área da Cidade (em KM): \n");
    scanf("%f", &Area2);

    printf("Digite o PIB: \n");
    scanf("%f", &ProdutoInternoBruto2);

    printf("Digite quantos Pontos Turisticos: \n");
    scanf("%d", &PontosTuristicos2);


//DIVISÃO PARA RESULTADOS CARTA 1
    DensidadePopulacional1 = Populacao1 / Area1;
    PIBPerCapita1 = ProdutoInternoBruto1 / Populacao1;

//EXIBIÇÃO DA CARTA 1
    printf("\nCarta 1:\n");
    printf("Estado: %c\n", Estado1);
    printf("Codigo: %c%s\n", Estado1, CodigoCarta1);
    printf("Nome da Cidade: %s\n", NomeCidade1);
    printf("População: %d\n", Populacao1);
    printf("Area: %3.f km²\n", Area1);
    printf("PIB: %3.f bilhões de reais\n", ProdutoInternoBruto1);
    printf("Número de Pontos Turísticos: %d\n", PontosTuristicos1);
    printf("Densidade Populacional:%f \n", DensidadePopulacional1);
    printf ("PIB Per Capita: %f \n", PIBPerCapita1);

//DIVISÃO PARA RESULTADOS CARTA 2
    DensidadePopulacional2 = Populacao2 / Area2;
    PIBPerCapita2 = ProdutoInternoBruto2 / Populacao2;

//EXIBIÇÃO DA CARTA 2
    printf("\nCarta 2:\n");
    printf("Estado: %c\n", Estado2);
    printf("Codigo: %c%s\n", Estado2, CodigoCarta2);
    printf("Nome da Cidade: %s\n", NomeCidade2);
    printf("População: %d\n", Populacao2);
    printf("Area: %.3f km²\n", Area2);
    printf("PIB: %.3f bilhões de reais\n", ProdutoInternoBruto2);
    printf("Número de Pontos Turísticos: %d \n", PontosTuristicos2);
    printf("Densidade Populacional:%f \n", DensidadePopulacional2);
    printf ("PIB Per Capita: %.3f \n", PIBPerCapita2);

    return 0;
}
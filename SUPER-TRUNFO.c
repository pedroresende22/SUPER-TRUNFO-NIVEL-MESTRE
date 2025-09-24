#include <stdio.h>

    int main () {

        char estado[2], estadoc2[2]; //representa um dos oito estados (escolher uma letra entre A e H)
        char codigo[3], codigoc2[3]; //a letra do estao seguida por um número entre 01 e 04
        char nome[50], nomec2[50]; //nome da cidade
        unsigned int populacao, populacaoc2; //número de habitantes da cidade
        int pontostur, pontosturc2; //número de pontos turísticos disponíveis na cidade
        float area, areac2; //a área da cidade em Km²
        float pib, pibc2; //produto interno bruto (PIB) da cidade
        float densidade, densidadec2; // densidade populacional
        float pibpc, pibpc2; // pib per capta
        float sp, sp2;

        printf("\n=== SUPER TRUNFO ===\n");

{
        // CARTA 1

        printf("- CARTA 1 -\n");
        printf("Digite o estado (Escolha uma letra entre 'A' e 'H'): \n");
        scanf("%1s", estado);

        printf("Digite o código da cidade (Escolha um numero entre 01 e 04): \n");
        scanf("%s", codigo);

        printf("Digite o nome da cidade: \n");
        scanf("%s", nome);

        printf("Digite o número de habitantes da cidade: \n");
        scanf("%u", &populacao);

        printf("Digite a área da cidade: \n");
        scanf("%f", &area);

        printf("Digite o valor do Produto Interno Bruto (PIB) da cidade: \n");
        scanf("%f", &pib);

        printf("Digite o número de pontos turísticos na cidade: \n");
        scanf("%d", &pontostur);

        densidade = (float)populacao / area;
        pibpc = (float)pib / populacao;


        // CARTA 2

        printf("\n- CARTA 2 -\n");
        printf("Digite o estado (Escolha uma letra entre 'A' e 'H'): \n");
        scanf("%1s", estadoc2);

        printf("Digite o código da cidade (Escolha um numero entre 01 e 04): \n");
        scanf("%s", codigoc2);

        printf("Digite o nome da cidade: \n");
        scanf("%s", nomec2);

        printf("Digite o número de habitantes da cidade: \n");
        scanf("%u", &populacaoc2);

        printf("Digite a área da cidade: \n");
        scanf("%f", &areac2);

        printf("Digite o valor do Produto Interno Bruto (PIB) da cidade: \n");
        scanf("%f", &pibc2);

        printf("Digite o número de pontos turísticos na cidade: \n");
        scanf("%d", &pontosturc2);

}

        densidadec2 = (float)populacaoc2 / areac2;
        pibpc2 = (float)pibc2 / populacaoc2;

        //Cartas Registradas
{

        printf("\n=== CARTAS REGISTRADAS ===\n");


        printf("\nCARTA 1\n");
        printf("Estado: %1s\n", estado);
        printf("Código: %s%s\n", estado, codigo);
        printf("Nome da cidade: %s\n", nome);
        printf("População: %u de habitantes\n", populacao);
        printf("Área: %.0f Km²\n", area);
        printf("PIB: R$%.0f\n", pib);
        printf("Pontos Turísticos: %d\n", pontostur);
        printf("Densidade populacional: %.2f Hab/Km²\n", densidade);
        printf("PIB Per Capta: R$%.2fM\n", pibpc);


        printf("\nCARTA 2\n");
        printf("Estado: %s\n", estadoc2);
        printf("Código: %s%s\n", estadoc2, codigoc2);
        printf("Nome da cidade: %s\n", nomec2);
        printf("População: %u de habitantes\n", populacaoc2);
        printf("Área: %.0f Km²\n", areac2);
        printf("PIB: R$%.0f\n", pibc2);
        printf("Pontos Turísticos: %d\n", pontosturc2);
        printf("Densidade Populacional: %.2f Hab/Km²\n", densidadec2);
        printf("PIB Per Capta: R$%.2fM\n", pibpc2);
        
        }


{
        sp = ((float)populacao + area + pib + (float)pontostur + pibpc) + (1 / densidade);
        sp2 = ((float)populacaoc2 + areac2 + pibc2 + (float)pontosturc2 + pibpc2) + (1 / densidadec2);


{
    //RESULTADOS
        printf("\n=== RESULTADOS ===");

        if (populacao > populacaoc2) {
        printf("População: Carta 1 venceu (1)\n");
        } else { printf("População: Carta 2 venceu (0)\n");
        }

        if (area > areac2) {
            printf("Área: Carta 1 venceu (1)\n");
        } else { printf("Área: carta 2 venceu (0)\n");
        }

        if (pib > pibc2) {
            printf("PIB: Carta 1 venceu (1)\n");
        } else { printf("PIB: Carta 2 venceu (0)\n");
        }

        if (pontostur > pontosturc2) {
            printf("Pontos Turísticos: Carta 1 venceu (1)\n");
        } else { printf("Pontos Turísticos: Carta 2 venceu (0)\n");
        }

        if (densidade > densidadec2) {
            printf("Densidade Populacional: Carta 1 venceu (1)\n");
        } else { printf("Densidade Populacional: Carta 2 venceu (0)\n");
        }

        if (pibpc > pibpc2) {
            printf("PIB Per Capita: Carta 1 venceu (1)\n");
        } else {printf("PIB Per Capita: Carta 2 venceu (0)\n");
        }

        if (sp < sp2) {
            printf("Super Poder: Carta 1 venceu (1)\n");
        } else { printf("Super Poder: Carta 2 venceu (0)\n");
        }
    }
}

            return 0;

    }
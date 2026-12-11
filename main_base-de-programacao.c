#include <stdio.h>

// Constantes
#define BATERIA_MAXIMA 4000  // capacidade da bateria em mAh
#define CONSUMO_POR_KM 25    // consumo do drone em mAh por Km
#define MAX_CORRIDAS 10      // tamanho do vetor de historico

// Mostra o menu de opcoes
void exibirMenu() {
    printf("\n===== MENU =====\n");
    printf("1 - Registrar corrida\n");
    printf("2 - Ver consumo da bateria\n");
    printf("3 - Ver historico de corridas\n");
    printf("4 - Recarregar bateria\n");
    printf("0 - Sair\n");
}

// Le a opcao do menu e repete a leitura enquanto ela for invalida
int lerOpcao() {
    int opcao, lido;

    printf("Escolha uma opcao: ");
    lido = scanf("%d", &opcao);

    while (lido != 1 || opcao < 0 || opcao > 4) {
        if (lido == EOF) {
            return 0;  // sem entrada: encerra o programa
        }
        if (lido == 0) {
            while (getchar() != '\n');  // descarta o que foi digitado errado
        }
        printf("Opcao invalida! Escolha de 0 a 4: ");
        lido = scanf("%d", &opcao);
    }

    return opcao;
}

// Retorna o consumo de bateria (mAh) para a distancia informada
float calcularConsumo(float km) {
    return km * CONSUMO_POR_KM;
}

// Retorna 1 se a bateria e suficiente para a corrida e 0 se nao for
int bateriaSuficiente(float bateria, float consumo) {
    if (bateria >= consumo) {
        return 1;
    } else {
        return 0;
    }
}

// Mostra a bateria e a autonomia restantes
void exibirStatus(float bateria) {
    float autonomia = bateria / CONSUMO_POR_KM;

    printf("Bateria restante: %.0f mAh\n", bateria);
    printf("Km restante de autonomia: %.2f Km\n", autonomia);

    if (bateria > 0 && bateria < 800) {
        printf("Atencao: bateria baixa!\n");
    }
}

int main() {
    float bateria = BATERIA_MAXIMA;
    float historico[MAX_CORRIDAS];
    int totalCorridas = 0;
    int opcao, i, lido;
    float distancia, distanciaTotal, consumo;
    float soma, maior, menor;
    char resposta;

    printf("=== Controle de Drone de Entregas ===\n");

    do {
        exibirMenu();
        opcao = lerOpcao();

        switch (opcao) {
            case 1:
                if (totalCorridas == MAX_CORRIDAS) {
                    printf("Historico cheio! Nao da para registrar mais corridas.\n");
                } else {
                    printf("Qual a distancia da corrida em Km (so ida)? ");
                    lido = scanf("%f", &distancia);

                    while (lido != 1 || distancia <= 0) {
                        if (lido == EOF) {
                            return 0;  // sem entrada: encerra o programa
                        }
                        if (lido == 0) {
                            while (getchar() != '\n');  // descarta o que foi digitado errado
                        }
                        printf("Distancia invalida! Digite um numero maior que zero: ");
                        lido = scanf("%f", &distancia);
                    }

                    distanciaTotal = distancia * 2;
                    consumo = calcularConsumo(distanciaTotal);

                    if (!bateriaSuficiente(bateria, consumo)) {
                        printf("Bateria insuficiente! O drone precisa recarregar.\n");
                    } else {
                        bateria = bateria - consumo;
                        historico[totalCorridas] = distanciaTotal;
                        totalCorridas++;

                        printf("Drone liberado para fazer a entrega!\n");
                        printf("Distancia total (ida e volta): %.2f Km\n", distanciaTotal);
                        exibirStatus(bateria);
                    }
                }
                break;

            case 2:
                exibirStatus(bateria);
                break;

            case 3:
                if (totalCorridas == 0) {
                    printf("Nenhuma corrida registrada ainda.\n");
                } else {
                    soma = 0;
                    maior = historico[0];
                    menor = historico[0];

                    printf("\n--- Historico de corridas ---\n");
                    for (i = 0; i < totalCorridas; i++) {
                        printf("Corrida %d: %.2f Km\n", i + 1, historico[i]);
                        soma = soma + historico[i];

                        if (historico[i] > maior) {
                            maior = historico[i];
                        }
                        if (historico[i] < menor) {
                            menor = historico[i];
                        }
                    }

                    printf("Total percorrido: %.2f Km\n", soma);
                    printf("Media por corrida: %.2f Km\n", soma / totalCorridas);
                    printf("Maior corrida: %.2f Km\n", maior);
                    printf("Menor corrida: %.2f Km\n", menor);
                }
                break;

            case 4:
                printf("Deseja recarregar a bateria? (s/n): ");
                scanf(" %c", &resposta);

                if (resposta == 's' || resposta == 'S') {
                    bateria = BATERIA_MAXIMA;
                    printf("Bateria recarregada!\n");
                } else if (resposta == 'n' || resposta == 'N') {
                    printf("Recarga cancelada.\n");
                } else {
                    printf("Resposta invalida! A bateria nao foi recarregada.\n");
                }
                break;

            case 0:
                printf("Encerrando o sistema...\n");
                break;
        }
    } while (opcao != 0);

    printf("Sistema encerrado.\n");
    return 0;
}

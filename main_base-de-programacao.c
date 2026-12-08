#include <stdio.h>

int main() {
   float disKm = 0.0;
   float autono = 4000.0;
   float autonomoKm = 160;
   float diskmt = 0.0;
   float totalCo = 0.0;

    /* --- Loop Principal --- */
    // Usamos while(1) para rodar infinitamente até a bateria acabar
    while (1) { 
        printf("\nQual a distancia desta corrida em Km? ");
        
        if (scanf("%f", &disKm) != 1) {
            printf("Erro, digite apenas numeros!\n");
            // Limpa o buffer do teclado para não dar loop infinito
            while (getchar() != '\n'); 
            continue; // Volta para o início do while
        }

        diskmt = disKm * 2; 
        totalCo = 25 * diskmt;

        // VERIFICAÇÃO: O drone tem bateria suficiente?
        if (autono < totalCo) {
            printf("Bateria insuficiente! O drone precisa recarregar.\n");
            break; // Quebra o while e encerra o programa
        }

        // Se passou pela verificação, faz a subtração
        autono = autono - totalCo;
        autonomoKm = autonomoKm - diskmt;

        // Mostra os resultados
        printf("Drone liberado para fazer a entrega!\n");
        printf("Distancia total (ida e volta): %.3f Km\n", diskmt);
        printf("Bateria restante: %.f mAh\n", autono);
        printf("Km restante de autonomia: %.3f Km\n", autonomoKm);
    }

    printf("Sistema encerrado.\n");
    return 0;
}
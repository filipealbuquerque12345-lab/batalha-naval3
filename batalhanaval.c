#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int navio, tiro;

    srand(time(NULL)); // gera um número aleatório
    navio = rand() % 5 + 1; // navio escondido entre 1 e 5

    printf("=== BATALHA NAVAL ===\n");
    printf("Tente acertar o navio (posicao de 1 a 5)\n\n");

    printf("Digite sua tentativa: ");
    scanf("%d", &tiro);

    if (tiro == navio) {
        printf("💥 Voce acertou o navio!\n");
    } else {
        printf("🌊 Errou! O navio estava na posicao %d.\n", navio);
    }

    return 0;
}

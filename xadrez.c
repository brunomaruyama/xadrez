#include <stdio.h>

int main() {
    int i, linha, coluna;

    // Movimento da Torre
    printf("Movimento da Torre (horizontal direita):\n");
    linha = 0;
    for (i = 0; i < 3; i++) {
        printf("Direita -> Casa (%d, %d)\n", linha, i);
    }

    // Movimento do Bispo 
    printf("\nMovimento do Bispo (diagonal superior direita):\n");
    linha = 0;
    coluna = 0;
    while (linha < 3 && coluna < 3) {
        printf("Diagonal Superior Direita -> Casa (%d, %d)\n", linha, coluna);
        linha++;
        coluna++;
    }

    // Movimento da Rainha
    printf("\nMovimento da Rainha (vertical baixo):\n");
    linha = 0;
    coluna = 0;
    do {
        printf("Baixo -> Casa (%d, %d)\n", linha, coluna);
        linha++;
    } while (linha < 3);

    return 0;
}
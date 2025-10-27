#include <stdio.h>

int main() {
    int tabuleiro[10][10];  // Matriz do tabuleiro

    // Navios nas diagonais
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if ((i + j == 9) && (i < 3) || (i == j) && (i > 6)){
            tabuleiro[i][j] = 3;
            } else {
                tabuleiro[i][j] = 0;
            }
        }
    }
    for (int i = 2; i < 5 ; i++){   // Navios na horizontal e vertical
        tabuleiro[0][i] = 3;
    }
    for (int i = 5; i < 8; i++){
        tabuleiro[i][5] = 3;
    }

    // Cabeçalho do tabuleiro
    printf("    TABULEIRO  BATALHA  NAVAL\n");
    printf("   ");  // Espaço antes das letras

    // Letras das colunas (A até J)
    for (char letra = 'A'; letra < 'A' + 10; letra++) {
        printf("%c ", letra);
    }
    printf("\n");

    // Impressão das linhas numeradas
    for (int i = 0; i < 10; i++) {
        // Números das linhas (1 até 10)
        printf("%-3d", i + 1);

        for (int j = 0; j < 10; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;

}
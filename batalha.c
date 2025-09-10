/* batalha.c
 * Desafio Batalha Naval - Níveis Novato, Aventureiro e Mestre
 *
 * Autor: Rodrigo Martins Almeida
 */

#include <stdio.h>

/* ===========================================================
   Função auxiliar: imprimir matriz inteira
   =========================================================== */
void imprimir_matriz_int(int linhas, int colunas, int mat[linhas][colunas]) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

/* ===========================================================
   Nível Novato
   - Dois navios: 1 vertical e 1 horizontal
   - Exibe coordenadas ocupadas
   =========================================================== */
void nivel_novato() {
    printf("\n===== NÍVEL NOVATO =====\n");

    int tabuleiro[5][5] = {0};

    // Navio vertical (3 posições)
    int x_vert = 1, y_vert = 1;
    printf("Navio Vertical:\n");
    for (int i = 0; i < 3; i++) {
        tabuleiro[x_vert + i][y_vert] = 1;
        printf("(%d, %d)\n", x_vert + i, y_vert);
    }

    // Navio horizontal (4 posições)
    int x_hor = 3, y_hor = 0;
    printf("\nNavio Horizontal:\n");
    for (int j = 0; j < 4; j++) {
        tabuleiro[x_hor][y_hor + j] = 1;
        printf("(%d, %d)\n", x_hor, y_hor + j);
    }
}

/* ===========================================================
   Nível Aventureiro
   - Tabuleiro 10x10
   - 4 navios: vertical, horizontal e 2 diagonais
   - Exibe o tabuleiro inteiro (0 vazio, 3 navio)
   =========================================================== */
void nivel_aventureiro() {
    printf("\n===== NÍVEL AVENTUREIRO =====\n");

    int tabuleiro[10][10] = {0};

    // Navio vertical
    for (int i = 0; i < 4; i++) tabuleiro[i][2] = 3;

    // Navio horizontal
    for (int j = 0; j < 5; j++) tabuleiro[6][j] = 3;

    // Navio diagonal principal
    for (int i = 0; i < 4; i++) tabuleiro[i][i] = 3;

    // Navio diagonal secundária
    for (int i = 0; i < 4; i++) tabuleiro[i][9 - i] = 3;

    printf("Tabuleiro 10x10:\n");
    imprimir_matriz_int(10, 10, tabuleiro);
}

/* ===========================================================
   Nível Mestre
   - Matrizes de habilidades especiais
   - Cone, Cruz e Octaedro
   - Exibe cada padrão separadamente
   =========================================================== */
void nivel_mestre() {
    printf("\n===== NÍVEL MESTRE =====\n");

    int cone[5][5] = {0};
    int cruz[5][5] = {0};
    int octaedro[5][5] = {0};

    // Habilidade Cone
    cone[0][2] = 1;
    cone[1][1] = cone[1][2] = cone[1][3] = 1;
    for (int j = 0; j < 5; j++) cone[2][j] = 1;

    // Habilidade Cruz
    for (int j = 0; j < 5; j++) cruz[2][j] = 1;
    for (int i = 0; i < 5; i++) cruz[i][2] = 1;

    // Habilidade Octaedro
    octaedro[0][2] = 1;
    octaedro[1][1] = octaedro[1][2] = octaedro[1][3] = 1;
    octaedro[2][0] = octaedro[2][1] = octaedro[2][2] = octaedro[2][3] = octaedro[2][4] = 1;
    octaedro[3][1] = octaedro[3][2] = octaedro[3][3] = 1;
    octaedro[4][2] = 1;

    printf("\nHabilidade CONE:\n");
    imprimir_matriz_int(5, 5, cone);

    printf("\nHabilidade CRUZ:\n");
    imprimir_matriz_int(5, 5, cruz);

    printf("\nHabilidade OCTAEDRO:\n");
    imprimir_matriz_int(5, 5, octaedro);
}

/* ===========================================================
   Menu Principal
   =========================================================== */
void menu() {
    int opcao;
    do {
        printf("\n===== MENU BATALHA NAVAL =====\n");
        printf("1 - Nível Novato\n");
        printf("2 - Nível Aventureiro\n");
        printf("3 - Nível Mestre\n");
        printf("0 - Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: nivel_novato(); break;
            case 2: nivel_aventureiro(); break;
            case 3: nivel_mestre(); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opção inválida!\n");
        }
    } while (opcao != 0);
}

/* ===========================================================
   Função Principal
   =========================================================== */
int main() {
    menu();
    return 0;
}

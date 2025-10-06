#include <stdio.h>
#define TAMANHO 10

int main()
{
    int index;

    char *coluna[10] = {"A", "B", "C", "D", "E", "F", "G", "H", "I", "J"};
    int tabuleiro[10][10];

    for (int linha = 0; linha < 10; linha++)
    {
        for (int coluna_idx = 0; coluna_idx < TAMANHO; coluna_idx++)
        {
            tabuleiro[linha][coluna_idx] = 0;
        }
    }
    tabuleiro[5][5] = 3;
    tabuleiro[5][7] = 3;
    tabuleiro[5][6] = 3;

    tabuleiro[2][2] = 3;
    tabuleiro[3][2] = 3;
    tabuleiro[4][2] = 3;

    printf("  ");
    for (int i = 0; i < TAMANHO; i++)
    {
        printf(" %s", coluna[i]);
    }

    printf("\n");
    for (int linha = 0; linha < TAMANHO; linha++)
    {

        printf("%2d", linha + 1);
        for (int coluna_idx = 0; coluna_idx < TAMANHO; coluna_idx++)
        {

            printf(" %d", tabuleiro[linha][coluna_idx]);
        }
        printf("\n");
    }

    return 0;
}
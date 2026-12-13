/** @file functions-team-9.c
 * @brief Operações sobre vetores e matrizes.
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "functions-team-9.h"


void ordenarEspelhar (const int original[12])
{
    int i;
    int simetrico[12];
    for (i = 0; i < 12; i++)
    {
        simetrico[i] = -1 * original[i];
    }
    // Ordenar o vetor simétrico por ordem crescente
    for (i = 0; i < 12 - 1; i++)
    {
        for (int j = 0; j < 12 - i - 1; j++)
        {
            if (simetrico[j] > simetrico[j + 1])
            {
                int aux = simetrico[j];
                simetrico[j] = simetrico[j + 1];
                simetrico[j + 1] = aux;
            }
        }
    }
    printf("Vetor simétrico ordenado: \n");
    for (i = 0; i < 12; i++)
    {
        printf("%i, ", simetrico[i]);
    }
    printf("\n");

}

void somarElementos (const int original[12])
{
    int i;
    int sum = 0;
        for (i = 0; i < 12; i++)
         {
            sum += original[i];
         }
        printf("Soma dos números inseridos: %d\n", sum);
}

void cosSegundaMetade (const int original[12])
{
    int i;
     //Função 3
    float coseno[6];
        for (i = 6; i < 12; i++) 
        {
            coseno[i - 6] = cos(original[i]);
        }
        printf("Cosseno dos valores da segunda metade do vetor: ");
        for (i = 0; i < 6; i++) 
        {
        printf("cos(%d) = %f, ",original[i + 6], coseno[i]);
        }
        printf("\n");
}

void matrizPermutada12 (const int original[12])
{
    printf("matriz 12 por 12, em que cada linha é composta pelo vetor lido (primeira linha) e por permutações dos seus valores: \n");
    for (int k = 0; k < 12; k++)
    {
        for (int j = 0; j < 12; j++)
        {
            printf("%i, ", original[(j + k) % 12]);
        }
        printf("\n");
    }
}

void elementoMaisProximo25 (const int original[12])
{
    int prox = original[0];
    for (int i = 1; i < 12; i++)
    {
        if (abs(original[i] - 25) < abs(prox - 25))
            prox = original[i];
    }
    printf("O valor no vetor mais próximo de 25 é: %i", prox);
}

void elementosDivisiveis3 (const int original[12])
{
     //Função 6
     int i;
    printf("Os valores divisíveis por 3 no vetor são: ");
    int algum = 0;
    for (i = 0; i < 12; i++)
    {   
        if (original[i] % 3 == 0)
        {
            algum = 1;
            printf ("%i, ", original[i]);
        }
    }
            if(algum != 1)
        {
            printf("Nenhum!");
        }
}

void exibirMenuAjuda(void)
{
    printf("\n==================== MENU DE AJUDA ====================\n");
    printf("Utilização na linha de comandos:\n");
    printf("  ./trabalho --help       Mostra esta ajuda e termina.\n");
    printf("  ./trabalho              Inicia o programa (pede 12 números entre 2 e 26).\n\n");

    printf("Menu Básico:\n");
    printf("  0. Sair do programa.\n");
    printf("  1. Ordena o vetor pelos valores simétricos (-x) por ordem crescente.\n");
    printf("  2. Calcula a soma de todos os 12 elementos do vetor.\n");
    printf("  3. Calcula o cosseno (em radianos) da segunda metade do vetor (índices 6 a 11).\n");
    printf("  4. Gera uma matriz 12x12 com o vetor inicial e permutações dos seus valores.\n");
    printf("  5. Encontra o elemento do vetor mais próximo de 25.\n");
    printf("  6. Mostra os elementos do vetor que são divisíveis por 3.\n");
    printf("  7. Abre este menu de ajuda.\n");
    printf(" 10. Avança para o menu de funções avançadas.\n\n");

    printf("Menu Avançado:\n");
    printf("  0. Volta ao menu básico.\n");
    printf("  1. Lê um segundo vetor (2..26) e mistura 1.a metade do 1.o com 2.a metade do 2.o.\n");
    printf("  2. Identifica os números primos presentes no vetor inicial.\n");
    printf("  3. Lê um vetor 1x12 (2..26) e calcula a matriz 12x12 do produto.\n");
    printf("  4. Calcula a transposta da matriz gerada na opção 3 (requer executar a 3 primeiro).\n");
    printf("=========================================================\n");
}

void novaSegundaMetade(const int original[12], const int novo[12])
{
    int comb[12];
    for (int i = 0; i < 6; i++)
    {
        comb[i] = original[i];
        comb[i + 6] = novo[i + 6];
    }

    printf("Vetor novo combinando a primeira metade do primeiro vetor lido, e a segunda metade do segundo vetor lido: ");
    for (int i = 0; i < 12; i++)
        printf("%i, ", comb[i]);
    printf("\n");
}

void elementosPrimos(const int original[12])
{
    //Função 9
    //Para sabermos se algum número num intervalo (por exemplo de 2 a 26) é primo só precisamos de testar com números de 2 a raiz de 26
    int i;
    int primo = 0;
    int igual = 0;
    printf("Números primos que se encontram no vetor: ");
    for (i = 0; i < 12; i++)
    {
        for (int j = 2; j <= 5; j++)
        {
            if (original[i] == j)
            {
                    igual = 1;
            }
            else if (original[i] != j)
            {
                if (original[i] % j != 0)
                { 
                    primo = primo + 1;
                }
            }
        }
        if (igual == 0)
        {
            if (primo == 4)
            {
                printf( "%i, ", original[i]);
            }
        }
        else
        {
            if (primo == 3)
            {
                printf("%i, ", original[i]);
            }
        }
        primo = 0;
        igual = 0;
    }

}

static int matrizG[12][12];

void matrizProduto12(const int original[12], const int novo[12])
{
    int i;
    printf("Matriz 12x12 resultante do produto do vetor inicial com o novo vetor gerado: \n");
    for (i = 0; i < 12; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            matrizG[i][j] = original[i] * novo[j];
            printf("%i,  ", matrizG[i][j]);
        }
        printf("\n");
    }
}

void matrizTransposta(void)
{
    int i;
    //Função 4 avançada
    //Transpor a matriz global que provém da função 3 avançada
    printf("Cálculo e apresentação da matriz transposta referida no ponto anterior: \n");
    for (i = 0; i < 12; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            printf("%i, ", matrizG[j][i]);
        }
        printf("\n");
    }
}

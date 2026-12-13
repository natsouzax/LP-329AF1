/** @file main-team-9.c
 * @brief Leitura da entrada e controlo dos menus.
 */

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "functions-team-9.h"

/**
 * @brief Lê um inteiro entre os limites indicados.
 * @param minimo Menor valor aceite.
 * @param maximo Maior valor aceite.
 * @return Inteiro lido, ou EOF se a entrada terminar.
 */
static int lerInteiro(int minimo, int maximo)
{
    for (;;)
    {
        fflush(stdout);
        int c;
        do
        {
            c = getchar();
        } while (c != EOF && isspace(c));
        if (c == EOF)
            return EOF;

        char token[64];
        size_t tamanho = 0;
        bool completo = true;
        do
        {
            if (tamanho < sizeof token - 1 && c != '\0')
                token[tamanho++] = (char)c;
            else
                completo = false;
            c = getchar();
        } while (c != EOF && !isspace(c));
        token[tamanho] = '\0';

        char *fim;
        long valor = strtol(token, &fim, 10);
        if (completo && fim != token && *fim == '\0' &&
            valor >= minimo && valor <= maximo)
            return (int)valor;

        printf("Entrada inválida. Introduz um inteiro entre %d e %d: ", minimo, maximo);
    }
}

/**
 * @brief Preenche um vetor com 12 inteiros entre 2 e 26.
 * @param vetor Vetor a preencher.
 * @return true se leu os 12 valores, false se a entrada terminou.
 */
static bool lerVetor(int vetor[12])
{
    printf("Insere 12 números inteiros entre 2 e 26: ");
    for (int i = 0; i < 12; i++)
    {
        int valor = lerInteiro(2, 26);
        if (valor == EOF)
            return false;
        vetor[i] = valor;
    }
    return true;
}

static void mostrarMenuBasico(void)
{
    puts("\n0. Sair do programa");
    puts("1. Ordenar os valores simétricos por ordem crescente.");
    puts("2. Calcular a soma dos elementos.");
    puts("3. Calcular o cosseno da segunda metade do vetor.");
    puts("4. Construir a matriz 12 por 12 de permutações.");
    puts("5. Identificar o valor mais próximo de 25.");
    puts("6. Listar os valores divisíveis por três.");
    puts("7. Menu de ajuda.");
    puts("10. Avançar para o menu de funções avançadas.");
}

static void mostrarMenuAvancado(void)
{
    puts("\n0. Voltar ao menu básico.");
    puts("1. Combinar o primeiro vetor com um novo vetor.");
    puts("2. Identificar os números primos no vetor inicial.");
    puts("3. Calcular a matriz 12 por 12 do produto com um novo vetor.");
    puts("4. Apresentar a transposta da matriz do produto.");
}

/**
 * @brief Executa uma opção do menu avançado.
 * @param opcao Opção escolhida.
 * @param vetor Vetor inicial.
 * @param temProduto Indica se já existe uma matriz para transpor.
 * @return false se a entrada terminar durante a leitura de outro vetor, true nos restantes casos.
 */
static bool executarAvancada(int opcao, const int vetor[12], bool *temProduto)
{
    switch (opcao)
    {
        case 1:
        case 3:
        {
            int novo[12];
            if (!lerVetor(novo))
                return false;
            if (opcao == 1)
                novaSegundaMetade(vetor, novo);
            else
            {
                matrizProduto12(vetor, novo);
                *temProduto = true;
            }
            break;
        }
        case 2:
            elementosPrimos(vetor);
            break;
        case 4:
            if (*temProduto)
                matrizTransposta();
            else
                puts("Para utilizar esta função tem primeiro que utilizar a função 3 avançada!");
            break;
    }
    return true;
}

/**
 * @brief Lê o vetor inicial e gere os menus do programa.
 * @param argc Número de argumentos da linha de comandos.
 * @param argv Argumentos da linha de comandos.
 * @return Código de saída do programa.
 */
int main(int argc, char *argv[])
{
    if (argc == 2 && strcmp(argv[1], "--help") == 0)
    {
        exibirMenuAjuda();
        return EXIT_SUCCESS;
    }
    if (argc != 1)
    {
        fprintf(stderr, "Uso: %s [--help]\n", argv[0]);
        return EXIT_FAILURE;
    }

    int vetor[12];
    if (!lerVetor(vetor))
        return ferror(stdin) ? EXIT_FAILURE : EXIT_SUCCESS;

    bool avancado = false;
    bool temProduto = false;
    for (;;)
    {
        if (avancado)
            mostrarMenuAvancado();
        else
            mostrarMenuBasico();

        printf("Digita o número da funcionalidade que desejas utilizar: ");
        int opcao = lerInteiro(0, avancado ? 4 : 10);
        if (opcao == EOF)
            break;

        if (avancado)
        {
            if (opcao == 0)
            {
                avancado = false;
                continue;
            }
            if (!executarAvancada(opcao, vetor, &temProduto))
                break;
        }
        else
        {
            switch (opcao)
            {
                case 0:
                    return EXIT_SUCCESS;
                case 1:
                    ordenarEspelhar(vetor);
                    break;
                case 2:
                    somarElementos(vetor);
                    break;
                case 3:
                    cosSegundaMetade(vetor);
                    break;
                case 4:
                    matrizPermutada12(vetor);
                    break;
                case 5:
                    elementoMaisProximo25(vetor);
                    break;
                case 6:
                    elementosDivisiveis3(vetor);
                    break;
                case 7:
                    exibirMenuAjuda();
                    break;
                case 10:
                    avancado = true;
                    continue;
                default:
                    puts("Opção inválida. Escolhe uma opção de 0 a 7 ou a opção 10.");
                    continue;
            }
        }

        printf("\nPressiona 0 para voltar ao menu: ");
        if (lerInteiro(0, 0) == EOF)
            break;
    }
    return ferror(stdin) ? EXIT_FAILURE : EXIT_SUCCESS;
}

/**
 * @file functions-team-9.c
 * @brief Implementação das operações sobre vetores e matrizes e das duas ajudas.
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "functions-team-9.h"

/**
 * @brief Exibe a ajuda detalhada da linha de comandos.
 */
void HelpMenu (void)
{
    printf("\n=====================================================================\n");
    printf("                      MENU DE AJUDA - \"trabalho\"                     \n");
    printf("=====================================================================\n\n");

    printf("1. UTILIZAÇÃO NA LINHA DE COMANDOS\n");
    printf("   ./trabalho --help       Exibe este menu de ajuda detalhado e termina.\n");
    printf("   ./trabalho              Inicia o programa interativo com os menus.\n\n");

    printf("2. ENTRADA DE DADOS INICIAL\n");
    printf("   - Ao iniciar sem \"--help\", o programa pede 12 números inteiros.\n");
    printf("   - Cada valor tem de pertencer ao intervalo fechado [2, 26]\n");
    printf("     (ou seja, de 2 a 26, inclusive). Valores fora desse intervalo\n");
    printf("     são ignorados/rejeitados até ser inserido um número válido.\n");
    printf("   - Após cada funcionalidade executada, introduz \"0\" quando pedido\n");
    printf("     para regressar ao menu correspondente.\n\n");

    printf("3. MENU BÁSICO (estado inicial)\n");
    printf("   0. Sair do programa\n");
    printf("      Termina a execução imediatamente.\n\n");
    printf("   1. Ordenação pelos valores simétricos\n");
    printf("      Calcula o simétrico (-x) de cada um dos 12 elementos do vetor\n");
    printf("      inicial e apresenta-os ordenados por ordem crescente.\n\n");
    printf("   2. Soma dos elementos\n");
    printf("      Soma todos os 12 números do vetor inicial e mostra o total.\n\n");
    printf("   3. Cosseno da segunda metade do vetor\n");
    printf("      Calcula cos(x) para os elementos da segunda metade do vetor\n");
    printf("      (índices 6 a 11, sendo o argumento tratado em radianos).\n\n");
    printf("   4. Matriz 12x12 por permutações\n");
    printf("      Gera linhas baseadas no vetor inicial e em deslocamentos/\n");
    printf("      permutações circulares dos seus elementos.\n\n");
    printf("   5. Valor mais próximo de 25\n");
    printf("      Analisa o vetor e indica o valor mais próximo de 25.\n\n");
    printf("   6. Múltiplos / divisíveis por 3\n");
    printf("      Lista os valores do vetor inicial que são divisíveis por 3\n");
    printf("      (resto da divisão inteira igual a 0), ou indica se não existe nenhum.\n\n");
    printf("   7. Ajuda no menu\n");
    printf("      Abre a informação de ajuda dentro do programa.\n\n");
    printf("  10. Avançar para o menu de funções avançadas\n");
    printf("      Muda do menu básico para o menu avançado.\n\n");

    printf("4. MENU AVANÇADO\n");
    printf("   0. Voltar ao menu básico\n");
    printf("      Regressa ao menu principal de funções básicas.\n\n");
    printf("   1. Combinação de dois vetores (primeira e segunda metade)\n");
    printf("      Pede um novo vetor de 12 números (entre 2 e 26) e cria um\n");
    printf("      vetor resultante com a primeira metade (6 elementos) do vetor\n");
    printf("      inicial e a segunda metade (6 elementos) do novo vetor.\n\n");
    printf("   2. Números primos no vetor inicial\n");
    printf("      Identifica e apresenta os números primos presentes no vetor\n");
    printf("      inicial (para valores entre 2 e 26).\n\n");
    printf("   3. Produto vetorial -> matriz 12x12\n");
    printf("      Lê um novo vetor 1x12 com valores entre 2 e 26 e calcula a\n");
    printf("      matriz 12x12 resultante do produto entre o vetor inicial e\n");
    printf("      esse novo vetor, guardando-a para operações seguintes.\n\n");
    printf("   4. Matriz transposta da opção 3\n");
    printf("      Calcula e apresenta a transposta da matriz 12x12 gerada na\n");
    printf("      opção 3 deste menu. IMPORTANTE: exige executar primeiro a\n");
    printf("      opção 3; caso contrário, o programa avisa e bloqueia o acesso.\n\n");

    printf("5. NOTAS IMPORTANTES\n");
    printf("   - Na compilação com \"gcc\"/\"cc\", lembra-te de incluir a biblioteca\n");
    printf("     matemática (\"-lm\") caso uses funções de <math.h> como \"cos\".\n");
    printf("   - Os vetores esperam exatamente 12 valores inteiros no intervalo [2, 26].\n");
    printf("=====================================================================\n");
}

/**
 * @brief Calcula e mostra os simétricos dos elementos por ordem crescente.
 * @param[in] original Vetor inicial com 12 inteiros.
 */
void ordenarEspelhar (int original[12])
{
    int i;
    int simetrico[12];
    for (i = 0; i < 12; i++)
    {
        simetrico[i] = -1 * original[i];
    }
    // Ordenar o vetor simétrico por ordem crescente (Bubble Sort)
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

/**
 * @brief Calcula e mostra a soma dos elementos do vetor inicial.
 * @param[in] original Vetor inicial com 12 inteiros.
 */
void somarElementos (int original[12])
{
    int i;
    int sum = 0;
        for (i = 0; i < 12; i++)
         {
            sum += original[i];
         }
        printf("Soma dos números inseridos: %d\n", sum);
}

/**
 * @brief Calcula e mostra os cossenos dos elementos dos índices 6 a 11.
 * @param[in] original Vetor inicial com 12 inteiros.
 * @details Os argumentos da função cosseno são interpretados em radianos.
 */
void cosSegundaMetade (int original[12])
{
    int i;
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

/**
 * @brief Mostra a matriz 12 por 12 de permutações circulares.
 * @param[in] original Vetor inicial com 12 inteiros.
 * @details A primeira linha conserva a ordem do vetor original.
 */
void matrizPermutada12 (int original[12])
{
    int k;
    int i;
    printf("Matriz 12 por 12, em que cada linha é composta pelo vetor lido (primeira linha) e por permutações dos seus valores: \n");
    for (k = 0, i = 0; i < 12; i++, k++)
    {
        for (int j = 0; j < 12; j++)
        {
            printf("%i, ", original[(j + k) % 12]);
        }
        printf("\n");
    }
}

/**
 * @brief Mostra o valor mais próximo de 25, ou os dois valores distintos em caso de empate.
 * @param[in] original Vetor inicial com 12 inteiros entre 2 e 26.
 */
void elementoMaisProximo25 (int original[12])
{
    int i;
    int prox = 0;
    int secprox = 0;
    int distancia[12];
    int menordistancia = 25;
            for (i = 0; i < 12; i++)
            {
                // Calcula a distância absoluta de cada elemento a 25
                if (original[i] <= 25)
                {
                   distancia[i] = 25 - original[i];
                }
                else
                {
                   distancia[i] = -1 * (25 - original[i]);  
                }
                
                // Atualiza a menor distância encontrada
                if (distancia[i] < menordistancia)
                {
                    menordistancia = distancia[i];
                    prox = original[i];
                }

                // Guarda um segundo valor caso exista empate na distância mínima
                if (distancia[i] == menordistancia && prox != original[i])
                {
                    secprox = original[i];
                }
            }

            if (prox == 25)
            {
                secprox  = 0;
            }
            
            if (secprox != 0)
            {
                printf("Os valores no vetor mais próximos de 25 são: %i e %i\n", prox, secprox);
            }
            else
            {
                printf("O valor no vetor mais próximo de 25 é: %i\n", prox);
            }
}

/**
 * @brief Mostra os valores divisíveis por 3 ou indica que não existem.
 * @param[in] original Vetor inicial com 12 inteiros.
 */
void elementosDivisiveis3 (int original[12])
{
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
    printf("\n");
}

/**
 * @brief Exibe a ajuda resumida da opção 7 do menu básico.
 */
void exibirMenuAjuda (void)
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
    printf("  1. Lê um segundo vetor (2..26) e mistura 1.ª metade do 1.º com 2.ª metade do 2.º.\n");
    printf("  2. Identifica os números primos presentes no vetor inicial.\n");
    printf("  3. Lê um vetor 1x12 (2..26) e calcula a matriz 12x12 do produto.\n");
    printf("  4. Calcula a transposta da matriz gerada na opção 3 (requer executar a 3 primeiro).\n");
    printf("=========================================================\n");
}

/**
 * @brief Lê um segundo vetor e mostra a combinação das duas metades.
 * @param[in] original Vetor inicial com 12 inteiros.
 * @details O resultado mantém a primeira metade do vetor inicial e usa a segunda metade do vetor lido.
 */
void novaSegundaMetade(int original[12])
{
        int i;
        int Novo[12];
        printf("Insira 12 números de 2 a 26 incluindo: \n");
        // Pede números de 2 a 26 ao utilizador e continua a pedir até um valor válido ser inserido
        for (i = 0; i < 12; i++)
        {
            do
            {
                int leitura = scanf("%i", &Novo[i]);
                if (leitura != 1)
                {
                    printf("Entrada inválida. Executa o programa de novo e introduz apenas números inteiros.\n");
                    exit(EXIT_FAILURE);
                }
            }while(Novo[i] < 2 || Novo[i] > 26);
        }
        int comb[12];
        for (i = 0; i < 6; i++)
        {
            comb[i] = original[i];
            comb[i + 6] = Novo[i + 6];
        }
        printf("Vetor novo combinando a primeira metade do primeiro vetor lido, e a segunda metade do segundo vetor lido: ");
        for (i = 0; i < 12; i++)
        {
            printf("%i, ", comb[i]);
        }
        printf ("\n");
}

/**
 * @brief Mostra os números primos do vetor ou indica que não existem.
 * @param[in] original Vetor inicial com 12 inteiros entre 2 e 26.
 */
void elementosPrimos(int original[12])
{
    // Para sabermos se algum número num intervalo (por exemplo de 2 a 26) é primo só precisamos de testar com números de 2 a raiz de 26 (até 5)
    int i;
    int existe = 0;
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
        // Se não for igual a nenhum divisor testado (2..5), precisa de falhar as 4 divisões; caso contrário, falha 3
        if (igual == 0)
        {
            if (primo == 4)
            {
                existe = 1;
                printf( "%i, ", original[i]);
            }
        }
        else
        {
            if (primo == 3)
            {
                existe = 1;
                printf("%i, ", original[i]);
            }
        }
        primo = 0;
        igual = 0;
    }

    if (existe == 0)
        {
            printf("Nenhum!");
        }
        
    printf("\n");
}

/**
 * @brief Guarda a matriz de produto para a transposição.
 */
int matrizG[12][12];

/**
 * @brief Lê um segundo vetor, calcula o produto externo e guarda e mostra a matriz resultante.
 * @param[in] original Vetor inicial com 12 inteiros.
 * @post A matriz de 12 por 12 fica disponível para matrizTransposta().
 */
void matrizProduto12 (int original[12])
{
    int i;
    int Novo[12];
    printf("Insira 12 números de 2 a 26 incluindo: \n");
    // Pede números de 2 a 26 ao utilizador e continua a pedir até um valor válido ser inserido
    for (i = 0; i < 12; i++)
    {
        do
        {
            int leitura = scanf("%i", &Novo[i]);
            if (leitura != 1)
            {
                printf("Entrada inválida. Executa o programa de novo e introduz apenas números inteiros.\n");
                exit(EXIT_FAILURE);
            }
        }while(Novo[i] < 2 || Novo[i] > 26);
    }
    int matriz[12][12];
    printf("Matriz 12x12 resultante do produto do vetor inicial com o novo vetor gerado: \n");
    for (i = 0; i < 12; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            matriz[i][j] = original[i] * Novo[j];
            matrizG[i][j] = matriz[i][j];
            printf("%i, ", matriz[i][j]);
        }
        printf("\n");
    }
}

/**
 * @brief Mostra a transposta da matriz de produto guardada.
 * @pre matrizProduto12() já foi executada.
 */
void matrizTransposta ()
{
    int i;
    // Transpor a matriz global que provém da função 3 avançada
    int matrizT[12][12];
    printf("Cálculo e apresentação da matriz transposta referida no ponto anterior: \n");
    for (i = 0; i < 12; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            matrizT[i][j]= matrizG[j][i];
            printf("%i, ", matrizT[i][j]);
        }
        printf("\n");
    }
}

/**
 * @file main-team-9.c
 * @brief Leitura inicial, processamento de argumentos e controlo dos menus.
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "functions-team-9.h"
#include <string.h>

/**
 * @brief Lê o vetor inicial e gere as opções de ambos os menus.
 * @param argc Número de argumentos da linha de comandos, incluindo o nome do programa.
 * @param argv Vetor de argumentos da linha de comandos.
 * @return Código de saída do programa.
 */
int main (int argc,char *argv[])
{ 
    // Verifica se foi passado o argumento --help na linha de comandos
    if (argc == 2)
    {
        for (int i = 0; i < argc; i++)
        {
            if (strcmp(argv[1], "--help") == 0)
            {
                HelpMenu();
                return 0;
            }
        return 1;
        }
    }
    if (argc == 1)
    {
    // Esta variável vai ser utilizada para verificar se o utilizador já utilizou a função 3 avançada
    int foi = 0;
    // Esta variável só vai ser utilizada mais tarde para impedir o menu de aparecer antes de vermos o resultado da função desejada
    int esperar;
    // Variável dos ciclos
    int i; 
    // Vetor onde vamos guardar os números inseridos pelo utilizador
   int Nr[12];
   printf("Insira 12 números de 2 a 26: ");
   // Pede números de 2 a 26 ao utilizador e continua a pedir até um valor válido ser inserido
   for (i = 0; i < 12; i++)
   {
    int leitura;
    do
    {
        leitura = scanf("%i", &Nr[i]);

        if (leitura != 1)
        {
            printf("Entrada inválida. Executa o programa de novo e introduz apenas números inteiros.\n");
            return 1;
        }
    }while(Nr[i] < 2 || Nr[i] > 26);
   }
   // Variáveis de controlo dos menus
   int estado = 0;
   int func;
   // Menu das funções básicas
    // Esta etiqueta permite-nos voltar usando goto para o menu inicial mais tarde
    menu1:
   while(estado == 0)
   {
    // Apresentação do menu inicial
    printf("\n");
    printf("0. Sair do programa\n");
    printf("1. Devolução do vetor ordenado por ordem crescente dos seus valores simétricos.\n");
    printf("2. Cálculo da soma de todos os elementos no vetor.\n");
    printf("3. Cálculo do coseno (cos) da segunda metade dos elementos no vetor.\n");
    printf("4. Construção de uma matriz 12 por 12, em que cada linha é composta pelo vetor lido (primeira linha) e por permutações dos seus valores.\n");
    printf("5. Identificação do valor mais próximo de 25.\n");
    printf("6. Devolução dos valores do vetor que são divisíveis por três.\n");
    printf("7. Menu de ajuda (O que é que não percebeste genuinamente !?)\n");
    printf("10. Avançar para o menu de funções avançadas.\n");
    
        do
        {

           int  leitura = scanf("%i", &func);

        if (leitura != 1)
        {
            printf("Entrada inválida. Executa o programa de novo e introduz apenas números inteiros.\n");
            return 1;
        }
            printf("Digita o número da funcionalidade que desejas utilizar: ");
            
        }while (func != 10 && (func < 0 || func > 7));

        if (func == 0)
        {
            // Função Sair
            estado = 0;
            printf ("Status exit\n");
            return 1;
        }
        if (func == 1)
        {
            // Função 1
            ordenarEspelhar(Nr);
        }
        else if (func == 2)
        {
            // Função 2
            somarElementos(Nr);
        }
        else if (func == 3)
        {
            // Função 3
            cosSegundaMetade(Nr);
        }
        else if (func == 4)
        {
            // Função 4
            matrizPermutada12(Nr);
        }
        else if (func == 5)
        {
            // Função 5
            elementoMaisProximo25(Nr);
        }
        else if (func == 6)
        {
            // Função 6
            elementosDivisiveis3(Nr);
        }
        else if(func == 7)
        {
            // Página de ajuda
            exibirMenuAjuda();
        }
        else if(func == 10)
        {
            // Avança para o menu das funções avançadas
            estado = 1;
        }

        // Pausa antes de voltar a exibir o menu básico
        if (func != 10)
        { 
            do
            {
                int leitura = scanf("%i", &esperar);
                if(leitura != 1){
                    printf("Entrada inválida. Executa o programa de novo e introduz apenas números inteiros.\n");
                    return 1;
                }
                printf("\nPressiona 0 para voltar ao menu: ");
                
            }while(esperar != 0);
            
        }
   }
   // Menu das funções avançadas
   menu2:
   while(estado == 1)
   {

    printf("\n");
    printf("0. Voltar para o menu das funções básicas.\n");
    printf("1.  Leitura de um novo vetor, e devolução de um vetor que mistura metade do primeiro vetor e metade do segundo.\n");
    printf("2. Identificação de todos os números primos no vetor inicial.\n");
    printf("3. Leitura de um novo vetor 1x12, cálculo e devolução da matriz 12x12 resultante do produto do vetor inicial com o novo vetor gerado.\n");
    printf("4. Cálculo e apresentação da matriz transposta referida no ponto anterior.\n\n");

        do
        {
            int leitura = scanf("%i", &func);
            
            if(leitura !=1){
                printf("Entrada inválida. Executa o programa de novo e introduz apenas números inteiros.\n");
                return 1;
            }
            printf("Digita o número da funcionalidade que desejas utilizar: ");
            
            printf("\n");
        }while (func < 0 || func > 4);

         if (func == 0)
        {
            // Volta para o menu das funções básicas
            estado = 0;
            goto menu1;
            
        }
        else if (func == 1)
        {
            // Função 1 avançada
           novaSegundaMetade(Nr);
        }
        else if (func == 2)
        {
            // Função 2 avançada
            elementosPrimos(Nr);
        }
        else if (func == 3)
        {
            // Função 3 avançada (marca como executada para permitir a função 4)
            foi = 1;
            matrizProduto12(Nr);
        }
        else if (func == 4)
        {
            // Garante que a função 3 avançada já foi executada antes de calcular a transposta
            if (foi != 1)
            {
                printf("Para utilizar esta função tem primeiro que utilizar a função 3 avançada!\n");
                int percebeste = 1;
                do
                {
                    printf("Percebeste?\n Então digita 0 para continuar: ");
                    int leitura = scanf("%i", &percebeste);
                    if (leitura != 1)
                    {
                        printf("Entrada inválida. Executa o programa de novo e introduz apenas números inteiros.\n");
                        return 1;
                    }
                }while(percebeste != 0);
                goto menu2;
            }
            // Função 4 avançada
            matrizTransposta();
        }
        
        // Pausa antes de voltar a exibir o menu avançado
        do
        {
            int leitura = scanf("%i", &esperar);
            if (leitura !=1){
                printf("Entrada inválida. Executa o programa de novo e introduz apenas números inteiros.\n");
                return 1;
            }
            printf("\nPressiona 0 para voltar ao menu: \n");
            
        }while(esperar != 0);
    }
    }
}

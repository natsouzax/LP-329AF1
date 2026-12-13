/** @file functions-team-9.h
 * @brief Declarações das operações e da ajuda do programa.
 */

#ifndef FUNCTIONS_TEAM_9_H
#define FUNCTIONS_TEAM_9_H

/**
 * @brief Mostra os simétricos dos 12 elementos por ordem crescente.
 * @param original Vetor inicial.
 */
void ordenarEspelhar (const int original[12]);

/**
 * @brief Mostra a soma dos 12 elementos.
 * @param original Vetor inicial.
 */
void somarElementos (const int original[12]);

/**
 * @brief Mostra os cossenos dos elementos nos índices de 6 a 11, em radianos.
 * @param original Vetor inicial.
 */
void cosSegundaMetade (const int original[12]);

/**
 * @brief Mostra a matriz de 12 linhas com os deslocamentos circulares do vetor.
 * @param original Vetor inicial.
 */
void matrizPermutada12 (const int original[12]);

/**
 * @brief Mostra o valor mais próximo de 25. Em empate, mantém a primeira ocorrência.
 * @param original Vetor inicial.
 */
void elementoMaisProximo25 (const int original[12]);

/**
 * @brief Mostra os elementos divisíveis por três.
 * @param original Vetor inicial.
 */
void elementosDivisiveis3 (const int original[12]);

/**
 * @brief Mostra as opções dos menus e a utilização de --help.
 */
void exibirMenuAjuda(void);

/**
 * @brief Mostra a primeira metade do vetor inicial seguida da segunda metade do novo vetor.
 * @param original Vetor inicial.
 * @param novo Segundo vetor.
 */
void novaSegundaMetade(const int original[12], const int novo[12]);

/**
 * @brief Mostra os números primos presentes no vetor inicial.
 * @param original Vetor com valores entre 2 e 26.
 */
void elementosPrimos(const int original[12]);

/**
 * @brief Calcula, guarda e mostra o produto externo dos dois vetores.
 * @param original Vetor inicial.
 * @param novo Segundo vetor.
 */
void matrizProduto12(const int original[12], const int novo[12]);

/**
 * @brief Mostra a transposta da matriz já calculada por matrizProduto12().
 */
void matrizTransposta(void);

#endif

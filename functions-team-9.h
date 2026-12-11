#ifndef FUNCTIONS_TEAM_9_H
#define FUNCTIONS_TEAM_9_H

/** @brief Mostra os simétricos do vetor por ordem crescente.
 * @param original Vetor inicial com 12 inteiros.
 */
void OP1(const int original[12]);
/** @brief Calcula e mostra a soma dos 12 elementos.
 * @param original Vetor inicial com 12 inteiros.
 */
void OP2(const int original[12]);
/** @brief Mostra os cossenos dos elementos de índice 6 a 11, em radianos.
 * @param original Vetor inicial com 12 inteiros.
 */
void OP3(const int original[12]);
/** @brief Mostra 12 permutações circulares do vetor numa matriz 12 por 12.
 * @param original Vetor inicial com 12 inteiros.
 */
void OP4(const int original[12]);
/** @brief Mostra o elemento mais próximo de 25; em empate mantém o primeiro.
 * @param original Vetor inicial com 12 inteiros.
 */
void OP5(const int original[12]);
/** @brief Mostra os elementos divisíveis por três.
 * @param original Vetor inicial com 12 inteiros.
 */
void OP6(const int original[12]);
/** @brief Mostra a ajuda resumida dentro do menu.
 */
void OPH(void);
/** @brief Combina a primeira metade do vetor inicial com a segunda do novo.
 * @param original Vetor inicial com 12 inteiros.
 * @param novo Segundo vetor com 12 inteiros.
 */
void OP21(const int original[12], const int novo[12]);
/** @brief Mostra os números primos encontrados no vetor inicial.
 * @param original Vetor inicial com valores entre 2 e 26.
 */
void OP22(const int original[12]);
/** @brief Guarda e mostra a matriz do produto externo dos dois vetores.
 * @param original Vetor inicial com 12 inteiros.
 * @param novo Segundo vetor com 12 inteiros.
 */
void OP23(const int original[12], const int novo[12]);
/** @brief Mostra a transposta da última matriz calculada por OP23.
 */
void OP24(void);
/** @brief Mostra a ajuda da opção --help.
 */
void HelpMenu(void);

#endif


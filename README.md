# Laboratórios de Programação · Grupo 9 · Proposta 329AF1

Os ficheiros de código, compilação e configuração da raiz permanecem na raiz. Há também uma revisão do programa em `revisoes/`, os materiais produzidos durante a análise em `IA/` e o arquivo das versões anteriores em `originais/`.

## Mapa do repositório

| Local | O que contém | Estado |
| --- | --- | --- |
| [Raiz](.) | `main-team-9.c`, `functions-team-9.c`, `functions-team-9.h`, `makefile`, `Doxyfile` e enunciado | Código com alterações mais recentes por data de commit. Não é a versão mais validada: a função do valor mais próximo de 25 ainda escolhe 26 quando há 25 e 26. |
| [`revisoes/codigo-corrigido/`](revisoes/codigo-corrigido/) | Código antes em `new/code/` | Versão com leitura por tokens, matriz de 12 linhas e distância absoluta a 25. Compilada e ensaiada com GCC. |
| [`IA/code/`](IA/code/) | Cópia documentada da revisão corrigida | Comentários e declarações para documentação. |
| [`IA/docs/`](IA/docs/) | Doxyfile e [HTML gerado](IA/docs/html/index.html) | Documentação gerada a partir de `IA/code/`. |
| [`IA/relatorio/`](IA/relatorio/) | Fonte LaTeX atualizado | Verificar o PDF antes da entrega. |
| [`IA/estudo/`](IA/estudo/) | Guias e slides de ensaio anteriormente em `estudo/` | Material de estudo histórico; algumas observações referem-se à revisão de 1 de dezembro. |
| [`originais/`](originais/) | Código, protótipo, enunciado, relatório e HTML recebidos | Arquivo, incluindo a documentação Doxygen anterior que estava em `docs/html/`. |

## Compilar

Para a versão da raiz, executa `make CC=gcc` na raiz. Para a revisão corrigida, entra em `revisoes/codigo-corrigido/` e executa `make CC=gcc` nessa pasta. Cada pasta tem o seu próprio `makefile`. Usa `make run` e `make clean` na revisão corrigida.

O código da raiz foi mantido sem alterações nesta organização. Antes da entrega, o grupo deve decidir qual implementação utilizar, testar os casos 25/26 e entrada inválida e garantir que código, documentação e relatório descrevem a mesma versão.

O trabalho é submetido pelo [Moodle](https://moodle.ubi.pt/course/view.php?id=28474), não pelo GitHub. Segundo a calendarização da UC, o prazo é **13/12/2026 às 23h55**.

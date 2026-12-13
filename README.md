# Laboratórios de Programação · Grupo 9 · Proposta 329AF1

Este repositório separa a versão do programa usada pelo grupo, os materiais de revisão em `IA/` e os ficheiros anteriores. A entrega oficial é feita no Moodle, não pelo GitHub.

## Onde está cada coisa

| Pasta | Conteúdo | Uso |
| --- | --- | --- |
| [`projeto/code/`](projeto/code/) | `main-team-9.c`, `functions-team-9.c`, `functions-team-9.h` e `makefile` da versão atual do grupo | Compilar e demonstrar o programa. |
| [`IA/code/`](IA/code/) | Cópia documentada da versão atual | Rever os comentários e comparar com o código do grupo. |
| [`IA/docs/`](IA/docs/) | Configuração Doxygen e [HTML gerado](IA/docs/html/index.html) a partir de `IA/code/` | Consultar a documentação das funções. |
| [`IA/relatorio/`](IA/relatorio/) | Fonte LaTeX revisto | Compilar e verificar o PDF antes da entrega. |
| [`IA/estudo/`](IA/estudo/) | Guias e slides de ensaio produzidos durante a revisão | Estudo histórico; alguns apontamentos referem-se à versão de 1 de dezembro. |
| [`originais/`](originais/) | Enunciado, protótipo, código, relatório e HTML recebidos; inclui a antiga versão da raiz e o HTML gerado anteriormente | Arquivo para comparação. |

## Compilar o programa do grupo

Entra em `projeto/code/` e executa:

```sh
make CC=gcc
make run
make clean
```

Em PowerShell, o executável chama-se `trabalho.exe`. Para consultar a ajuda sem iniciar o menu, executa `./trabalho.exe --help` dentro da mesma pasta. Os 12 números iniciais podem ser separados por espaços ou por mudanças de linha.

## Estado da entrega

O código do grupo e a documentação Doxygen gerada podem ser consultados nas pastas indicadas. O relatório atualizado em `IA/relatorio/` está em formato `.tex`; confirma a compilação, o conteúdo e o PDF antes de submeter. Os ficheiros em `originais/` são apenas referência histórica.

Segundo a calendarização da UC, o prazo de entrega do trabalho de grupo é **13/12/2026 às 23h55**, através do ponto de submissão no [Moodle](https://moodle.ubi.pt/course/view.php?id=28474). A defesa decorre na semana de 14/12/2026. Confirma no enunciado e na página da UC os elementos do ZIP antes de o enviar.

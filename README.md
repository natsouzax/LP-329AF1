# Laboratórios de Programação · Grupo 9 · Proposta 329AF1

Programa em C que lê 12 inteiros entre 2 e 26 e oferece seis operações básicas, quatro operações avançadas e ajuda no menu ou com `--help`.

## Versão principal

Os ficheiros da **raiz** são a versão escolhida para compilar e apresentar:

| Ficheiro | Função |
| --- | --- |
| [`main-team-9.c`](main-team-9.c) | Leitura validada dos vetores, ajuda e navegação entre menus. |
| [`functions-team-9.c`](functions-team-9.c) | Operações sobre vetores e matrizes. |
| [`functions-team-9.h`](functions-team-9.h) | Declarações e comentários das funções. |
| [`makefile`](makefile) | Compilação, execução e limpeza. |
| [`Doxyfile`](Doxyfile) | Geração da documentação HTML a partir dos três ficheiros de código. |

Na pasta do repositório, com GCC e GNU Make:

```sh
make CC=gcc
make run
make clean
```

Em PowerShell, também podes executar `./trabalho.exe` depois da compilação. Para consultar a ajuda sem introduzir números, usa `./trabalho.exe --help`.

## Outras pastas

| Pasta | Conteúdo e estado |
| --- | --- |
| [`IA/`](IA/) | Cópia de revisão do código, configuração Doxygen e fonte LaTeX atualizado. Serve para comparar e trabalhar no relatório; **ainda não contém HTML ou PDF gerados e verificados**. |
| [`new/code/`](new/code/) | Versão funcional anterior à adição dos comentários de documentação. Mantida para comparação. |
| [`originais/`](originais/) | Materiais recebidos do grupo, incluindo enunciado, protótipo, código, HTML e relatório originais. São referência histórica, não a versão final do programa. |
| [`estudo/`](estudo/) | Guias e slides de ensaio. Os guias descrevem uma auditoria datada de 1 de dezembro; algumas falhas ali apontadas já foram corrigidas na raiz. |
| [`docs/html/`](docs/html/) | HTML gerado para uma versão anterior do código. **Ainda não representa a versão principal da raiz.** |

## Gerar os elementos finais

Para atualizar a documentação, instala Doxygen, executa `doxygen Doxyfile` **na raiz** e abre `docs/html/index.html`. Confirma que as assinaturas das funções e os nomes dos ficheiros correspondem ao código da raiz.

Para compilar o relatório revisto, executa `pdflatex oficial.tex` duas vezes em `IA/relatorio/`. O fonte usa as listagens de `IA/code/`, que correspondem à mesma versão do código da raiz. Confirma o PDF antes de o incluir na entrega.

O trabalho deve ser submetido no [Moodle](https://moodle.ubi.pt/course/view.php?id=28474) num ZIP com o programa, `makefile`, documentação HTML gerada e relatório PDF, até **13/12/2026 às 23h55** segundo a calendarização da UC. A apresentação e defesa estão previstas para a semana de 14/12. **O repositório não substitui a submissão no Moodle.**

# Proposta 329AF1 · Grupo 9

| Pasta | Conteúdo |
| --- | --- |
| [`C/`](C/) | Ficheiros do programa e `makefile`. |
| [`Doxygen/`](Doxygen/) | Configuração e [documentação HTML](Doxygen/html/index.html) gerada a partir dos ficheiros de `C/`. |
| [`Relatorio/`](Relatorio/) | Fonte LaTeX, imagens da capa e relatório. |

## Compilação

Em `C/`, usa GNU Make e GCC.

```sh
make CC=gcc
make run
make clean
```

Podes consultar a ajuda com `./trabalho --help` em Linux ou `./trabalho.exe --help` em PowerShell. Introduz os 12 inteiros entre 2 e 26 separados por espaços ou mudanças de linha.

## Documentação

Abre `Doxygen/html/index.html` no navegador. Se alterares o código, executa `doxygen Doxyfile` dentro de `Doxygen/` para atualizar o HTML. Para recompilar o relatório, executa `pdflatex oficial.tex` duas vezes dentro de `Relatorio/`. O anexo carrega os ficheiros diretamente de `C/`.

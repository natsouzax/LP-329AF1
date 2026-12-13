# Proposta 329AF1 — versão de revisão

Esta pasta reúne a versão de código de `revisoes/codigo-corrigido` do repositório, com comentários das funções, a configuração Doxygen e o relatório atualizado. Os ficheiros originais e o repositório online não foram substituídos por esta cópia.

## Conteúdo

- `code/`: três ficheiros C/cabeçalho e o makefile. As operações mantêm o comportamento da versão escolhida.
- `docs/Doxyfile`: configuração para gerar a documentação HTML a partir dos comentários.
- `relatorio/oficial.tex`: relatório alinhado com os nomes e algoritmos desta versão; as listagens do anexo leem os ficheiros de `code/`.

## Gerar

Na pasta `code`: `make CC=gcc`, `make run`, `make clean`.
Na pasta `docs`: `doxygen Doxyfile`, depois abrir `html/index.html`.
Na pasta `relatorio`: `pdflatex oficial.tex` duas vezes para atualizar o índice.

A documentação HTML incluída em `docs/html/` foi gerada com Doxygen 1.18.0. O PDF do relatório ainda precisa de ser compilado e verificado.

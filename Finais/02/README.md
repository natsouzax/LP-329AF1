# Vetores e matrizes em C

**Grupo 9 · Proposta 329AF1 · Laboratórios de Programação · UBI**

[Repositório do projeto no GitHub](https://github.com/natsouzax/LP-329AF1)

[Versão entregue — Grupo 9](https://github.com/natsouzax/LP-329AF1/tree/main/Finais/02)

[Versão protótipo — Grupo 9](https://github.com/natsouzax/LP-329AF1/tree/main/originais/c)

O programa lê **12 inteiros entre 2 e 26**, valida a entrada e usa o vetor para calcular estatísticas, aplicar filtros e construir matrizes.

[Código C](C/) · [Documentação HTML](Doxygen/html/index.html) · [Relatório em PDF](Relatorio/oficial.pdf)

## Compilar e executar

Com **GNU Make** e **GCC** disponíveis, executa estes comandos a partir da pasta que contém este README.

```sh
cd C
make
```

Executa o programa com o comando da tabela abaixo. Introduz os inteiros separados por espaços ou mudanças de linha. Depois de uma operação, prime `0` para voltar ao menu ativo.

| Ação | Linux | Windows (PowerShell) |
| --- | --- | --- |
| Executar diretamente | `./trabalho` | `.\trabalho.exe` |
| Consultar a ajuda no terminal | `./trabalho --help` | `.\trabalho.exe --help` |
| Remover os ficheiros da compilação | `make clean` | `make clean`, se `rm` estiver disponível |

## Como funcionam os menus

```mermaid
flowchart LR
    Entrada["12 inteiros de 2 a 26"] --> Basico["Menu básico"]
    Basico -->|"1 a 6"| Operacoes["Operações sobre o vetor"]
    Basico -->|"7"| Ajuda["Ajuda"]
    Basico -->|"10"| Avancado["Menu avançado"]
    Avancado -->|"1 a 4"| Matrizes["Operações avançadas"]
    Avancado -->|"0"| Basico
    Basico -->|"0"| Fim["Sair"]
```

| Opção | Menu básico | Menu avançado |
| --- | --- | --- |
| `1` | Ordenar os simétricos por ordem crescente | Combinar a primeira metade do vetor inicial com a segunda metade de um novo vetor |
| `2` | Somar os 12 elementos | Identificar os números primos do vetor inicial |
| `3` | Calcular os seis cossenos da segunda metade, em radianos | Calcular o produto externo 12×12 com um novo vetor |
| `4` | Mostrar a matriz 12×12 de permutações circulares | Mostrar a transposta do último produto calculado na opção `3` |
| `5` | Mostrar o valor mais próximo de 25. Em empate entre dois valores distintos, mostra ambos. | |
| `6` | Mostrar os múltiplos de três | |
| `7` | Mostrar a ajuda | |

### Exemplo rápido

```text
2 3 4 5 6 9 12 17 18 23 25 26
```

No menu básico, a opção `2` mostra a soma **150** e a opção `5` indica **25** como o valor mais próximo de 25.

## Ficheiros do projeto

| Ficheiro | Conteúdo |
| --- | --- |
| [`main-team-9.c`](C/main-team-9.c) | Validação da entrada e navegação entre menus |
| [`functions-team-9.c`](C/functions-team-9.c) e [`functions-team-9.h`](C/functions-team-9.h) | Implementação e interface das operações |
| [`makefile`](C/makefile) | Compilação com GCC, ligação com `-lm` e alvo `clean` |
| [`Doxygen/html/index.html`](Doxygen/html/index.html) | Documentação gerada a partir dos comentários do código. Abre o ficheiro num navegador. |
| [`oficial.pdf`](Relatorio/oficial.pdf) e [`main.tex`](Relatorio/main.tex) | Relatório técnico e fonte LaTeX. Os anexos estão em [`anexos.tex`](Relatorio/anexos.tex). O Anexo A lê os ficheiros de `C/` e o Anexo B reproduz o código histórico de `originais/c`. |

## Regenerar a documentação e o relatório

Com o Doxygen instalado, executa em `Doxygen/`.

```sh
doxygen Doxyfile
```

Com o Tectonic instalado, executa em `Relatorio/`.

```sh
tectonic main.tex
```

Com pdfLaTeX, executa `pdflatex main.tex` duas vezes em `Relatorio/` para atualizar o índice e as referências.

Para atualizar o ficheiro distribuído, substitui `oficial.pdf` pelo `main.pdf` gerado.

## Preparar a entrega

Monta o arquivo `final_02_entrega.zip` com os dois ficheiros `.c`, o cabeçalho, o `makefile`, toda a pasta `Doxygen/html/` e o `Relatorio/oficial.pdf`. O arquivo deve conter os fontes, sem os ficheiros `.o` nem os executáveis. Se incluíres os fontes LaTeX, conserva a estrutura de pastas `C/` e `Relatorio/` para as listagens relativas continuarem a funcionar.

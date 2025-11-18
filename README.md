# Calculadora Modular - Compilação Separada em C

Demonstração de compilação separada em C com múltiplos módulos aritméticos. Este projeto estende o exemplo base com **quatro novos módulos matemáticos**, ilustrando boas práticas de modularização, separação de **protótipos** (`.h`) e **implementações** (`.c`), e uso de `Makefile` para automatização.

## Pré-requisitos
- Compilador C compatível com C11 (ex.: `gcc` ou `clang`)
- `make`
- `git` (opcional, para versionamento)

## Estrutura do Projeto
├── main.c # Programa principal
├── soma.c/.h # Função soma
├── subtrai.c/.h # Função subtrai
├── multiplicacao.c/.h # Função multiplicação
├── divisao.c/.h # Função divisão inteira
├── modulo.c/.h # Função módulo (resto)
├── potencia.c/.h # Função potência
├── Makefile # Regras de compilação
├── .gitignore # Ignora artefatos de build
└── README.md # Guia do projeto

## Como Compilar
make

Isso compila cada `.c` em um `.o` e depois gera o executável `main`.

## Como Executar
make run

Saída esperada:
=== Calculadora Modular ===

Operandos: a = 10, b = 3

Soma: 10 + 3 = 13
Subtração: 10 - 3 = 7
Multiplicação: 10 * 3 = 30
Divisão: 10 / 3 = 3
Módulo: 10 % 3 = 1
Potência: 10 ^ 3 = 1000

## Como Limpar
make clean

Remove o executável e todos os objetos (`.o`).

## Conceitos Demonstrados
- **Headers (`.h`)**: contêm apenas os protótipos e incluem *include guards* (`#ifndef`, `#define`, `#endif`) para evitar múltiplas inclusões.
- **Implementações (`.c`)**: possuem o código real e incluem seu respectivo header para manter as assinaturas sincronizadas.
- **Programa principal**: `main.c` inclui somente headers e coordena o fluxo chamando as funções de cada módulo.
- **Makefile**: recompila apenas o necessário a cada alteração através de regras de dependência e oferece alvos utilitários (`all`, `run`, `clean`).
- **Flags de compilação**: uso de `-Wall -Wextra -pedantic` para detectar warnings e garantir código robusto.

## Operações Implementadas
- **Soma**: adição de dois inteiros
- **Subtração**: subtração de dois inteiros
- **Multiplicação**: produto de dois inteiros
- **Divisão**: divisão inteira (com proteção contra divisão por zero)
- **Módulo**: resto da divisão (com proteção contra divisão por zero)
- **Potência**: exponenciação inteira usando laço iterativo

## Detalhes do Makefile
O `Makefile` inclui:
- **Variáveis**: `CC`, `CFLAGS`, `TARGET`, `SRCS`, `OBJS`
- **Regras de dependência**: cada `.o` depende do respectivo `.c` e `.h`
- **Compilação incremental**: apenas arquivos modificados são recompilados
- **Alvos especiais**: `.PHONY` para `all`, `clean` e `run`

## Testando Recompilação Parcial
1. Compile o projeto: `make`
2. Modifique apenas `multiplicacao.c`
3. Execute `make` novamente
4. Observe que apenas `multiplicacao.o` e `main` são recompilados

## Publicando no GitHub
1. Execute `git init` dentro desta pasta.
2. Adicione os arquivos: `git add .`.
3. Faça o primeiro commit: `git commit -m "Projeto inicial: calculadora modular com 6 operações"`.
4. Crie um repositório vazio no GitHub (não faça fork do original).
5. Adicione o remoto: `git remote add origin https://github.com/SEU_USUARIO/SEU_REPO.git`.
6. Envie o código: `git push -u origin main`.

## Referências
- Projeto base: [ComilaSeparadoC](https://github.com/tioguerra/ComilaSeparadoC)
- Disciplina de Compiladores - 2025

## Autor
Seu Nome Otávio Alvarez Flores - 162554
Dupla: Nome do Colega Guilherme Estrella Rodrigues - 164391

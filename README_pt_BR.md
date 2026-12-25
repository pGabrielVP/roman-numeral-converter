# RomanNumeralConverter

## O que é esse projeto?

Uma biblioteca de cabeçalho c++ para converter entre números decimais e romanos, e um executável que pode ser usado pela linha de comando

## Dependências

- cmake
- sistema de compilação [make, ninja, xcode, visual studio]
- compilador de c++ [clang, gcc, msvc]

## Compilando

1. Escolha um
    - `cmake -B build` compila todo o projeto
    - `cmake --preset skip-executable` compila testes mas não o executável
    - `cmake --preset skip-executable-and-tests` não compila os testes nem o executável
2. `cmake --build build` 
3. `cmake --install build`

## Executando

### Comando

`rnc [opções] valor` ou `rnc.exe [opções] valor`

### Opções

- `-d` converte um número decimal para romano
- `-r` converte um número romano para decimal

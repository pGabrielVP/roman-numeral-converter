# RomanNumeralConverter

## O que é esse projeto?

Uma biblioteca de cabeçalho c++ para converter entre números decimais e romanos, e um executável que pode ser usado pela linha de comando

## Dependências

- cmake
- sistema de compilação [make, ninja, xcode, visual studio]
- compilador de c++ [clang, gcc, msvc]

## Compilando

`cmake -B build`, `cmake --build build` e `cmake --install build`

## Executando

### Comando

`rnc [opções] valor` ou `rnc.exe [opções] valor`

### Opções

- `-d` converte um número decimal para romano
- `-r` converte um número romano para decimal

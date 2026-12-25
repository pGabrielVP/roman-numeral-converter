# RomanNumeralConverter

[pt_BR](https://github.com/pGabrielVP/AlgarismosRomanos-CPP/blob/main/README_pt_BR.md)

## What is this project?

A header only c++ library to convert between decimal numbers and roman numerals, and a executable that can be called from the command line

## Dependencies

- cmake
- build system [make, ninja, xcode, visual studio]
- c++ compiler [clang, gcc, msvc]

## Compiling
1. Pick one
    - `cmake -B build`  to compile everything
    - `cmake --preset skip-executable` to build tests but skip the executable
    - `cmake --preset skip-executable-and-tests` to skip building tests and the executable
2. `cmake --build build` 
3. `cmake --install build`

## Executing

### Command

`rnc [options] value` or `rnc.exe [options] value`

### Options

- `-d` converts a decimal input to a roman numeral
- `-r` converts a roman numeral to decimal

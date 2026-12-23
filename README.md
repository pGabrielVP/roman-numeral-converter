# RomanNumeralConverter

[pt_BR](https://github.com/pGabrielVP/AlgarismosRomanos-CPP/blob/main/README_pt_BR.md)

## What is this project?

A header only c++ library to convert between decimal numbers and roman numerals, and a executable that can be called from the command line

## Dependencies

- cmake
- build system [make, ninja, xcode, visual studio]
- c++ compiler [clang, gcc, msvc]

## Compiling

`cmake -B build`, `cmake --build build` and `cmake --install build`

## Executing

### Command

`rnc [options] value` or `rnc.exe [options] value`

### Options

- `-d` converts a decimal input to a roman numeral
- `-r` converts a roman numeral to decimal

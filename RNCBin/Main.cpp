#include <stdexcept>
#include <iostream>
#include <cstring>
#include <string>

#include "RNCLib.hpp"

std::string usageHelpString(std::string executable){
    return "Usage: " + executable + " [options] value\nOptions:\n  -d    converts a decimal input to a roman numeral\n  -r    converts a roman numeral to decimal";
}

int main(int argc, char *argv[]){
    if (argc != 3) {
        std::cerr << usageHelpString(argv[0]) << '\n'; 
        return 1;
    } 
    //  tries converting to decimal from roman
    if (strcmp(argv[1], "-r") == 0) {
        try {
            std::cout << rnc::romanToDecimal(argv[2]) << '\n';
            return 0;
        } catch(const std::domain_error& e) {
            std::cerr << e.what() << '\n';
        }
    // tries to convert to roman from decimal"
    } else if (strcmp(argv[1], "-d") == 0) {
        //  rejects negative numbers
        if (argv[2][0] == '-') {
            std::cerr << "Numbers must be positive\n"; 
            return 1;
        }
        try {
            std::uint32_t dec = std::stoi(argv[2], nullptr, 10);
            std::cout << rnc::decimalToRoman(dec) << '\n';
            return 0;
        } catch(const std::domain_error& e) {
            std::cerr << e.what() << '\n';
        } catch(const std::invalid_argument& e) {
            std::cerr << "Invalid Argument" << '\n';
        } catch(const std::out_of_range& e) {
            std::cerr << "Number out of range" << '\n';
        }
    // undefined flag
    } else {
        std::cerr << usageHelpString(argv[0]) << '\n'; 
    }
    return 1;
}

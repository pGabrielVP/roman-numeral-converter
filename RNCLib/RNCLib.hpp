#pragma once

#include <unordered_map>
#include <string_view>
#include <stdexcept>
#include <cstddef>
#include <cstdint>
#include <utility>
#include <string>
#include <regex>
#include <array>

namespace rnc {

    inline const std::regex validRomanNumeralsRegex_{R"((?=.)^(_M){0,3}((_C_M)|(_C_D)|(_D)?(_C){0,3})((_X_C)|(_X_L)|(_L)?(_X){0,3})((_I_X)|(_I_V)|(_V)?)M{0,3}(CM|CD|D?C{0,3})(XC|XL|L?X{0,3})(IX|IV|V?I{0,3})$)"};
    inline const std::array<std::pair<std::string, std::uint32_t>, 25> romanDecimalPair_{{
        {"_M", 1000000}, {"_C_M", 900000}, {"_D", 500000}, {"_C_D", 400000},
		{"_C", 100000}, {"_X_C", 90000}, {"_L", 50000}, {"_X_L", 40000},
		{"_X", 10000}, {"_I_X", 9000}, {"_V", 5000}, {"_I_V", 4000},
		{"M", 1000}, {"CM", 900}, {"D", 500}, {"CD", 400},
        {"C", 100}, {"XC", 90}, {"L", 50}, {"XL", 40},
        {"X", 10}, {"IX", 9}, {"V", 5}, {"IV", 4},
        {"I", 1}
    }};
    inline const std::unordered_map<std::string_view, std::uint32_t> romanDecimalMap_{romanDecimalPair_.begin(), romanDecimalPair_.end()};

    inline bool isValidRomanNumeral(std::string_view romanNumeral){
        return std::regex_match(romanNumeral.begin(), romanNumeral.end(), validRomanNumeralsRegex_) && !romanNumeral.empty();
    }

    inline bool isValidDecimalNumber(std::uint32_t decimalNumber){
        return (1 <= decimalNumber && decimalNumber <= 3999999);
    }

    inline std::string decimalToRoman(std::uint32_t decimalNumber){
        if (!isValidDecimalNumber(decimalNumber)) 
            throw std::domain_error{"Number must be within range: 1..3,999,999"};
        std::string romanNumeral;
        for (std::size_t i = 0; i < romanDecimalPair_.size(); i++) {
            while (decimalNumber >= romanDecimalPair_[i].second) {
                decimalNumber -= romanDecimalPair_[i].second;
                romanNumeral += romanDecimalPair_[i].first;
            }
        }
        return romanNumeral;
    }

    inline std::uint32_t romanToDecimal(std::string_view romanNumeral){
        if(!isValidRomanNumeral(romanNumeral))
            throw std::domain_error{"Invalid roman numeral\nOnly the following characters are allowed: ['_', 'I', 'V', 'X', 'L', 'C', 'D', 'M']"};
        std::size_t charIndex = 0;
        std::uint32_t total = 0;
        while (charIndex < romanNumeral.length()) {
            // checks if the current char points to a vinculum pair (e.g. _I_V)
            bool vinculumPair = romanNumeral.at(charIndex) == '_' && 
                                                charIndex + 3 < romanNumeral.length() && 
                                                romanNumeral.at(charIndex + 2) == '_' && 
                                                romanDecimalMap_.contains(romanNumeral.substr(charIndex, 4));
            // checks if the current char points to a vinculum (e.g. _V) or a pair (e.g. IV)
            bool vinculumOrPair = romanNumeral.at(charIndex) == '_' || 
            (charIndex + 1 < romanNumeral.length() && romanDecimalMap_.contains(romanNumeral.substr(charIndex, 2)));

            // gets the key 
            auto key = vinculumPair ? romanNumeral.substr(charIndex, 4)
                        : vinculumOrPair ? romanNumeral.substr(charIndex, 2)
                            : romanNumeral.substr(charIndex, 1); // if char points to a single (e.g. V)

            // moves the char index pointer forward by the size of the key; adds the key value to total
            charIndex += key.length();
            total += romanDecimalMap_.at(key);
        }
        return total;
    }
}

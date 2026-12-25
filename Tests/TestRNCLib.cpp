#include <catch2/catch_test_macros.hpp>
#include <fstream>
#include <cstdint>
#include <string>

#include "RNCLib.hpp"

TEST_CASE("acceptValueEqualOrLessThan3999999", "[decimal][boundaries]"){
    REQUIRE(rnc::isValidDecimalNumber(3999999) == true);
    REQUIRE(rnc::decimalToRoman(3999999) == "_M_M_M_C_M_X_C_I_XCMXCIX");
}
TEST_CASE("acceptValueEqualOrGreaterThanOne", "[decimal][boundaries]"){
    REQUIRE(rnc::isValidDecimalNumber(1) == true);
    REQUIRE(rnc::decimalToRoman(1) == "I");
}
TEST_CASE("rejectValueGreaterThan3999999", "[decimal][boundaries]"){
    REQUIRE(rnc::isValidDecimalNumber(4000000) == false);
    REQUIRE_THROWS(rnc::decimalToRoman(4000000));
}
TEST_CASE("converterShouldAgreeBothDirections", "[invertibility]"){
    auto r1 = "I";
    auto d1 = 1;
    REQUIRE(rnc::decimalToRoman(d1) == r1);
    REQUIRE(rnc::romanToDecimal(r1) == d1);

    auto r2 = "MMMCMXCIX";
    auto d2 = 3999;
    REQUIRE(rnc::decimalToRoman(d2) == r2);
    REQUIRE(rnc::romanToDecimal(r2) == d2);

    auto r3 = "_XX";
    auto d3 = 10010;
    REQUIRE(rnc::decimalToRoman(d3) == r3);
    REQUIRE(rnc::romanToDecimal(r3) == d3);

    auto r4 = "_C_M";
    auto d4 = 900000;
    REQUIRE(rnc::decimalToRoman(d4) == r4);
    REQUIRE(rnc::romanToDecimal(r4) == d4);

    auto r5 = "_M_C_XMMM";
    auto d5 = 1113000;
    REQUIRE(rnc::decimalToRoman(d5) == r5);
    REQUIRE(rnc::romanToDecimal(r5) == d5);

    auto r6 = "_M_C_X_I_X";
    auto d6 = 1119000;
    REQUIRE(rnc::decimalToRoman(d6) == r6);
    REQUIRE(rnc::romanToDecimal(r6) == d6);
}
TEST_CASE("rejectValueLowerThanOne", "[decimal][boundaries]"){
    REQUIRE(rnc::isValidDecimalNumber(0) == false);
    REQUIRE_THROWS(rnc::decimalToRoman(0));
}
TEST_CASE("testFullRange", "[.][slow][decimal][roman]"){
    std::ifstream file("testCases.txt");
    REQUIRE(file.is_open());
    std::uint32_t input;
    while (file >> input) {
        std::string roman = rnc::decimalToRoman(input);
        std::uint32_t decimal  = rnc::romanToDecimal(roman);
        INFO("Input: " << input << "\nRoman: " << roman << "\nDecimal:" << decimal);
        REQUIRE(decimal == input);
    }
}

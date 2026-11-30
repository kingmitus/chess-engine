#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>
#include <src/bitboard.h>


TEST_CASE("2+2"){
    CHECK(2+2 == 4);
}
TEST_CASE("square masks") {
    CHECK(squareMask(0)  == 1ULL);
    CHECK(squareMask(28) == 268435456ULL);
    CHECK(squareMask(63) == 0x8000000000000000ULL);
}


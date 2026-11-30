#pragma once
#include <cstdint>

using Bitboard = std::uint64_t;

constexpr Bitboard squareMask(int sq) {
    return 1ULL << sq;
}

bool get(Bitboard board, int sq){
    if((board & squareMask(sq)) != 0){
        return board & squareMask(sq);
    }
    return false;
}

void set(Bitboard& board, int sq){
    board = board | squareMask(sq);
}

void clear(Bitboard& board, int sq){
    board = board & ~squareMask(sq);
}

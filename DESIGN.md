bitboard operations:

Build the mask for square N: shift a 64-bit 1 left by N places, so the result has a single bit on at position N.
Get (is square N set?): AND the board with the mask for N, and the square is set if the result is not zero.
Set (turn square N on): OR the board with the mask for N, which turns that bit on and leaves every other bit alone.
Clear (turn square N off): AND the board with the flipped mask for N (1 everywhere except square N), which turns that bit off and leaves every other bit alone.

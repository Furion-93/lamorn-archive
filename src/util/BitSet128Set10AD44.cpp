// Sets one bit of a 128-bit flag set (through a one-bit temporary set, as the original). Names are
// guesses.
#include "types.h"

struct BitSet128 {
    u64 mWords[2];
};

struct Flags {
    u64 unk00;
    BitSet128 mBits;  // 0x08

    void Set(int bit) __asm__("_ZN11Flags10AD443SetEi");  // 0x710010AD44
};

// 0x710010AD44
void Flags::Set(int bit) {
    BitSet128 one = {};
    u64 i = (u64)(s64)bit;
    one.mWords[i / 64] |= 1ULL << (i % 64);
    mBits.mWords[0] |= one.mWords[0];
    mBits.mWords[1] |= one.mWords[1];
}

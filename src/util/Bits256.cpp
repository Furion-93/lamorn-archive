// 256-bit flag set. Names are guesses.
#include "types.h"

struct Bits256 {
    u32 mWords[8];

    void And(const Bits256& other);  // 0x7100197EF8
    void Invert();                   // 0x7100197EB0
    void Or(const Bits256& other);   // 0x710071C460
};

// 0x7100197EF8
void Bits256::And(const Bits256& other) {
    for (int i = 0; i < 8; i++)
        mWords[i] &= other.mWords[i];
}

// 0x7100197EB0: the set holds 255 flags, the top bit stays clear
void Bits256::Invert() {
    for (int i = 0; i < 7; i++)
        mWords[i] = ~mWords[i];
    mWords[7] = ~mWords[7] & 0x7FFFFFFF;
}

// 0x710071C460
void Bits256::Or(const Bits256& other) {
    for (int i = 0; i < 8; i++)
        mWords[i] |= other.mWords[i];
}

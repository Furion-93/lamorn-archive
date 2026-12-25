// std::swap of a 0x28-byte object whose pointer (+8) points at itself while the flag word at +0x20 is
// set (move constructor and move assignment inlined). Six identical copies in the original. Names are
// guesses.
#include "unk/SelfRef569820.h"


void SwapSelfRef569820(SelfRef569820& a, SelfRef569820& b);  // 0x7100569820

// 0x7100569820
void SwapSelfRef569820(SelfRef569820& a, SelfRef569820& b) {
    SelfRef569820 tmp(static_cast<SelfRef569820&&>(a));
    a = static_cast<SelfRef569820&&>(b);
    b = static_cast<SelfRef569820&&>(tmp);
}

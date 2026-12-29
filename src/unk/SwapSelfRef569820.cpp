// std::swap of a 0x28-byte object whose pointer (+8) points at itself while the flag word at +0x20 is
// set (move constructor and move assignment inlined). Six identical copies in the original. Names are
// guesses.
#include "unk/SelfRef569820.h"


void SwapSelfRef(IdSelfRef& a, IdSelfRef& b) __asm__("_Z17SwapSelfRef569820R13SelfRef569820S0_");  // 0x7100569820

void SwapSelfRef(IdSelfRef& a, IdSelfRef& b) __asm__("_Z17SwapSelfRef569820R13SelfRef569820S0_");

// 0x7100569820
void SwapSelfRef(IdSelfRef& a, IdSelfRef& b) {
    IdSelfRef tmp(static_cast<IdSelfRef&&>(a));
    a = static_cast<IdSelfRef&&>(b);
    b = static_cast<IdSelfRef&&>(tmp);
}

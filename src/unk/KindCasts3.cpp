// Checked casts by a kind number from the first virtual function (null unless it matches). Names are
// guesses.
#include "types.h"

class KindObject3 {
public:
    virtual s32 GetKind();  // +0x00
};

KindObject3* CastKind1(KindObject3* obj) __asm__("_Z17CastKind1_1100AC8P11KindObject3");  // 0x7101100AC8
KindObject3* CastKind4(KindObject3* obj) __asm__("_Z17CastKind4_11023C8P11KindObject3");  // 0x71011023C8

// 0x7101100AC8
[[gnu::cold]] KindObject3* CastKind1(KindObject3* obj) {
    if (!obj || obj->GetKind() != 1)
        obj = nullptr;
    return obj;
}

// 0x71011023C8
[[gnu::cold]] KindObject3* CastKind4(KindObject3* obj) {
    if (!obj || obj->GetKind() != 4)
        obj = nullptr;
    return obj;
}

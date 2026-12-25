// Checked casts by a kind number from the first virtual function (null unless it matches). Names are
// guesses.
#include "types.h"

class KindObject3 {
public:
    virtual s32 GetKind();  // +0x00
};

KindObject3* CastKind1_1100AC8(KindObject3* obj);  // 0x7101100AC8
KindObject3* CastKind4_11023C8(KindObject3* obj);  // 0x71011023C8

// 0x7101100AC8
[[gnu::cold]] KindObject3* CastKind1_1100AC8(KindObject3* obj) {
    if (!obj || obj->GetKind() != 1)
        obj = nullptr;
    return obj;
}

// 0x71011023C8
[[gnu::cold]] KindObject3* CastKind4_11023C8(KindObject3* obj) {
    if (!obj || obj->GetKind() != 4)
        obj = nullptr;
    return obj;
}

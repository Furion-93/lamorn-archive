// Selects the first `front` and the last `back` of 20 elements: unless the range is unchanged, the
// state becomes the first element state that is not -2 (when it was not -2 already), and the masks of
// the selected elements are copied into the table at 0x20 and ORed together. Names are guesses.
// Status M: 3000 inputs with valid element pointers run all 86 original instructions with no difference
// (plain equiv covers 36 %); the block order differs (the original keeps the unchanged return in line
// and the second state loop at the end).
#include "types.h"

struct MaskPair11E180 {
    u64 mA;
    u64 mB;
};

struct Elem11E180 {
    void* mVtbl;            // 0x00
    MaskPair11E180 mMasks;  // 0x08
    u32 mMaskC;             // 0x18
    s32 mState;             // 0x1C
};

struct Range11E180 {
    u16 mFront;
    u16 mBack;
};

struct Obj11E180 {
    s32 mState;                    // 0x000
    u64 mMaskA;                    // 0x008
    u64 mMaskB;                    // 0x010
    u32 mMaskC;                    // 0x018
    u16 mFront;                    // 0x01C
    u16 mBack;                     // 0x01E
    MaskPair11E180 mMasks[20];     // 0x020
    Elem11E180* mElems[20];        // 0x160
};

void SelectRange11E180(Obj11E180* self, Range11E180 range) __asm__("fn_710011E180");

// 0x710011E180
void SelectRange11E180(Obj11E180* self, Range11E180 range) {
    if (self->mFront == range.mFront && self->mBack == range.mBack)
        return;
    self->mBack = range.mBack;
    self->mFront = range.mFront;
    if (self->mState != -2) {
        self->mState = -2;
        for (u32 i = 0; i < range.mFront; i++) {
            if (self->mElems[i]->mState != -2) {
                self->mState = self->mElems[i]->mState;
                goto combine;
            }
        }
        for (u32 i = 20 - range.mBack; i < 20; i++) {
            if (self->mElems[i]->mState != -2) {
                self->mState = self->mElems[i]->mState;
                goto combine;
            }
        }
    }
combine:
    u64 a = 0;
    u64 b = 0;
    u32 c = 0;
    for (u32 i = 0; i < range.mFront; i++) {
        self->mMasks[i] = self->mElems[i]->mMasks;
        a |= self->mElems[i]->mMasks.mA;
        b |= self->mElems[i]->mMasks.mB;
        c |= self->mElems[i]->mMaskC;
    }
    for (u32 i = 20 - range.mBack; i < 20; i++) {
        self->mMasks[i] = self->mElems[i]->mMasks;
        a |= self->mElems[i]->mMasks.mA;
        b |= self->mElems[i]->mMasks.mB;
        c |= self->mElems[i]->mMaskC;
    }
    self->mMaskA = a;
    self->mMaskB = b;
    self->mMaskC = c;
}

// build-flags: -mllvm -sink-common-insts=false
// (the original keeps both return paths apart: no sinking of the common load + add)
// Picks one of two slots: the owner's own part for kind 1 outside mode 1, else the argument's. Names
// are guesses.
#include "types.h"

struct Part78BAB0 {
    u8 _00[0x50];
    u8 mSlot50;      // 0x50
    u8 _51[0x3F];
    u8 mSlot90;      // 0x90
};

struct Inner78BAB0 {
    u8 _00[0x90];
    Part78BAB0* mPart;  // 0x90
};

struct Arg78BAB0 {
    u8 _00[0x20];
    Inner78BAB0* mInner;  // 0x20
};

struct Owner78BAB0 {
    u8 _00[8];
    s32 mMode;                 // 0x08
    u8 _0C[0x6F0280 - 0x0C];
    Part78BAB0* mOwnPart;      // 0x6F0280

    u8* Select(Arg78BAB0* arg, s32 kind);  // 0x710078BAB0
};

// 0x710078BAB0
u8* Owner78BAB0::Select(Arg78BAB0* arg, s32 kind) {
    if (kind != 1 || mMode == 1)  // hot
        return &arg->mInner->mPart->mSlot90;
    return &mOwnPart->mSlot50;  // warm
}

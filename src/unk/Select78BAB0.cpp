// build-flags: -mllvm -sink-common-insts=false
// (the original keeps both return paths apart: no sinking of the common load + add)
// Picks one of two slots: that of the world's draw context for kind 1, except in a world of kind 1, else the
// argument's. Names are guesses.
#include "game/EntityWorld.h"

struct Part {
    u8 _00[0x50];
    u8 mSlot50;      // 0x50
    u8 _51[0x3F];
    u8 mSlot90;      // 0x90
};

struct Inner {
    u8 _00[0x90];
    Part* mPart;  // 0x90
};

struct Arg {
    u8 _00[0x20];
    Inner* mInner;  // 0x20
};

struct DrawWorld : EntityWorld {
    u8* Select(Arg* arg, s32 kind) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");  // 0x710078BAB0
};

// 0x710078BAB0
u8* DrawWorld::Select(Arg* arg, s32 kind) {
    if (kind != 1 || mKind == 1)  // hot
        return &arg->mInner->mPart->mSlot90;
    return &((Part*)mDrawContext)->mSlot50;  // warm
}

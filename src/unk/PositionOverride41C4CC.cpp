// Position query that pushed delegates can override (the last one wins); without one the position is
// the owner's base position plus a local offset. Names are guesses.
#include "types.h"

class PosTarget41C4CC;

struct PosDelegate41C4CC {
    PosTarget41C4CC* mObj;                              // 0x00
    void (PosTarget41C4CC::*mFn)(void* arg, f32* out);  // 0x08
    u64 mUnk18;
};

struct PosBase41C4CC {
    u8 unk00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct PosOwner41C4CC {
    u8 unk00[0x38];
    PosBase41C4CC* mBase;  // 0x38
};

struct PosOffset41C4CC {
    u8 unk00[8];
    f32 mOffset[3];  // 0x08
};

struct PosSource41C4CC {
    u8 unk00[0x20];
    PosOwner41C4CC* mOwner;     // 0x20
    u8 unk28[8];
    PosOffset41C4CC* mLocal;    // 0x30
    s32 mOverrideCount;         // 0x38
    u8 unk3C[0xD8 - 0x3C];
    PosDelegate41C4CC* mOverrides;  // 0xD8

    bool GetPosition(void* arg, f32* out);  // 0x710041C4CC
};

// 0x710041C4CC
[[gnu::cold]] bool PosSource41C4CC::GetPosition(void* arg, f32* out) {  // hot
    if (mOverrideCount != 0) {
        PosDelegate41C4CC& d = mOverrides[mOverrideCount - 1];
        (d.mObj->*d.mFn)(arg, out);
    } else {
        f32* base = mOwner->mBase->mPos;  // warm
        f32* local = mLocal->mOffset;  // warm
        f32 bx = base[0], by = base[1], bz = base[2];  // warm
        f32 lx = local[0], ly = local[1], lz = local[2];  // warm
        out[0] = bx + lx;  // warm
        out[1] = by + ly;  // warm
        out[2] = bz + lz;  // warm
    }
    return true;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_BoxOwner_GetLinkedBounds(void*, u64) __asm__("_ZNK8BoxOwner15GetLinkedBoundsEP11EntityWorld");

struct Obj1A7028 {
    u8 mPad0[0x2E0];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u8 mUnk2F8;  // 0x2F8
};

struct Ret1A7028 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

Ret1A7028 Init1A7028(Obj1A7028* self, u64 a1);

// 0x71001A7028
Ret1A7028 Init1A7028(Obj1A7028* self, u64 a1) {  // hot 1
    Ret1A7028 ret;
    u32 v0 = (u32)self->mUnk2F8;
    if (v0 != 0) {
        ret.mUnk18 = 0x1;
        u64 v1 = self->mUnk2E0;
        u64 v2 = self->mUnk2E8;
        ret.mUnk00 = v1;
        ret.mUnk08 = v2;
        u64 v3 = self->mUnk2F0;
        ret.mUnk10 = v3;
        return ret;
    } else {
        new (&ret) Result(Fn_BoxOwner_GetLinkedBounds(self, a1));
        return ret;
    }
}

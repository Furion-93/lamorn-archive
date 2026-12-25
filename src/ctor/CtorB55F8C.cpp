// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");
Result Fn_TransformedBoxB55FC4_GetBox(void*) __asm__("_ZN20TransformedBoxB55FC46GetBoxEv");

struct ObjB55F8C {
    u8 mPad0[0xE0];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0xC2];
    u8 mUnk1C2;  // 0x1C2
};

struct RetB55F8C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetB55F8C InitB55F8C(ObjB55F8C* self);

// 0x7100B55F8C
RetB55F8C InitB55F8C(ObjB55F8C* self) {
    RetB55F8C ret;
    u64 v0 = self->mUnkE0;
    if (v0 == 0) {
        new (&ret) Result(Fn_TransformedBoxB55FC4_GetBox(self));  // cold
        return ret;  // cold
    } else {
        u32 v1 = (u32)self->mUnk1C2;
        if (v1 != 0) {
            new (&ret) Result(Fn_TransformAabb((u8*)self + 0xE8, (u8*)self + 0x8));  // cold
            return ret;  // cold
        } else {
            u64 v2 = self->mUnkE8;
            u64 v3 = self->mUnkF0;
            u64 v4 = self->mUnkF8;
            ret.mUnk00 = v2;
            ret.mUnk08 = v3;
            ret.mUnk10 = v4;
            return ret;
        }
    }
}

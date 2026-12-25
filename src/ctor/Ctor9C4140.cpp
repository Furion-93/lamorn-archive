// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
u64 Fn_Selector93DB48_GetValue(void*, u64) __asm__("_ZN14Selector93DB488GetValueEPv");

struct Obj9C4140 {
    u8 mPad0[0xD68];
    u32 mUnkD68;  // 0xD68
};

struct Ret9C4140 {
    u8 mPad0[0x18];
};

Ret9C4140 Fn_71009C4140(Obj9C4140* self, u64 a1, u8* a2) __asm__("Fn_71009C4140");

// 0x71009C4140
Ret9C4140 Fn_71009C4140(Obj9C4140* self, u64 a1, u8* a2) {
    Ret9C4140 ret;
    u64 r0 = Fn_710054FF1C((u8*)a2 + 0x14);
    u64 m2;
    if ((u32)r0 != 0) {
        m2 = r0;
    } else {
        u32 v0 = self->mUnkD68;
        u32 t0 = (u32)(v0 + 0x1u);
        u64 m0;
        if (t0 <= 0x1u) {
            u64 r1 = Fn_Selector93DB48_GetValue(self, a1);  // cold
            m0 = r1;  // cold
        } else {
            m0 = (u64)v0;
        }
        m2 = m0;
    }
    new (&ret) Result(Fn_71006B9CA4(m2));
    return ret;
}

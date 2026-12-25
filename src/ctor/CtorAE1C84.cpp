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
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");

struct ObjAE1C84 {
    u8 mPad0[0xB8];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x10];
    u8 mUnkCC;  // 0xCC
};

struct RetAE1C84 {
    u8 mPad0[0x18];
};

RetAE1C84 Fn_7100AE1C84(ObjAE1C84* self, u8* a1) __asm__("Fn_7100AE1C84");

// 0x7100AE1C84
RetAE1C84 Fn_7100AE1C84(ObjAE1C84* self, u8* a1) {
    RetAE1C84 ret;
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0x4);
    u32 m1;
    if ((u32)r0 != 0) {
        m1 = (u32)r0;
    } else {
        u32 v0 = (u32)self->mUnkCC;
        u32 m0;
        if (v0 == 0) {
            m0 = 0x0;  // cold
        } else {
            u32 v1 = self->mUnkB8;
            m0 = v1;
        }
        m1 = m0;
    }
    new (&ret) Result(Fn_71006B9CA4(m1));
    return ret;
}

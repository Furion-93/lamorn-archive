// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_7100F881F8(void*, u64, u64, u32) __asm__("Fn_7100F881F8");
u64 Fn_b5_Object2FD6F4(void*) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct ObjF8893C {
    u8 mPad0[0xF0];
    u64 mUnkF0;  // 0xF0
    u8 mUnkF8;  // 0xF8
};

u64 GetF8893C(ObjF8893C* self, u64 a1);

// 0x7100F8893C
u64 GetF8893C(ObjF8893C* self, u64 a1) {
    alignas(8) u8 loc8[0x1CD8];
    u32 v0 = (u32)self->mUnkF8;
    u64 m0;
    if (v0 == 0) {
        m0 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnkF0;
        new ((loc8 + 0x0)) Result(Fn_7100F881F8(self, a1, v1, 0x0));
        u64 r1 = Fn_b5_Object2FD6F4((loc8 + 0x0));
        m0 = r1;
    }
    return m0;
}

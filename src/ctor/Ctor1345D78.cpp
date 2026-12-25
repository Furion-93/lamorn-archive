// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");

struct Obj1345D78 {
    u8 mPad0[0x470];
    u32 mUnk470;  // 0x470
    u8 mPad474[0x1D4];
    u32 mUnk648;  // 0x648
};

struct Ret1345D78 {
    u8 mPad0[0x18];
};

Ret1345D78 Fn_7101345D78(Obj1345D78* self, u8* a1) __asm__("Fn_7101345D78");

// 0x7101345D78
Ret1345D78 Fn_7101345D78(Obj1345D78* self, u8* a1) {
    Ret1345D78 ret;
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0xC);
    u64 m4;
    if ((u32)r0 == 0) {
        u32 v0 = self->mUnk470;  // cold
        u32 m2;  // cold
        if (v0 == 0) {  // cold
            m2 = 0x1;  // cold
        } else {
            u64 v1 = (u64)(s32)self->mUnk648;  // cold
            u32 m0;  // cold
            if ((u32)((u32)v1 + 0x1u) == 0) {  // cold
                m0 = 0x1;  // cold
            } else {
                u64 t0 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x68u);  // cold
                u32 v2 = At<u32>((void*)t0, 0x4C4);  // cold
                m0 = v2;  // cold
            }
            m2 = m0;  // cold
        }
        m4 = (u64)m2;  // cold
    } else {
        m4 = r0;
    }
    new (&ret) Result(Fn_71006B9CA4(m4));
    return ret;
}

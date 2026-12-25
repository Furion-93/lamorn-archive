// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100315280(u64) __asm__("Fn_7100315280");

struct ObjF648D4 {
    u8 mPad0[0x1E0];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100F648D4(ObjF648D4* self) __asm__("Fn_7100F648D4");

// 0x7100F648D4
u32 Fn_7100F648D4(ObjF648D4* self) {
    u32 v0 = self->mUnk1E0;
    u64 m0;
    if (v0 != 0) {
        u32 t0 = (u32)(v0 - 0x1u);  // warm 10
        u64 v1 = self->mUnk390;  // warm 10
        u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x28u);  // warm 10
        u64 t2 = (u64)((u8*)v1) + t1;  // warm 10
        u64 v2 = At<u64>((void*)t2, 0x0);  // warm 10
        m0 = v2;  // warm 10
    } else {
        m0 = 0x0;
    }
    u64 r0 = Fn_7100315280(m0);
    u32 m13;
    u64 m14;
    if (r0 == 0) {
        m13 = 0x1;
        m14 = 0x0;
    } else {
        u64 v3 = At<u64>((void*)r0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r1 = ((u64 (*)(u64))v4)(r0);
        u32 m4;
        u64 m5;
        if ((u32)r1 != 0xA17046EFu) {
            m4 = 0x1;
            m5 = 0x0;
        } else {
            u32 v5 = (u32)At<u8>((void*)r0, 0xF8);
            u32 t3 = (u32)((v5 != 0x0u) ? 1 : 0);
            m4 = 0x0;
            m5 = (u64)t3;
        }
        m13 = m4;
        m14 = m5;
    }
    u32 t4 = (u32)(m13 | (u32)m14);
    u32 t5 = (u32)(t4 & 0x1u);
    return t5;
}

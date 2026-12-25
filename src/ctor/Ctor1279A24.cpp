// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1279A24 {
    u8 mPad0[0xB10];
    u32 mUnkB10;  // 0xB10
    u8 mPadB14[0xE4];
    u64 mUnkBF8;  // 0xBF8
};

u32 Fn_7101279A24(Obj1279A24* self, u64 a1, u8* a2) __asm__("Fn_7101279A24");

// 0x7101279A24
u32 Fn_7101279A24(Obj1279A24* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u32 m17;
    u64 m18;
    if (v0 == 0) {
        m17 = 0x0;
        m18 = 0x0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u32 m11;
        u32 m12;
        if (v1 != 0x7406E2B9u) {
            m11 = 0x0;
            m12 = 0x7406E2B9;
        } else {
            u64 v2 = self->mUnkBF8;
            u64 v3 = (u64)(s32)self->mUnkB10;
            u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u);
            u64 m6;
            if ((u32)v3 != 0) {
                u32 v4 = At<u32>((void*)v0, 0xC);
                u64 t1 = (u64)&((f32*)(v3))[v3];
                u64 t2 = (u64)(t1 << 2);
                u64 m2;
                u64 l0 = t2;
                u64 l1 = v2;
                for (;;) {
                    u32 v5 = At<u32>((void*)l1, 0x0);
                    if (v5 == v4) {
                        m2 = l1;
                        break;
                    } else {
                        u64 t3 = (u64)(l0 - 0x14ull);
                        if (l0 != 0x14ull) {
                            u64 nl0 = t3;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m2 = t0;
                            break;
                        }
                    }
                }
                m6 = m2;
            } else {
                m6 = v2;
            }
            u32 t4 = (u32)((m6 != t0) ? 1 : 0);
            m11 = 0x1;
            m12 = t4;
        }
        m17 = m11;
        m18 = (u64)m12;
    }
    u32 t5 = (u32)(m17 & (u32)m18);
    return t5;
}

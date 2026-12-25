// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006F2860(void*, u64, u64) __asm__("Fn_71006F2860");
u64 Fn_71009D3B30(void*, u64, u64, u32) __asm__("Fn_71009D3B30");
u64 Fn_71009D3BC0(void*, u64, u32) __asm__("Fn_71009D3BC0");
u32 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadEnum62B340(u64) __asm__("_Z14ReadEnum62B340R12CInputStream");

struct Obj9D39F4 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

u64 Fn_71009D39F4(Obj9D39F4* self, u64 a1, u64 a2) __asm__("Fn_71009D39F4");

// 0x71009D39F4
u64 Fn_71009D39F4(Obj9D39F4* self, u64 a1, u64 a2) {
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m22;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m22 = r0;
    } else {
        u64 m18;
        u64 l0 = 0x0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m15;
            if (r1 == 0x1E161F12u) {
                u32 v0 = self->mUnk38;
                u64 r3 = Fn_71009D3B30((u8*)self + 0x28, a1, a2, (u64)v0);
                u64 m10;
                if ((u32)r3 == 0) {
                    m10 = r3;
                } else {
                    u64 m3;
                    u64 l1 = (u64)(u32)r3;
                    for (;;) {
                        u64 r4 = Fn_ReadEnum62B340(a1);
                        u32 v1 = self->mUnk38;
                        u32 v2 = self->mUnk3C;
                        u32 m2;
                        u64 m0;
                        if ((s32)v1 >= (s32)v2) {
                            u32 t1 = (u32)(v2 << 1);  // cold
                            u32 t2 = (u32)((v2 == 0x0u) ? 0x4u : t1);  // cold
                            u64 t3 = (u64)(s32)t2;  // cold
                            u64 r5 = Fn_71009D3BC0((u8*)self + 0x28, t3, 0x0);  // cold
                            u32 v3 = self->mUnk38;  // cold
                            m2 = v3;  // cold
                            m0 = r5;  // cold
                        } else {
                            m2 = v1;
                            m0 = r4;
                        }
                        u64 v4 = self->mUnk40;
                        u32 t4 = (u32)(m2 + 0x1u);
                        u32 t5 = (u32)((u32)l1 - 0x1u);
                        self->mUnk38 = t4;
                        u64 t6 = (u64)((u8*)v4) + ((u64)(s32)m2 << 2);
                        At<u32>((void*)t6, 0x0) = (u32)r4;
                        if ((u32)l1 != 0x1u) {
                            l1 = (u64)t5;
                            continue;
                        } else {
                            m3 = m0;
                            break;
                        }
                    }
                    m10 = m3;
                }
                m15 = m10;
            } else {
                u64 m13;
                if (r1 != 0x799C1142u) {
                    u64 t7 = (u64)(r2 & 0xFFFFull);  // cold
                    u64 r6 = Fn_CInputStream_Skip(a1, t7);  // cold
                    m13 = r6;  // cold
                } else {
                    u64 r7 = Fn_71006F2860((u8*)self + 0x8, a1, a2);
                    m13 = r7;
                }
                m15 = m13;
            }
            u32 t8 = (u32)((u32)l0 + 0x1u);
            if (t8 != t0) {
                l0 = (u64)t8;
                continue;
            } else {
                m18 = m15;
                break;
            }
        }
        m22 = m18;
    }
    return m22;
}

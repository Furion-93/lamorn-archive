// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002F9444(void*) __asm__("Fn_71002F9444");
u64 Fn_SortedFlagMap4A6B10_GetFlag(void*, void*) __asm__("_ZNK19SortedFlagMap4A6B107GetFlagEPKj");

struct Obj4A69F8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x8B];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
};

u32 Fn_71004A69F8(Obj4A69F8* self, u64 a1, u8* a2) __asm__("Fn_71004A69F8");

// 0x71004A69F8
u32 Fn_71004A69F8(Obj4A69F8* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0x14];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m22;
    if (t0 != 0xD8u) {
        m22 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        u64 m20;
        if (v1 == 0) {
            u64 r0 = Fn_71002F9444(a2);  // cold
            u64 m0;  // cold
            if (r0 == 0) {  // cold
                m0 = r0;  // cold
            } else {
                u32 v2 = At<u32>((void*)r0, 0xC);  // cold
                At<u64>(locC, 0x4) = 0x0;  // cold
                At<u64>(locC, 0xC) = 0x0;  // cold
                At<u32>(locC, 0x0) = v2;  // cold
                u64 r1 = Fn_SortedFlagMap4A6B10_GetFlag((u8*)self + 0xA8, (locC + 0x0));  // cold
                m0 = r1;  // cold
            }
            m20 = m0;  // cold
        } else {
            u32 v3 = At<u32>((void*)v1, 0x8);
            u64 m18;
            if (v3 != 0x7406E2B9u) {
                u64 r2 = Fn_71002F9444(a2);  // cold
                u64 m2;  // cold
                if (r2 == 0) {  // cold
                    m2 = r2;  // cold
                } else {
                    u32 v4 = At<u32>((void*)r2, 0xC);  // cold
                    At<u64>(locC, 0x4) = 0x0;  // cold
                    At<u64>(locC, 0xC) = 0x0;  // cold
                    At<u32>(locC, 0x0) = v4;  // cold
                    u64 r3 = Fn_SortedFlagMap4A6B10_GetFlag((u8*)self + 0xA8, (locC + 0x0));  // cold
                    m2 = r3;  // cold
                }
                m18 = m2;  // cold
            } else {
                u32 v5 = At<u32>((void*)v1, 0xC);
                u64 v6 = self->mUnkB0;
                u64 v7 = (u64)(s32)self->mUnkA8;
                u64 t1 = (u64)(v6 + (v7 << 2));
                u64 m10;
                if ((s32)(u32)v7 < (s32)0x1u) {
                    m10 = v6;  // cold
                } else {
                    u64 t2 = (u64)(v7 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m4;
                    u64 l0 = v6;
                    u64 l1 = t2;
                    for (;;) {
                        u64 t3 = (u64)(l1 >> 1);
                        u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                        u64 t5 = (u64)(l1 + t4);
                        u64 t6 = (u64)(l0 + (t3 << 2));
                        u32 v8 = At<u32>((void*)t6, 0x0);
                        u64 t7 = (u64)((v8 < v5) ? t5 : t3);
                        u64 t8 = (u64)((v8 < v5) ? (u64)((u64)t6 + 0x4) : l0);
                        if ((s64)t7 > (s64)0x0ull) {
                            u64 nl0 = t8;
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = t8;
                            break;
                        }
                    }
                    m10 = m4;
                }
                u32 m16;
                u64 m17;
                if ((u8*)m10 == (u8*)t1) {
                    m16 = 0x0;
                    m17 = (u64)v5;
                } else {
                    u32 v9 = At<u32>((void*)m10, 0x0);
                    u32 m13;
                    u64 m14;
                    if (v9 <= v5) {
                        u64 v10 = self->mUnkC0;  // cold
                        u32 m11;  // cold
                        u64 m12;  // cold
                        if (v10 == 0) {  // cold
                            m11 = 0x0;  // cold
                            m12 = v10;  // cold
                        } else {
                            u64 t9 = (u64)(m10 - v6);  // cold
                            u64 t10 = (u64)(v10 + (t9 << 1));  // cold
                            u32 v11 = (u32)At<u8>((void*)t10, 0x6);  // cold
                            u32 t11 = (u32)((v11 != 0x0u) ? 1 : 0);  // cold
                            m11 = 0x1;  // cold
                            m12 = (u64)t11;  // cold
                        }
                        m13 = m11;  // cold
                        m14 = m12;  // cold
                    } else {
                        m13 = 0x0;
                        m14 = (u64)v5;
                    }
                    m16 = m13;
                    m17 = m14;
                }
                u32 t12 = (u32)(m16 & (u32)m17);
                m18 = (u64)t12;
            }
            m20 = m18;
        }
        m22 = m20;
    }
    u32 t13 = (u32)((u32)m22 & 0x1u);
    return t13;
}

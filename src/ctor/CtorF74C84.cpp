// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjF74C84 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad8[0x4F0];
    u64 mUnk4F8;  // 0x4F8
};

void InitF74C84(ObjF74C84* self);

// 0x7100F74C84
void InitF74C84(ObjF74C84* self) {
    alignas(16) u8 frame[0x7F0];
    u32 v0 = self->mUnk04;
    if (!((s32)v0 < (s32)0x1u)) {
        u64 m5;
        u64 l0 = (u64)(u64)(u8*)self + 0x18;
        u64 l1 = (u64)(u64)(u8*)self + 0x548;
        u64 l2 = (u64)v0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u64 m2;
            if (v1 != 0) {
                u32 v2 = (u32)At<u8>((void*)l1, -0x44);
                u32 t0 = (u32)(v2 & 0xE0u);
                u64 m0;
                if (t0 != 0x40u) {
                    m0 = l3;
                } else {
                    At<u8>((void*)l1, 0x0) = (u8)(u32)l3;
                    u32 t1 = (u32)((u32)l3 + 0x1u);
                    m0 = (u64)t1;
                }
                m2 = m0;
            } else {
                m2 = l3;
            }
            u64 t2 = (u64)(l2 - 0x1ull);
            if (l2 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                u64 nl2 = t2;
                u64 nl3 = m2;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m5 = m2;
                break;
            }
        }
        u64 m11;
        u64 l4 = (u64)(u64)(u8*)self + 0x18;
        u64 l5 = (u64)(u64)(u8*)self + 0x548;
        u64 l6 = (u64)v0;
        u64 l7 = m5;
        for (;;) {
            u32 v3 = At<u32>((void*)l4, 0x0);
            u64 m8;
            if (v3 != 0) {
                u32 v4 = (u32)At<u8>((void*)l5, -0x44);
                u64 m6;
                if (v4 > 0x1Fu) {
                    m6 = l7;
                } else {
                    At<u8>((void*)l5, 0x0) = (u8)(u32)l7;
                    u32 t3 = (u32)((u32)l7 + 0x1u);
                    m6 = (u64)t3;
                }
                m8 = m6;
            } else {
                m8 = l7;
            }
            u64 t4 = (u64)(l6 - 0x1ull);
            if (l6 != 0x1ull) {
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                u64 nl6 = t4;
                u64 nl7 = m8;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m11 = m8;
                break;
            }
        }
        u64 m17;
        u64 l8 = (u64)(u64)(u8*)self + 0x18;
        u64 l9 = (u64)(u64)(u8*)self + 0x548;
        u64 l10 = (u64)v0;
        u64 l11 = m11;
        for (;;) {
            u32 v5 = At<u32>((void*)l8, 0x0);
            u64 m14;
            if (v5 != 0) {
                u32 v6 = (u32)At<u8>((void*)l9, -0x44);
                u32 t5 = (u32)(v6 & 0xA0u);
                u64 m12;
                if (t5 != 0x20u) {
                    m12 = l11;
                } else {
                    At<u8>((void*)l9, 0x0) = (u8)(u32)l11;
                    u32 t6 = (u32)((u32)l11 + 0x1u);
                    m12 = (u64)t6;
                }
                m14 = m12;
            } else {
                m14 = l11;
            }
            u64 t7 = (u64)(l10 - 0x1ull);
            if (l10 != 0x1ull) {
                u64 nl8 = (u64)(u64)(u8*)l8 + 0x14;
                u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                u64 nl10 = t7;
                u64 nl11 = m14;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m17 = m14;
                break;
            }
        }
        u64 l12 = (u64)(u64)(u8*)self + 0x548;
        u64 l13 = (u64)(u64)(u8*)self + 0x18;
        u64 l14 = (u64)v0;
        u64 l15 = m17;
        for (;;) {
            u32 v7 = At<u32>((void*)l13, 0x0);
            u64 m20;
            if (v7 != 0) {
                u32 v8 = (u32)(s8)At<u8>((void*)l12, -0x44);
                u64 m18;
                if (((v8 >> 31) & 1) == 0) {
                    m18 = l15;
                } else {
                    At<u8>((void*)l12, 0x0) = (u8)(u32)l15;
                    u32 t8 = (u32)((u32)l15 + 0x1u);
                    m18 = (u64)t8;
                }
                m20 = m18;
            } else {
                m20 = l15;
            }
            u64 t9 = (u64)(l14 - 0x1ull);
            if (l14 != 0x1ull) {
                u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                u64 nl13 = (u64)(u64)(u8*)l13 + 0x14;
                u64 nl14 = t9;
                u64 nl15 = m20;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_memset((frame + 0x400), 0x0, 0x3F0);
    Fn_memset((frame + 0xC), 0x0, 0x3F0);
    u64 v9 = self->mUnk4F8;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x20);
    u64 r2 = ((u64 (*)(u64, u64))v11)(v9, 0x6C);
    u32 v12 = self->mUnk04;
    if (!((s32)v12 < (s32)0x1u)) {
        u64 l16 = (u64)(u64)(u8*)self + 0x548;
        u64 l17 = (u64)(u64)(u8*)self + 0x18;
        u64 l18 = r2;
        u64 l19 = (u64)v12;
        for (;;) {
            u32 v13 = At<u32>((void*)l17, 0x0);
            if (v13 != 0) {
                u32 v14 = (u32)At<u8>((void*)l16, 0x0);
                u64 t10 = (u64)((u64)(u64)((frame + 0x400)) + ((u64)v14 << 4));
                u64 v15 = At<u64>((void*)l18, 0x400);
                u64 v16 = At<u64>((void*)l18, 0x408);
                u64 t11 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)v14 << 4));
                At<u64>((void*)t10, 0x0) = v15;
                At<u64>((void*)t10, 0x8) = v16;
                u64 v17 = At<u64>((void*)l18, 0x10);
                u64 v18 = At<u64>((void*)l18, 0x18);
                At<u64>((void*)t11, 0x0) = v17;
                At<u64>((void*)t11, 0x8) = v18;
            }
            u64 t12 = (u64)(l19 - 0x1ull);
            if (l19 != 0x1ull) {
                u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                u64 nl17 = (u64)(u64)(u8*)l17 + 0x14;
                u64 nl18 = (u64)(u64)(u8*)l18 + 0x10;
                u64 nl19 = t12;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_memcpy((u8*)r2 + 0x10, (frame + 0xC), 0x3F0);
    Fn_memcpy((u8*)r2 + 0x400, (frame + 0x400), 0x3F0);
}

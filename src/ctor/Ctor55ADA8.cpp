// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710055AEC8(void*, u64) __asm__("Fn_710055AEC8");
u64 Fn_710091C1D0(void*) __asm__("Fn_710091C1D0");

struct Obj55ADA8 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x29C];
    u64 mUnk2E0;  // 0x2E0
};

u64 Fn_710055ADA8(Obj55ADA8* self, u8* a1, u64 a2) __asm__("Fn_710055ADA8");

// 0x710055ADA8
u64 Fn_710055ADA8(Obj55ADA8* self, u8* a1, u64 a2) {
    u64 m31;
    if ((u32)a2 == 0x1u) {
        u64 r0 = Fn_710091C1D0((u8*)a1 + 0x6F0310);
        u64 v0 = (u64)(s32)self->mUnk40;
        u64 m3;
        if ((u32)v0 == 0) {
            m3 = r0;
        } else {
            u64 v1 = self->mUnk2E0;
            u64 t0 = (u64)(v0 + (v0 << 2));
            u64 t1 = (u64)(t0 << 2);
            u64 m0;
            u64 l0 = v1;
            u64 l1 = t1;
            for (;;) {
                u64 r1 = Fn_710055AEC8((u8*)a1 + 0x6F0310, l0);
                u64 t2 = (u64)(l1 - 0x14ull);
                if (l1 != 0x14ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = r1;
                    break;
                }
            }
            m3 = m0;
        }
        m31 = m3;
    } else {
        u64 v2 = (u64)(s32)self->mUnk40;
        u64 m29;
        if ((u32)v2 == 0) {
            m29 = (u64)(u64)self;
        } else {
            u64 v3 = self->mUnk2E0;
            u64 t3 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u);
            u64 m24;
            u64 l2 = (u64)(u64)self;
            u64 l3 = v3;
            for (;;) {
                u64 v4 = (u64)(s32)At<u32>(a1, 0x6F0360);
                u32 v5 = At<u32>((void*)l3, 0x0);
                u64 v6 = At<u64>(a1, 0x6F0368);
                u64 m13;
                u64 m12;
                if ((s32)(u32)v4 < (s32)0x1u) {
                    m13 = v6;
                    m12 = l2;
                } else {
                    u64 t4 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m8;
                    u32 m6;
                    u64 l4 = l2;
                    u64 l5 = v6;
                    u64 l6 = t4;
                    for (;;) {
                        u64 t5 = (u64)(l6 >> 1);
                        u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                        u64 t7 = (u64)(l6 + t6);
                        u64 t8 = (u64)&((f32*)(l5))[t5];
                        u32 v7 = At<u32>((void*)t8, 0x0);
                        u64 t9 = (u64)((v7 < v5) ? t7 : t5);
                        u64 t10 = (u64)((v7 < v5) ? (u64)(u64)((u8*)t8 + 0x4) : l5);
                        if ((s64)t9 > (s64)0x0ull) {
                            u64 nl4 = (u64)v7;
                            u64 nl5 = t10;
                            u64 nl6 = t9;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m8 = t10;
                            m6 = v7;
                            break;
                        }
                    }
                    m13 = m8;
                    m12 = (u64)m6;
                }
                u64 t11 = (u64)(v6 + (v4 << 2));
                if (!(t11 == m13)) {
                    u32 v8 = At<u32>((void*)m13, 0x0);
                    if (v8 <= v5) {
                        u64 v9 = At<u64>(a1, 0x6F0378);
                        if (!(v9 == 0)) {
                            u64 t12 = (u64)(m13 - v6);
                            u64 t13 = (u64)((s64)t12 >> 2);
                            u64 t14 = (u64)((u8*)v9) + (t13 << 2);
                            u32 v10 = At<u32>((void*)t14, 0x0);
                            if (!(v10 == 0)) {
                                u32 t15 = (u32)(v10 - 0x1u);
                                u64 t16 = (u64)((u8*)v9) + (t13 << 2);
                                At<u32>((void*)t16, 0x0) = t15;
                            }
                        }
                    }
                }
                if ((u64)(u64)((u8*)l3 + 0x14) != t3) {
                    u64 nl2 = m12;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m24 = m12;
                    break;
                }
            }
            m29 = m24;
        }
        m31 = m29;
    }
    return m31;
}

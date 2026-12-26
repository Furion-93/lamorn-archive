// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710055AEC8(void*, u64) __asm__("Fn_710055AEC8");
u64 Fn_710091C1D0(void*) __asm__("Fn_710091C1D0");

struct Obj55ADA8 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x29C];
    u64 mUnk2E0;  // 0x2E0
};

struct Arg1_55ADA8 {
    u8 mPad00[0x6F0360];
    u32 mUnk6F0360;  // 0x6F0360
    u8 mPad6F0364[0x4];
    u64 mUnk6F0368;  // 0x6F0368
    u8 mPad6F0370[0x8];
    u64 mUnk6F0378;  // 0x6F0378
};

u64 Fn_710055ADA8(Obj55ADA8* self, Arg1_55ADA8* a1, u64 a2) __asm__("Fn_710055ADA8");

// 0x710055ADA8
u64 Fn_710055ADA8(Obj55ADA8* self, Arg1_55ADA8* a1, u64 a2) {
    u64 m31;
    if ((u32)a2 == 1) {
        u64 r0 = Fn_710091C1D0((u8*)a1 + 0x6F0310);
        u64 v0 = (u64)(s32)self->mUnk40;
        u64 m3;
        if ((u32)v0 == 0) {
            m3 = r0;
        } else {
            u64 v1 = self->mUnk2E0;
            u64 m0;
            u64 l0 = v1;
            u64 l1 = (v0 + (v0 << 2)) << 2;
            for (;;) {
                u64 r1 = Fn_710055AEC8((u8*)a1 + 0x6F0310, l0);
                u64 t2 = l1 - 0x14ull;
                if (l1 == 0x14ull) {
                    m0 = r1;
                    break;
                }
                l0 = (u64)l0 + 0x14;
                l1 = t2;
            }
            m3 = m0;
        }
        m31 = m3;
    } else {
        u64 v2 = (u64)(s32)self->mUnk40;
        u64 m29;
        if ((u32)v2 == 0) {
            m29 = (u64)self;
        } else {
            u64 v3 = self->mUnk2E0;
            u64 t3 = v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u;
            u64 m24;
            u64 l2 = (u64)self;
            u64 l3 = v3;
            for (;;) {
                u64 v4 = (u64)(s32)a1->mUnk6F0360;
                u32 v5 = At<u32>(l3, 0);
                u64 v6 = a1->mUnk6F0368;
                u64 m13;
                u64 m12;
                if ((s32)(u32)v4 < (s32)1) {
                    m13 = v6;
                    m12 = l2;
                } else {
                    u64 m8;
                    u32 m6;
                    u64 l4 = l2;
                    u64 l5 = v6;
                    u64 l6 = v4 & 0x3FFFFFFFFFFFFFFFull;
                    for (;;) {
                        u64 t5 = l6 >> 1;
                        u64 t7 = l6 + (0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                        u8* t8 = (u8*)((u64)&((f32*)(l5))[t5]);
                        u32 v7 = At<u32>(t8, 0);
                        u64 t9 = (v7 < v5) ? t7 : t5;
                        u64 t10 = (v7 < v5) ? (u64)(t8 + 0x4) : l5;
                        if ((s64)t9 > (s64)0) {
                            l4 = (u64)v7;
                            l5 = t10;
                            l6 = t9;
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
                if ((v6 + (v4 << 2)) != m13) {
                    if (At<u32>(m13, 0) <= v5) {
                        u8* v9 = (u8*)a1->mUnk6F0378;
                        if (v9 != 0) {
                            u64 t13 = (s64)(m13 - v6) >> 2;
                            u8* t14 = (u8*)((u64)(v9) + (t13 << 2));
                            u32 v10 = At<u32>(t14, 0);
                            if (v10 != 0) {
                                u32 t15 = v10 - 1;
                                u8* t16 = (u8*)((u64)(v9) + (t13 << 2));
                                At<u32>(t16, 0) = t15;
                            }
                        }
                    }
                }
                if ((u64)((u8*)l3 + 0x14) != t3) {
                    l2 = m12;
                    l3 = (u64)l3 + 0x14;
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

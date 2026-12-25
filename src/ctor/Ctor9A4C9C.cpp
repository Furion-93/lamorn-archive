// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179F8A0[] __asm__("g_710179F8A0");
void Fn_FloatArray1608F4_C2ERKS_(void*, void*) __asm__("_ZN16FloatArray1608F4C2ERKS_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj9A4C9C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

u64 Fn_71009A4C9C(Obj9A4C9C* self, u8* a1) __asm__("Fn_71009A4C9C");

// 0x71009A4C9C
u64 Fn_71009A4C9C(Obj9A4C9C* self, u8* a1) {
    u32 v0 = (u32)self->mUnk08;
    self->mUnk00 = G_710179F8A0;
    u32 v1 = (u32)At<u8>(a1, 0x8);
    u32 t0 = (u32)((v0 & ~(u32)0x1) | ((v1 >> 0) & 0x1));
    self->mUnk08 = (u8)t0;
    u32 v2 = At<u32>(a1, 0x10);
    self->mUnk10 = v2;
    u64 v3 = (u64)(s32)At<u32>(a1, 0x14);
    self->mUnk18 = 0x0;
    self->mUnk14 = (u32)v3;
    u32 v4 = At<u32>(a1, 0x10);
    u32 v5 = At<u32>(a1, 0x14);
    u32 t1 = (u32)(v4 | v5);
    if (!(t1 == 0)) {
        u64 m4;
        u32 m6;
        if ((u32)v3 == 0) {
            m4 = 0x0;
            m6 = v2;
        } else {
            u64 t2 = (u64)(v3 + (v3 << 1));
            u64 t3 = (u64)(t2 << 2);
            u64 r0 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
            u32 v6 = self->mUnk10;
            m4 = r0;
            m6 = v6;
        }
        self->mUnk18 = m4;
        if (!(m6 == 0)) {
            u64 v7 = At<u64>(a1, 0x18);
            u64 t4 = (u64)(s32)m6;
            u64 l0 = m4;
            u64 l1 = t4;
            u64 l2 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l2, 0x0);
                u64 t5 = (u64)(l1 - 0x1ull);
                u32 v9 = At<u32>((void*)l2, 0x8);
                At<u32>((void*)l0, 0x8) = v9;
                At<u64>((void*)l0, 0x0) = v8;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                    u64 nl1 = t5;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v10 = At<u32>(a1, 0x20);
    self->mUnk20 = v10;
    u64 v11 = (u64)(s32)At<u32>(a1, 0x24);
    self->mUnk28 = 0x0;
    self->mUnk24 = (u32)v11;
    u32 v12 = At<u32>(a1, 0x20);
    u32 v13 = At<u32>(a1, 0x24);
    u32 t6 = (u32)(v12 | v13);
    if (!(t6 == 0)) {
        u64 m23;
        u32 m25;
        if ((u32)v11 == 0) {
            m23 = 0x0;
            m25 = v10;
        } else {
            u64 t7 = (u64)(v11 + (v11 << 1));
            u64 t8 = (u64)(t7 << 2);
            u64 r1 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
            u32 v14 = self->mUnk20;
            m23 = r1;
            m25 = v14;
        }
        self->mUnk28 = m23;
        if (!(m25 == 0)) {
            u64 v15 = At<u64>(a1, 0x28);
            u64 t9 = (u64)(s32)m25;
            u64 l3 = m23;
            u64 l4 = t9;
            u64 l5 = v15;
            for (;;) {
                u64 v16 = At<u64>((void*)l5, 0x0);
                u64 t10 = (u64)(l4 - 0x1ull);
                u32 v17 = At<u32>((void*)l5, 0x8);
                At<u32>((void*)l3, 0x8) = v17;
                At<u64>((void*)l3, 0x0) = v16;
                if (l4 != 0x1ull) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0xC;
                    u64 nl4 = t10;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0xC;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v18 = At<u32>(a1, 0x30);
    self->mUnk30 = v18;
    u64 v19 = (u64)(s32)At<u32>(a1, 0x34);
    self->mUnk38 = 0x0;
    self->mUnk34 = (u32)v19;
    u32 v20 = At<u32>(a1, 0x30);
    u32 v21 = At<u32>(a1, 0x34);
    u32 t11 = (u32)(v20 | v21);
    if (!(t11 == 0)) {
        u64 m42;
        u32 m44;
        if ((u32)v19 == 0) {
            m42 = 0x0;
            m44 = v18;
        } else {
            u64 t12 = (u64)(v19 + (v19 << 1));
            u64 t13 = (u64)(t12 << 2);
            u64 r2 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
            u32 v22 = self->mUnk30;
            m42 = r2;
            m44 = v22;
        }
        self->mUnk38 = m42;
        if (!(m44 == 0)) {
            u64 v23 = At<u64>(a1, 0x38);
            u64 t14 = (u64)(s32)m44;
            u64 l6 = m42;
            u64 l7 = t14;
            u64 l8 = v23;
            for (;;) {
                u64 v24 = At<u64>((void*)l8, 0x0);
                u64 t15 = (u64)(l7 - 0x1ull);
                u32 v25 = At<u32>((void*)l8, 0x8);
                At<u32>((void*)l6, 0x8) = v25;
                At<u64>((void*)l6, 0x0) = v24;
                if (l7 != 0x1ull) {
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0xC;
                    u64 nl7 = t15;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0xC;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v26 = At<u32>(a1, 0x40);
    self->mUnk40 = v26;
    u64 v27 = (u64)(s32)At<u32>(a1, 0x44);
    self->mUnk48 = 0x0;
    self->mUnk44 = (u32)v27;
    u32 v28 = At<u32>(a1, 0x40);
    u32 v29 = At<u32>(a1, 0x44);
    u32 t16 = (u32)(v28 | v29);
    if (!(t16 == 0)) {
        u64 m61;
        u32 m63;
        if ((u32)v27 == 0) {
            m61 = 0x0;
            m63 = v26;
        } else {
            u64 t17 = (u64)(v27 + (v27 << 1));
            u64 t18 = (u64)(t17 << 2);
            u64 r3 = Fn__ZnamPKcPv(t18, G_71013B3A56, 0x0);
            u32 v30 = self->mUnk40;
            m61 = r3;
            m63 = v30;
        }
        self->mUnk48 = m61;
        if (!(m63 == 0)) {
            u64 v31 = At<u64>(a1, 0x48);
            u64 t19 = (u64)(s32)m63;
            u64 l9 = m61;
            u64 l10 = t19;
            u64 l11 = v31;
            for (;;) {
                u64 v32 = At<u64>((void*)l11, 0x0);
                u64 t20 = (u64)(l10 - 0x1ull);
                u32 v33 = At<u32>((void*)l11, 0x8);
                At<u32>((void*)l9, 0x8) = v33;
                At<u64>((void*)l9, 0x0) = v32;
                if (l10 != 0x1ull) {
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0xC;
                    u64 nl10 = t20;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0xC;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    Fn_FloatArray1608F4_C2ERKS_((u8*)self + 0x50, (u8*)a1 + 0x50);
    Fn_FloatArray1608F4_C2ERKS_((u8*)self + 0x60, (u8*)a1 + 0x60);
    return Fn_memcpy((u8*)self + 0x70, (u8*)a1 + 0x70, 0x6C);
}

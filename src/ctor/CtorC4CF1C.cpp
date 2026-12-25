// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71003A6070[] __asm__("g_71003A6070");
extern u8 G_71004BF1AC[] __asm__("g_71004BF1AC");
extern u8 G_7100C4D21C[] __asm__("g_7100C4D21C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DCE68[] __asm__("g_71017DCE68");
extern u8 G_71017DCEB8[] __asm__("g_71017DCEB8");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC4CF1C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x70];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u32 mUnkB0;  // 0xB0
};

u32 InitC4CF1C(ObjC4CF1C* self, u8* a1, f32 f0);

// 0x7100C4CF1C
u32 InitC4CF1C(ObjC4CF1C* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = v2;  // cold
        u64 l4 = (u64)v1;  // cold
        u64 l5 = 0x30;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m3;  // cold
            u64 m4;  // cold
            u64 m2;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m3 = (u64)v5;  // cold
                m4 = 0x30;  // cold
                m2 = v4;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
            } else {
                m3 = l4;  // cold
                m4 = l5;  // cold
                m2 = l3;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
            }
            u64 t0 = (u64)(m2 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);  // cold
            if (m1 == t0) {  // cold
                break;
            } else {
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                u64 nl5 = m4;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                continue;
            }
        }
    }
    u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xFFB78942);
    self->mUnkB0 = (u32)r1;
    if ((u32)((u32)r1 + 0x1u) == 0) {
        return r1;  // cold
    } else {
        u32 t1 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t2 = (u64)((u64)(u64)a1 + ((u64)(u32)t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v6 = At<u64>((void*)t3, 0x0);
        if (v6 == 0) {
            return r1;  // cold
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            if (v7 != (u32)r1) {
                return r1;  // cold
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t4 = (u32)(v8 & 0x6u);
                if (t4 != 0x2u) {
                    return r1;  // cold
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r2 = ((u64 (*)(u64))v10)(v6);
                    if ((u32)r2 != 0x97E65DDDu) {
                        return r2;  // cold
                    } else {
                        u64 r3 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r3, 0x0) = G_71017DCEB8;
                        At<u64>((void*)r3, 0x8) = 0x0;
                        At<u64>((void*)r3, 0x10) = 0x0;
                        At<void*>((void*)r3, 0x18) = self;
                        At<void*>((void*)r3, 0x20) = G_71003A6070;
                        At<u64>((void*)r3, 0x28) = 0x0;
                        At<u64>((void*)r3, 0x30) = 0x0;
                        At<void*>((void*)r3, 0x38) = (u8*)v6 + 0x1B0;
                        u64 v11 = At<u64>((void*)v6, 0x1B8);
                        if (v11 != 0) {
                            At<u64>((void*)r3, 0x8) = v11;  // cold
                            At<u64>((void*)r3, 0x10) = 0x0;  // cold
                            At<u64>((void*)v11, 0x10) = r3;  // cold
                        } else {
                            At<u64>((void*)r3, 0x8) = 0x0;
                            At<u64>((void*)r3, 0x10) = 0x0;
                        }
                        u64 v12 = At<u64>((void*)v6, 0x1C0);
                        At<void*>((void*)v6, 0x1C0) = (u8*)v12 + 0x1;
                        u64 v13 = At<u64>((void*)v6, 0x1B0);
                        if (!(v13 != 0)) {
                            At<u64>((void*)v6, 0x1B0) = r3;
                        }
                        u64 v14 = At<u64>((void*)v6, 0x1B8);
                        if (!((u8*)v11 != (u8*)v14)) {
                            At<u64>((void*)v6, 0x1B8) = r3;
                        }
                        u64 v15 = self->mUnk90;
                        if (v15 != r3) {
                            self->mUnk90 = r3;  // cold
                            if (!(v15 == 0)) {  // cold
                                u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                                u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                                ((void (*)(u64))v17)(v15);  // cold
                            }
                        }
                        u64 r5 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r5, 0x0) = G_71017DCE68;
                        At<u64>((void*)r5, 0x8) = 0x0;
                        At<u64>((void*)r5, 0x10) = 0x0;
                        At<void*>((void*)r5, 0x18) = self;
                        At<void*>((void*)r5, 0x20) = G_71004BF1AC;
                        At<u64>((void*)r5, 0x28) = 0x0;
                        At<u64>((void*)r5, 0x30) = 0x0;
                        At<void*>((void*)r5, 0x38) = (u8*)v6 + 0x150;
                        u64 v18 = At<u64>((void*)v6, 0x158);
                        At<u64>((void*)r5, 0x8) = v18;
                        At<u64>((void*)r5, 0x10) = 0x0;
                        if (v18 != 0) {
                            At<u64>((void*)v18, 0x10) = r5;  // cold
                        }
                        u64 v19 = At<u64>((void*)v6, 0x160);
                        At<void*>((void*)v6, 0x160) = (u8*)v19 + 0x1;
                        u64 v20 = At<u64>((void*)v6, 0x150);
                        if (!(v20 != 0)) {
                            At<u64>((void*)v6, 0x150) = r5;
                        }
                        u64 v21 = At<u64>((void*)v6, 0x158);
                        if (!((u8*)v18 != (u8*)v21)) {
                            At<u64>((void*)v6, 0x158) = r5;
                        }
                        u64 v22 = self->mUnk98;
                        if (v22 != r5) {
                            self->mUnk98 = r5;  // cold
                            if (!(v22 == 0)) {  // cold
                                u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                                u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                                ((void (*)(u64))v24)(v22);  // cold
                            }
                        }
                        u64 r7 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r7, 0x0) = G_71017DCE68;
                        At<u64>((void*)r7, 0x8) = 0x0;
                        At<u64>((void*)r7, 0x10) = 0x0;
                        At<void*>((void*)r7, 0x18) = self;
                        At<void*>((void*)r7, 0x20) = G_7100C4D21C;
                        At<u64>((void*)r7, 0x28) = 0x0;
                        At<u64>((void*)r7, 0x30) = 0x0;
                        At<void*>((void*)r7, 0x38) = (u8*)v6 + 0x168;
                        u64 v25 = At<u64>((void*)v6, 0x170);
                        At<u64>((void*)r7, 0x8) = v25;
                        At<u64>((void*)r7, 0x10) = 0x0;
                        if (v25 != 0) {
                            At<u64>((void*)v25, 0x10) = r7;  // cold
                        }
                        u64 v26 = At<u64>((void*)v6, 0x178);
                        At<void*>((void*)v6, 0x178) = (u8*)v26 + 0x1;
                        u64 v27 = At<u64>((void*)v6, 0x168);
                        if (!(v27 != 0)) {
                            At<u64>((void*)v6, 0x168) = r7;
                        }
                        u64 v28 = At<u64>((void*)v6, 0x170);
                        if (!((u8*)v25 != (u8*)v28)) {
                            At<u64>((void*)v6, 0x170) = r7;
                        }
                        u64 v29 = self->mUnkA0;
                        if (v29 != r7) {
                            self->mUnkA0 = r7;  // cold
                            if (!(v29 == 0)) {  // cold
                                u64 v30 = At<u64>((void*)v29, 0x0);  // cold
                                u64 v31 = At<u64>((void*)v30, 0x8);  // cold
                                ((void (*)(u64))v31)(v29);  // cold
                            }
                        }
                        u64 v32 = self->mUnk88;
                        if (v32 == 0) {
                            return v32;  // cold
                        } else {
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x18);
                            return ((u32 (*)(u64, void*, u64, u64))v34)(v32, a1, v6, v34);
                        }
                    }
                }
            }
        }
    }
}

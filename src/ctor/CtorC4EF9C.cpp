// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71006DB1C4[] __asm__("g_71006DB1C4");
extern u8 G_71006EF89C[] __asm__("g_71006EF89C");
extern u8 G_710102F9A0[] __asm__("g_710102F9A0");
extern u8 G_710102FA98[] __asm__("g_710102FA98");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DCE68[] __asm__("g_71017DCE68");
extern u8 G_71017DCEB8[] __asm__("g_71017DCEB8");
extern u8 G_710196785C[] __asm__("g_710196785C") __attribute__((aligned(4)));
extern u8 G_7101967860[] __asm__("g_7101967860") __attribute__((aligned(8)));
u64 Fn_710073F574(u64) __asm__("Fn_710073F574");
u64 Fn_71008CD7D4(u64, void*) __asm__("Fn_71008CD7D4");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC4EF9C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

u64 InitC4EF9C(ObjC4EF9C* self, u8* a1, f32 f0);

// 0x7100C4EF9C
u64 InitC4EF9C(ObjC4EF9C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                break;
            } else {
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            }
        }
    }
    u32 v6 = At<u32>(G_710196785C, 0);
    u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v6);
    u64 m32;
    if ((u32)((u32)r1 + 0x1u) == 0) {
        m32 = r1;
    } else {
        u32 t1 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t2 = (u64)((u64)(u64)a1 + ((u64)(u32)t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v7 = At<u64>((void*)t3, 0x0);
        u64 m30;
        if (v7 == 0) {
            m30 = r1;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m28;
            if (v8 != (u32)r1) {
                m28 = r1;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t4 = (u32)(v9 & 0x6u);
                u64 m26;
                if (t4 != 0x2u) {
                    m26 = r1;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r2 = ((u64 (*)(u64))v11)(v7);
                    u64 m24;
                    if ((u32)r2 != 0x97E65DDDu) {
                        m24 = r2;
                    } else {
                        self->mUnk80 = v7;
                        u64 r3 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r3, 0x0) = G_71017DCEB8;
                        At<u64>((void*)r3, 0x8) = 0x0;
                        At<u64>((void*)r3, 0x10) = 0x0;
                        At<void*>((void*)r3, 0x18) = self;
                        At<void*>((void*)r3, 0x20) = G_710102F9A0;
                        At<u64>((void*)r3, 0x28) = 0x0;
                        At<u64>((void*)r3, 0x30) = 0x0;
                        At<void*>((void*)r3, 0x38) = (u8*)v7 + 0x1B0;
                        u64 v12 = At<u64>((void*)v7, 0x1B8);
                        if (v12 != 0) {
                            At<u64>((void*)r3, 0x8) = v12;  // cold
                            At<u64>((void*)r3, 0x10) = 0x0;  // cold
                            At<u64>((void*)v12, 0x10) = r3;  // cold
                        } else {
                            At<u64>((void*)r3, 0x8) = 0x0;
                            At<u64>((void*)r3, 0x10) = 0x0;
                        }
                        u64 v13 = At<u64>((void*)v7, 0x1C0);
                        At<void*>((void*)v7, 0x1C0) = (u8*)v13 + 0x1;
                        u64 v14 = At<u64>((void*)v7, 0x1B0);
                        if (!(v14 != 0)) {
                            At<u64>((void*)v7, 0x1B0) = r3;
                        }
                        u64 v15 = At<u64>((void*)v7, 0x1B8);
                        if (!((u8*)v12 != (u8*)v15)) {
                            At<u64>((void*)v7, 0x1B8) = r3;
                        }
                        u64 v16 = self->mUnk88;
                        if (v16 != r3) {
                            self->mUnk88 = r3;  // cold
                            if (!(v16 == 0)) {  // cold
                                u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                                u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                                ((void (*)(u64))v18)(v16);  // cold
                            }
                        }
                        u64 r5 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r5, 0x0) = G_71017DCE68;
                        At<u64>((void*)r5, 0x8) = 0x0;
                        At<u64>((void*)r5, 0x10) = 0x0;
                        At<void*>((void*)r5, 0x18) = self;
                        At<void*>((void*)r5, 0x20) = G_71006DB1C4;
                        At<u64>((void*)r5, 0x28) = 0x0;
                        At<u64>((void*)r5, 0x30) = 0x0;
                        At<void*>((void*)r5, 0x38) = (u8*)v7 + 0x150;
                        u64 v19 = At<u64>((void*)v7, 0x158);
                        At<u64>((void*)r5, 0x8) = v19;
                        At<u64>((void*)r5, 0x10) = 0x0;
                        if (v19 != 0) {
                            At<u64>((void*)v19, 0x10) = r5;  // cold
                        }
                        u64 v20 = At<u64>((void*)v7, 0x160);
                        At<void*>((void*)v7, 0x160) = (u8*)v20 + 0x1;
                        u64 v21 = At<u64>((void*)v7, 0x150);
                        if (!(v21 != 0)) {
                            At<u64>((void*)v7, 0x150) = r5;
                        }
                        u64 v22 = At<u64>((void*)v7, 0x158);
                        if (!((u8*)v19 != (u8*)v22)) {
                            At<u64>((void*)v7, 0x158) = r5;
                        }
                        u64 v23 = self->mUnk90;
                        if (v23 != r5) {
                            self->mUnk90 = r5;  // cold
                            if (!(v23 == 0)) {  // cold
                                u64 v24 = At<u64>((void*)v23, 0x0);  // cold
                                u64 v25 = At<u64>((void*)v24, 0x8);  // cold
                                ((void (*)(u64))v25)(v23);  // cold
                            }
                        }
                        u64 r7 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r7, 0x0) = G_71017DCE68;
                        At<u64>((void*)r7, 0x8) = 0x0;
                        At<u64>((void*)r7, 0x10) = 0x0;
                        At<void*>((void*)r7, 0x18) = self;
                        At<void*>((void*)r7, 0x20) = G_71006EF89C;
                        At<u64>((void*)r7, 0x28) = 0x0;
                        At<u64>((void*)r7, 0x30) = 0x0;
                        At<void*>((void*)r7, 0x38) = (u8*)v7 + 0x168;
                        u64 v26 = At<u64>((void*)v7, 0x170);
                        At<u64>((void*)r7, 0x8) = v26;
                        At<u64>((void*)r7, 0x10) = 0x0;
                        if (v26 != 0) {
                            At<u64>((void*)v26, 0x10) = r7;  // cold
                        }
                        u64 v27 = At<u64>((void*)v7, 0x178);
                        At<void*>((void*)v7, 0x178) = (u8*)v27 + 0x1;
                        u64 v28 = At<u64>((void*)v7, 0x168);
                        if (!(v28 != 0)) {
                            At<u64>((void*)v7, 0x168) = r7;
                        }
                        u64 v29 = At<u64>((void*)v7, 0x170);
                        if (!((u8*)v26 != (u8*)v29)) {
                            At<u64>((void*)v7, 0x170) = r7;
                        }
                        u64 v30 = self->mUnk98;
                        u64 m22;
                        if (v30 != r7) {
                            self->mUnk98 = r7;  // cold
                            u64 m20;  // cold
                            if (v30 == 0) {  // cold
                                m20 = r7;  // cold
                            } else {
                                u64 v31 = At<u64>((void*)v30, 0x0);  // cold
                                u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                                u64 r8 = ((u64 (*)(u64))v32)(v30);  // cold
                                m20 = r8;  // cold
                            }
                            m22 = m20;  // cold
                        } else {
                            m22 = r7;
                        }
                        m24 = m22;
                    }
                    m26 = m24;
                }
                m28 = m26;
            }
            m30 = m28;
        }
        m32 = m30;
    }
    u64 v33 = self->mUnk30;
    u32 v34 = (u32)At<u8>((void*)v33, 0x94);
    u64 m44;
    if (v34 != 0) {
        u32 v35 = At<u32>(G_7101967860, 0);  // cold
        u64 r9 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v35);  // cold
        u64 m41;  // cold
        if ((u32)((u32)r9 + 0x1u) == 0) {  // cold
            m41 = 0x0;  // cold
        } else {
            u32 t5 = (u32)((u32)r9 & 0x1FFFFu);  // cold
            u64 t6 = (u64)((u64)(u64)a1 + ((u64)(u32)t5 << 4));  // cold
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;  // cold
            u64 v36 = At<u64>((void*)t7, 0x0);  // cold
            u64 m38;  // cold
            if (v36 == 0) {  // cold
                m38 = 0x0;  // cold
            } else {
                u32 v37 = At<u32>((void*)v36, 0x18);  // cold
                u64 m36;  // cold
                if (v37 != (u32)r9) {  // cold
                    m36 = 0x0;  // cold
                } else {
                    u32 v38 = (u32)At<u8>((void*)v36, 0x1C);  // cold
                    u32 t8 = (u32)(v38 & 0x6u);  // cold
                    u64 m35;  // cold
                    if (t8 != 0x2u) {  // cold
                        m35 = 0x0;  // cold
                    } else {
                        m35 = v36;  // cold
                    }
                    m36 = m35;  // cold
                }
                m38 = m36;  // cold
            }
            m41 = m38;  // cold
        }
        u64 r10 = Fn_710073F574(m41);  // cold
        u64 m42;  // cold
        if (r10 == 0) {  // cold
            m42 = r10;  // cold
        } else {
            At<void*>(frame, 0x0) = self;  // cold
            At<void*>(frame, 0x8) = G_710102FA98;  // cold
            At<u64>(frame, 0x10) = 0x0;  // cold
            At<u64>(frame, 0x18) = 0x0;  // cold
            u64 r11 = Fn_71008CD7D4(r10, (frame + 0x0));  // cold
            m42 = r11;  // cold
        }
        m44 = m42;  // cold
    } else {
        m44 = m32;
    }
    return m44;
}

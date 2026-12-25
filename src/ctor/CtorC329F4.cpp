// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C32B68[] __asm__("g_7100C32B68");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC329F4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 InitC329F4(ObjC329F4* self, u64 a1, f32 f0);

// 0x7100C329F4
u64 InitC329F4(ObjC329F4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m27;
    u64 m26;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m11;
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = 0x0;
        u64 l6 = v2;
        u64 l7 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l6, 0x28);
            u64 m8;
            u64 m3;
            u64 m4;
            u64 m7;
            f32 m0;
            u64 m1;
            u64 m2;
            u64 m6;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x38) = l2;  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l6, (u8*)l6 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x38);  // cold
                u64 v5 = At<u64>((void*)v0, 0x58);  // cold
                u32 v6 = At<u32>((void*)v0, 0x50);  // cold
                m8 = (u64)v6;  // cold
                m3 = 0x30;  // cold
                m4 = v5;  // cold
                m7 = r0;  // cold
                m0 = 0.0f;  // cold
                m1 = r0;  // cold
                m2 = v4;  // cold
                m6 = 0x0;  // cold
            } else {
                m8 = l7;
                m3 = l3;
                m4 = l4;
                m7 = (u64)((u64)l6 + 0x30);
                m0 = l0;
                m1 = l1;
                m2 = l2;
                m6 = l5;
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m8 * (u64)(s64)(s32)(u32)m3);
            if ((u8*)m7 == (u8*)t0) {
                m11 = m2;
                m10 = m1;
                break;
            } else {
                f32 nl0 = m0;
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m3;
                u64 nl4 = m4;
                u64 nl5 = m6;
                u64 nl6 = m7;
                u64 nl7 = m8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m27 = m11;
        m26 = m10;
    } else {
        m27 = a1;
        m26 = (u64)(u64)self;
    }
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m43;
    u64 m50;
    if ((u32)v9 == 0) {
        m43 = v8;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v9 << 2);
        u64 l8 = v8;
        u64 l9 = t1;
        for (;;) {
            u32 v10 = At<u32>((void*)l8, 0x0);
            if (v10 == 0x8F6C4769u) {
                m43 = l8;
                goto tail0;
            } else {
                u64 t2 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t2;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
        m50 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v8))[v9];
        u64 m46;
        if ((u8*)m43 == (u8*)t3) {
            m46 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v11 = At<u64>((void*)v7, 0xB0);
            u64 t4 = (u64)(m43 - v8);
            u64 t5 = (u64)(v11 + t4);
            m46 = t5;
        }
        m50 = m46;
    }
    tail1:;
    u32 v12 = At<u32>((void*)m50, 0x0);
    u64 m139;
    if ((u32)(v12 + 0x1u) == 0) {
        m139 = m26;
    } else {
        u64 t6 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t7 = (u64)&((Stride<16>*)(m27))[t6];
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v13 = At<u64>((void*)t8, 0x0);
        u64 m116;
        if (v13 == 0) {
            m116 = m26;
        } else {
            u32 v14 = At<u32>((void*)v13, 0x18);
            u64 m93;
            if (v14 != v12) {
                m93 = m26;
            } else {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t9 = (u32)(v15 & 0x6u);
                u64 m70;
                if (t9 != 0x2u) {
                    m70 = m26;
                } else {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u64 r1 = ((u64 (*)(u64, u64))v17)(v13, m27);
                    u64 m60;
                    if ((u32)r1 != 0x8F6C4769u) {
                        m60 = r1;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100C32B68;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r2 = Fn_IdCallbackOwner40DB38_Add(v13, (frame + 0x0), 0x1);
                        m60 = r2;
                    }
                    m70 = m60;
                }
                m93 = m70;
            }
            m116 = m93;
        }
        m139 = m116;
    }
    return m139;
}

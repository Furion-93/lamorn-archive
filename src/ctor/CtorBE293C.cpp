// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BE2ADC[] __asm__("g_7100BE2ADC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBE293C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x40];
    u32 mUnkD0;  // 0xD0
};

u64 InitBE293C(ObjBE293C* self, u64 a1, u64 a2, f32 f0);

// 0x7100BE293C
u64 InitBE293C(ObjBE293C* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m31;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m15;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = a2;
        u64 l6 = (u64)v1;
        u64 l7 = (u64)((u64)v0 + 0x40);
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m7;
            u64 m3;
            u64 m4;
            u64 m2;
            f32 m0;
            u64 m1;
            u64 m6;
            u64 m8;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x8) = l5;
                At<u64>(frame, 0x48) = l7;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>(frame, 0x48);
                u64 v6 = At<u64>((void*)v0, 0x58);
                u32 v7 = At<u32>((void*)v0, 0x50);
                m7 = (u64)v7;
                m3 = 0x30;
                m4 = v6;
                m2 = r0;
                m0 = 0.0f;
                m1 = r0;
                m6 = v4;
                m8 = v5;
            } else {
                m7 = l6;
                m3 = l3;
                m4 = l4;
                m2 = (u64)((u64)l2 + 0x30);
                m0 = l0;
                m1 = l1;
                m6 = l5;
                m8 = l7;
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m7 * (u64)(s64)(s32)(u32)m3);
            if (m2 == t0) {
                m15 = m6;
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
        m31 = m15;
    } else {
        m31 = a2;
    }
    u64 v8 = self->mUnk88;
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>((void*)v8, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x18);
    u64 r1 = ((u64 (*)(u64, u64, u64, u64))v11)(v8, a1, m31, v9);
    u64 v12 = self->mUnk20;
    u64 v13 = At<u64>((void*)v12, 0xF0);
    u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
    u64 m42;
    u64 m49;
    if ((u32)v14 == 0) {
        m42 = v13;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v14 << 2);
        u64 l8 = v13;
        u64 l9 = t1;
        for (;;) {
            u32 v15 = At<u32>((void*)l8, 0x0);
            if (v15 == 0x8F6C4769u) {
                m42 = l8;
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
        m49 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v13))[v14];
        u64 m45;
        if (m42 == t3) {
            m45 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v16 = At<u64>((void*)v12, 0xB0);
            u64 t4 = (u64)(m42 - v13);
            u64 t5 = (u64)(v16 + t4);
            m45 = t5;
        }
        m49 = m45;
    }
    tail1:;
    u32 v17 = At<u32>((void*)m49, 0x0);
    self->mUnkD0 = v17;
    u64 m104;
    if ((u32)(v17 + 0x1u) != 0) {
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = G_7100BE2ADC;
        u64 t6 = (u64)((u64)v17 & 0x1FFFFull);
        u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v18 = At<u64>((void*)t8, 0x0);
        u64 m91;
        if (v18 == 0) {
            m91 = r1;
        } else {
            u32 v19 = At<u32>((void*)v18, 0x18);
            u64 m78;
            if (v19 != v17) {
                m78 = r1;
            } else {
                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                u32 t9 = (u32)(v20 & 0x6u);
                u64 m65;
                if (t9 != 0x2u) {
                    m65 = r1;
                } else {
                    u64 v21 = At<u64>((void*)v18, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    u64 r2 = ((u64 (*)(u64))v22)(v18);
                    u64 m59;
                    if ((u32)r2 != 0x8F6C4769u) {
                        m59 = r2;
                    } else {
                        u64 r3 = Fn_IdCallbackOwner40DB38_Add(v18, (frame + 0x10), 0x1);
                        m59 = r3;
                    }
                    m65 = m59;
                }
                m78 = m65;
            }
            m91 = m78;
        }
        m104 = m91;
    } else {
        m104 = r1;
    }
    return m104;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710124364C[] __asm__("g_710124364C");
extern u8 G_7101243650[] __asm__("g_7101243650");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 Fn_InitCCEBC4(void*, u64) __asm__("_Z10InitCCEBC4P9ObjCCEBC4Ph");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj12434B4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 Init12434B4(Obj12434B4* self, u64 a1, f32 f0);

// 0x71012434B4
u64 Init12434B4(Obj12434B4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l6 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x38) = l5;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l5, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x38);
                u64 v5 = At<u64>((void*)v0, 0x58);
                u32 v6 = At<u32>((void*)v0, 0x50);
                m5 = (u64)v6;
                m2 = 0x30;
                m3 = v5;
                m1 = r0;
                m0 = r0;
                m4 = v4;
            } else {
                m5 = l6;
                m2 = l3;
                m3 = l4;
                m1 = (u64)(u64)(u8*)l2 + 0x30;
                m0 = l1;
                m4 = l5;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2);
            if (m1 == t0) {
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                u64 nl6 = m5;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
    }
    u64 r1 = Fn_InitCCEBC4(self, a1);
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m27;
    if ((u32)v9 == 0) {
        u64 t1 = (u64)(v8 + (v9 << 2));
        u64 m16;
        if (v8 == t1) {
            m16 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v10 = At<u64>((void*)v7, 0xB0);
            u64 t2 = (u64)(v8 - v8);
            u64 t3 = (u64)(v10 + t2);
            m16 = t3;
        }
        m27 = m16;
    } else {
        u64 t4 = (u64)(v9 << 2);
        u64 m20;
        u64 l7 = v8;
        u64 l8 = t4;
        for (;;) {
            u32 v11 = At<u32>((void*)l7, 0x0);
            if (v11 == 0x7DB10F4Cu) {
                u64 t5 = (u64)&((f32*)(v8))[v9];
                if (l7 == t5) {
                    m20 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v12 = At<u64>((void*)v7, 0xB0);
                    u64 t6 = (u64)(l7 - v8);
                    u64 t7 = (u64)(v12 + t6);
                    m20 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                    u64 nl8 = t8;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m20 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m27 = m20;
    }
    u32 v13 = At<u32>((void*)m27, 0x0);
    u64 m39;
    if ((u32)(v13 + 0x1u) == 0) {
        m39 = r1;
    } else {
        u64 t9 = (u64)((u64)v13 & 0x1FFFFull);
        u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;
        u64 v14 = At<u64>((void*)t11, 0x0);
        u64 m37;
        if (v14 == 0) {
            m37 = r1;
        } else {
            u32 v15 = At<u32>((void*)v14, 0x18);
            u64 m35;
            if (v15 != v13) {
                m35 = r1;
            } else {
                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                u32 t12 = (u32)(v16 & 0x6u);
                u64 m33;
                if (t12 != 0x2u) {
                    m33 = r1;
                } else {
                    u64 v17 = At<u64>((void*)v14, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    u64 r2 = ((u64 (*)(u64))v18)(v14);
                    u64 m31;
                    if ((u32)r2 != 0x7DB10F4Cu) {
                        m31 = r2;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_710124364C;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_71003AFF20(v14, (frame + 0x0));
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7101243650;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r4 = Fn_CallbackHolder3B00CC_AddCallback(v14, (frame + 0x0));
                        m31 = r4;
                    }
                    m33 = m31;
                }
                m35 = m33;
            }
            m37 = m35;
        }
        m39 = m37;
    }
    return m39;
}

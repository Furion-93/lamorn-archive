// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjF9F470 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitF9F470(ObjF9F470* self, f32 f0);

// 0x7100F9F470
u64 InitF9F470(ObjF9F470* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m18;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l7 = v0;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m3;
            u64 m4;
            u64 m5;
            u64 m2;
            u64 m1;
            u64 m6;
            u64 m7;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l1;
                At<u64>(frame, 0x8) = l7;
                At<u64>(frame, 0x10) = l6;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l6, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>(frame, 0x10);
                u64 v6 = At<u64>(frame, 0x18);
                u64 v7 = At<u64>((void*)v4, 0x58);
                u32 v8 = At<u32>((void*)v4, 0x50);
                m3 = (u64)v8;
                m4 = 0x30;
                m5 = v7;
                m2 = r0;
                m1 = v6;
                m6 = v5;
                m7 = v4;
            } else {
                m3 = l3;
                m4 = l4;
                m5 = l5;
                m2 = (u64)(u64)(u8*)l2 + 0x30;
                m1 = l1;
                m6 = l6;
                m7 = l7;
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);
            if (m2 == t0) {
                m9 = m1;
                break;
            } else {
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m3;
                u64 nl4 = m4;
                u64 nl5 = m5;
                u64 nl6 = m6;
                u64 nl7 = m7;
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
        m18 = m9;
    } else {
        m18 = (u64)(u64)self;
    }
    u64 v9 = At<u64>((void*)m18, 0x20);
    u64 v10 = At<u64>((void*)v9, 0xF0);
    u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m33;
    if ((u32)v11 == 0) {
        u64 t1 = (u64)(v10 + (v11 << 2));
        u64 m22;
        if (v10 == t1) {
            m22 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v12 = At<u64>((void*)v9, 0xB0);
            u64 t2 = (u64)(v10 - v10);
            u64 t3 = (u64)(v12 + t2);
            m22 = t3;
        }
        m33 = m22;
    } else {
        u64 t4 = (u64)(v11 << 2);
        u64 m26;
        u64 l8 = v10;
        u64 l9 = t4;
        for (;;) {
            u32 v13 = At<u32>((void*)l8, 0x0);
            if (v13 == 0xBD4CFA2Fu) {
                u64 t5 = (u64)(v10 + (v11 << 2));
                if (l8 == t5) {
                    m26 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v14 = At<u64>((void*)v9, 0xB0);
                    u64 t6 = (u64)(l8 - v10);
                    u64 t7 = (u64)(v14 + t6);
                    m26 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                    u64 nl9 = t8;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m26 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m33 = m26;
    }
    u32 v15 = At<u32>((void*)m33, 0x0);
    At<u32>((void*)m18, 0x38) = v15;
    return m18;
}

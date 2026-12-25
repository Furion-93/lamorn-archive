// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj2DF2CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71002DF2CC(Obj2DF2CC* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71002DF2CC");

// 0x71002DF2CC
u64 Fn_71002DF2CC(Obj2DF2CC* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 v2 = self->mUnk08;
    u64 m32;
    u64 m34;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        At<void*>(frame, 0x28) = self;
        u32 t2 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t1);
        At<u64>(frame, 0x18) = a2;
        u64 t3 = (u64)(s32)t2;
        At<u64>(frame, 0x0) = a3;
        At<u64>(frame, 0x8) = a1;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = (u64)(l0 << 1);
            if (l0 < t0) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 t5 = (u64)(l0 << 2);
        At<u64>(frame, 0x10) = l0;
        u64 m7;
        if (t5 == 0) {
            At<u64>(frame, 0x20) = 0x0;
            m7 = v2;
        } else {
            u64 r0 = Fn_AllocTagged(t5, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v3 = At<u64>(frame, 0x28);
            At<u64>(frame, 0x20) = r0;
            u64 v4 = At<u64>((void*)v3, 0x8);
            m7 = v4;
        }
        u64 v5 = At<u64>(frame, 0x8);
        u64 t6 = (u64)(v5 - m7);
        u64 t7 = (u64)((s64)t6 >> 2);
        u64 m9;
        if ((s64)t6 < (s64)0x1ull) {
            m9 = 0x0;
        } else {
            u64 v6 = At<u64>(frame, 0x20);
            u64 v7 = At<u64>(frame, 0x28);
            u64 t8 = (u64)(((s64)t7 > (s64)0x1ull) ? t7 : 0x0ull + 1);
            u64 t9 = (u64)(t8 << 2);
            u64 l1 = 0x0;
            for (;;) {
                u64 v8 = At<u64>((void*)v7, 0x8);
                u64 t10 = (u64)((u8*)v8) + l1;
                u32 v9 = At<u32>((void*)t10, 0x0);
                u64 t11 = (u64)((u8*)v6) + l1;
                At<u32>((void*)t11, 0x0) = v9;
                if (t9 != (u64)(u64)((u8*)l1 + 0x4)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
            m9 = t8;
        }
        u64 v10 = At<u64>(frame, 0x18);
        u64 m13;
        if (v10 == 0) {
            m13 = m9;
        } else {
            u64 v11 = At<u64>(frame, 0x18);
            u64 t12 = (u64)(m9 + v11);
            u64 v12 = At<u64>(frame, 0x20);
            u64 t13 = (u64)&((f32*)(v12))[m9];
            u64 v13 = At<u64>(frame, 0x0);
            u64 l2 = v11;
            u64 l3 = v13;
            u64 l4 = t13;
            for (;;) {
                u32 v14 = At<u32>((void*)l3, 0x0);
                u64 t14 = (u64)(l2 - 0x1ull);
                At<u32>((void*)l4, 0x0) = v14;
                if (l2 != 0x1ull) {
                    u64 nl2 = t14;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            m13 = t12;
        }
        u64 v15 = At<u64>(frame, 0x28);
        u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x0);
        if (!(t7 >= v16)) {
            u64 v17 = At<u64>(frame, 0x20);
            u64 t15 = (u64)&((f32*)(v17))[m13];
            u64 l5 = t7;
            u64 l6 = t15;
            for (;;) {
                u64 v18 = At<u64>((void*)v15, 0x8);
                u64 t16 = (u64)&((f32*)(v18))[l5];
                u32 v19 = At<u32>((void*)t16, 0x0);
                At<u32>((void*)l6, 0x0) = v19;
                u64 v20 = (u64)(s32)At<u32>((void*)v15, 0x0);
                if ((u64)(u64)((u8*)l5 + 0x1) < v20) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v21 = At<u64>((void*)v15, 0x8);
        Fn_Free(v21);
        u64 v22 = At<u64>(frame, 0x20);
        u64 v23 = At<u64>(frame, 0x28);
        At<u64>((void*)v23, 0x8) = v22;
        u64 v24 = At<u64>(frame, 0x10);
        u64 v25 = At<u64>(frame, 0x18);
        At<u32>((void*)v23, 0x4) = (u32)v24;
        m32 = v23;
        m34 = v25;
    } else {
        u64 t17 = (u64)((u64)a1 - v2);
        u64 t18 = (u64)((s64)t17 >> 2);
        u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t17 >> 2));
        if ((s64)(u64)(t19 + v0) >= 0) {
            u64 t20 = (u64)&((f32*)(v2))[(u64)a2];
            u64 t21 = (u64)(t20 - 0x4ull);
            u64 l7 = v0;
            for (;;) {
                u64 v26 = self->mUnk08;
                u64 t22 = (u64)&((f32*)(v26))[l7];
                u32 v27 = At<u32>((void*)t22, -0x4);
                u64 t23 = (u64)&((f32*)(t21))[l7];
                At<u32>((void*)t23, 0x0) = v27;
                if (t18 == (u64)(u64)((u8*)l7 - 0x1)) {
                    break;
                } else {
                    l7 = (u64)(u64)(u8*)l7 - 0x1;
                    continue;
                }
            }
        }
        if (!((u64)a2 == 0)) {
            u64 t24 = (u64)&((f32*)(v2))[t18];
            u64 l8 = a3;
            u64 l9 = t24;
            u64 l10 = a2;
            for (;;) {
                u32 v28 = At<u32>((void*)l8, 0x0);
                u64 t25 = (u64)(l10 - 0x1ull);
                At<u32>((void*)l9, 0x0) = v28;
                if (l10 != 0x1ull) {
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                    u64 nl10 = t25;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        m32 = (u64)(u64)self;
        m34 = a2;
    }
    u32 v29 = At<u32>((void*)m32, 0x0);
    u32 t26 = (u32)(v29 + (u32)m34);
    At<u32>((void*)m32, 0x0) = t26;
    return m32;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_ScratchAllocOut16C9B4(void*, void*, u64) __asm__("_Z21ScratchAllocOut16C9B4P23ScratchArenaOwner16C7CCPPvm");

struct Obj16A148 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

void Fn_710016A148(Obj16A148* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710016A148");

// 0x710016A148
void Fn_710016A148(Obj16A148* self, u64 a1, u64 a2, u64 a3) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = (u64)(s32)self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk0C;
    u64 t0 = (u64)(v0 + (u64)a2);
    u32 m49;
    u64 m35;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        u32 t2 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t1);
        u64 t3 = (u64)(s32)t2;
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
        u64 r0 = Fn_ScratchAllocOut16C9B4(self, (loc18 + 0x0), t5);
        u64 v2 = self->mUnk10;
        u64 t6 = (u64)((u64)a1 - v2);
        u64 v3 = At<u64>(loc18, 0x0);
        u64 t7 = (u64)((s64)t6 >> 2);
        u64 m2;
        if ((s64)t6 < (s64)0x1ull) {
            m2 = 0x0;
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)0x1ull) ? t7 : 0x0ull + 1);
            u64 t9 = (u64)(t8 << 2);
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk10;
                u64 t10 = (u64)((u8*)v4) + l1;
                u32 v5 = At<u32>((void*)t10, 0x0);
                u64 t11 = (u64)((u8*)v3) + l1;
                At<u32>((void*)t11, 0x0) = v5;
                if (t9 != (u64)(u64)((u8*)l1 + 0x4)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
            m2 = t8;
        }
        u64 m8;
        if ((u64)a2 == 0) {
            m8 = m2;
        } else {
            u64 t12 = (u64)(m2 + (u64)a2);
            u64 t13 = (u64)&((f32*)(v3))[m2];
            u64 l2 = t13;
            u64 l3 = a2;
            u64 l4 = a3;
            for (;;) {
                u32 v6 = At<u32>((void*)l4, 0x0);
                u64 t14 = (u64)(l3 - 0x1ull);
                At<u32>((void*)l2, 0x0) = v6;
                if (l3 != 0x1ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t14;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            m8 = t12;
        }
        u64 v7 = (u64)(s32)self->mUnk08;
        u64 m15;
        if (t7 >= v7) {
            m15 = v7;
        } else {
            u64 t15 = (u64)&((f32*)(v3))[m8];
            u64 m13;
            u64 l5 = t15;
            u64 l6 = t7;
            for (;;) {
                u64 v8 = self->mUnk10;
                u64 t16 = (u64)&((f32*)(v8))[l6];
                u32 v9 = At<u32>((void*)t16, 0x0);
                At<u32>((void*)l5, 0x0) = v9;
                u64 v10 = (u64)(s32)self->mUnk08;
                if ((u64)(u64)((u8*)l6 + 0x1) < v10) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m13 = v10;
                    break;
                }
            }
            m15 = m13;
        }
        self->mUnk10 = v3;
        u32 t17 = (u32)((u32)m15 + (u32)a2);
        self->mUnk0C = (u32)l0;
        m49 = t17;
        m35 = r0;
    } else {
        u64 v11 = self->mUnk10;
        u64 t18 = (u64)((u64)a1 - v11);
        u64 t19 = (u64)((s64)t18 >> 2);
        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t18 >> 2));
        if ((s64)(u64)(t20 + v0) >= 0) {
            u64 t21 = (u64)&((f32*)(v11))[(u64)a2];
            u64 t22 = (u64)(t21 - 0x4ull);
            u64 l7 = v0;
            for (;;) {
                u64 v12 = self->mUnk10;
                u64 t23 = (u64)&((f32*)(v12))[l7];
                u32 v13 = At<u32>((void*)t23, -0x4);
                u64 t24 = (u64)&((f32*)(t22))[l7];
                At<u32>((void*)t24, 0x0) = v13;
                if (t19 == (u64)(u64)((u8*)l7 - 0x1)) {
                    break;
                } else {
                    l7 = (u64)(u64)(u8*)l7 - 0x1;
                    continue;
                }
            }
        }
        if (!((u64)a2 == 0)) {
            u64 t25 = (u64)&((f32*)(v11))[t19];
            u64 l8 = a3;
            u64 l9 = t25;
            u64 l10 = a2;
            for (;;) {
                u32 v14 = At<u32>((void*)l8, 0x0);
                u64 t26 = (u64)(l10 - 0x1ull);
                At<u32>((void*)l9, 0x0) = v14;
                if (l10 != 0x1ull) {
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                    u64 nl10 = t26;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v15 = self->mUnk08;
        u32 t27 = (u32)(v15 + (u32)a2);
        m49 = t27;
        m35 = (u64)(u64)self;
    }
    self->mUnk08 = m49;
}

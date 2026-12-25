// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_ScratchAllocOut16C7CC(void*, void*, u64) __asm__("_Z21ScratchAllocOut16C7CCP23ScratchArenaOwner16C7CCPPvm");

struct Obj169FB0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

void Fn_7100169FB0(Obj169FB0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100169FB0");

// 0x7100169FB0
void Fn_7100169FB0(Obj169FB0* self, u64 a1, u64 a2, u64 a3) {
    alignas(8) u8 frame[0x28];
    u64 v0 = (u64)(s32)self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk0C;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m35;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        u32 t2 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t1);
        At<u64>(frame, 0x0) = a3;
        At<u64>(frame, 0x8) = a1;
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
        u64 t5 = (u64)(l0 << 3);
        At<u64>(frame, 0x10) = l0;
        u64 r0 = Fn_ScratchAllocOut16C7CC(self, (frame + 0x18), t5);
        u64 v2 = self->mUnk10;
        u64 v3 = At<u64>(frame, 0x8);
        u64 t6 = (u64)(v3 - v2);
        u64 v4 = At<u64>(frame, 0x18);
        u64 t7 = (u64)((s64)t6 >> 3);
        u64 m2;
        if ((s64)t6 < (s64)0x1ull) {
            m2 = 0x0;
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)0x1ull) ? t7 : 0x0ull + 1);
            u64 t9 = (u64)(t8 << 3);
            u64 l1 = 0x0;
            for (;;) {
                u64 v5 = self->mUnk10;
                u64 t10 = (u64)((u8*)v5) + l1;
                u64 v6 = At<u64>((void*)t10, 0x0);
                u64 t11 = (u64)((u8*)v4) + l1;
                At<u64>((void*)t11, 0x0) = v6;
                if (t9 != (u64)(u64)((u8*)l1 + 0x8)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x8;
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
            u64 v7 = At<u64>(frame, 0x0);
            u64 t12 = (u64)(m2 + (u64)a2);
            u64 t13 = (u64)&((u64*)(v4))[m2];
            u64 l2 = t13;
            u64 l3 = a2;
            u64 l4 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l4, 0x0);
                u64 t14 = (u64)(l3 - 0x1ull);
                At<u64>((void*)l2, 0x0) = v8;
                if (l3 != 0x1ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                    u64 nl3 = t14;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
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
        u64 v9 = (u64)(s32)self->mUnk08;
        u64 m15;
        if (t7 >= v9) {
            m15 = v9;
        } else {
            u64 t15 = (u64)&((u64*)(v4))[m8];
            u64 m13;
            u64 l5 = t15;
            u64 l6 = t7;
            for (;;) {
                u64 v10 = self->mUnk10;
                u64 t16 = (u64)&((u64*)(v10))[l6];
                u64 v11 = At<u64>((void*)t16, 0x0);
                At<u64>((void*)l5, 0x0) = v11;
                u64 v12 = (u64)(s32)self->mUnk08;
                if ((u64)(u64)((u8*)l6 + 0x1) < v12) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m13 = v12;
                    break;
                }
            }
            m15 = m13;
        }
        self->mUnk10 = v4;
        u64 v13 = At<u64>(frame, 0x10);
        u32 t17 = (u32)((u32)m15 + (u32)a2);
        self->mUnk08 = t17;
        self->mUnk0C = (u32)v13;
        m35 = r0;
    } else {
        u64 v14 = self->mUnk10;
        u64 t18 = (u64)((u64)a1 - v14);
        u64 t19 = (u64)((s64)t18 >> 3);
        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t18 >> 3));
        if ((s64)(u64)(t20 + v0) >= 0) {
            u64 t21 = (u64)&((u64*)(v14))[(u64)a2];
            u64 t22 = (u64)(t21 - 0x8ull);
            u64 l7 = v0;
            for (;;) {
                u64 v15 = self->mUnk10;
                u64 t23 = (u64)&((u64*)(v15))[l7];
                u64 v16 = At<u64>((void*)t23, -0x8);
                u64 t24 = (u64)&((u64*)(t22))[l7];
                At<u64>((void*)t24, 0x0) = v16;
                if (t19 == (u64)(u64)((u8*)l7 - 0x1)) {
                    break;
                } else {
                    l7 = (u64)(u64)(u8*)l7 - 0x1;
                    continue;
                }
            }
        }
        if ((u64)a2 != 0) {
            u64 t25 = (u64)&((u64*)(v14))[t19];
            u64 l8 = a3;
            u64 l9 = t25;
            u64 l10 = a2;
            for (;;) {
                u64 v17 = At<u64>((void*)l8, 0x0);
                u64 t26 = (u64)(l10 - 0x1ull);
                At<u64>((void*)l9, 0x0) = v17;
                if (l10 == 0x1ull) {
                    break;
                } else {
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                    u64 nl10 = t26;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
            }
        }
        u32 v18 = self->mUnk08;
        u32 t27 = (u32)(v18 + (u32)a2);
        self->mUnk08 = t27;
        m35 = (u64)(u64)self;
    }
}

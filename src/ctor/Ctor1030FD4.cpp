// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1030FD4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7101030FD4(Obj1030FD4* self, u64 a1, u8* a2) __asm__("Fn_7101030FD4");

// 0x7101030FD4
void Fn_7101030FD4(Obj1030FD4* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    if ((u64)(u64)((u8*)v0 + 0x1) <= v1) {
        u64 t0 = (u64)((u64)a1 - v2);
        u64 t1 = (u64)((s64)t0 >> 2);
        u64 t2 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t0 >> 2));
        if (!((s64)(u64)(t2 + v0) < 0)) {
            u64 l0 = v0;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t3 = (u64)&((f32*)(v3))[l0];
                u32 v4 = At<u32>((void*)t3, -0x4);
                u64 t4 = (u64)&((f32*)(v2))[l0];
                At<u32>((void*)t4, 0x0) = v4;
                if (t1 != (u64)(u64)((u8*)l0 - 0x1)) {
                    l0 = (u64)(u64)(u8*)l0 - 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v5 = At<u32>(a2, 0x0);
        u64 t5 = (u64)&((f32*)(v2))[t1];
        At<u32>((void*)t5, 0x0) = v5;
    } else {
        u32 t6 = (u32)((u32)v1 << 1);
        u32 t7 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t6);
        u64 t8 = (u64)(s32)t7;
        u64 l1 = t8;
        for (;;) {
            u64 t9 = (u64)(l1 << 1);
            if (l1 < (u64)(u64)((u8*)v0 + 0x1)) {
                l1 = t9;
                continue;
            } else {
                break;
            }
        }
        u64 t10 = (u64)(l1 << 2);
        u64 m23;
        u64 m17;
        if (t10 == 0) {
            m23 = v2;
            m17 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t10, G_71013B3A56, 0x0);
            u64 v6 = self->mUnk08;
            m23 = v6;
            m17 = r0;
        }
        u64 t11 = (u64)((u64)a1 - m23);
        u64 t12 = (u64)((s64)t11 >> 2);
        u64 m29;
        if ((s64)t11 < (s64)0x1ull) {
            m29 = 0x0;
        } else {
            u64 t13 = (u64)(((s64)t12 > (s64)0x1ull) ? t12 : 0x0ull + 1);
            u64 t14 = (u64)(t13 << 2);
            u64 l2 = 0x0;
            for (;;) {
                u64 v7 = self->mUnk08;
                u64 t15 = (u64)((u8*)v7) + l2;
                u32 v8 = At<u32>((void*)t15, 0x0);
                u64 t16 = (u64)((u8*)m17) + l2;
                At<u32>((void*)t16, 0x0) = v8;
                if (t14 != (u64)(u64)((u8*)l2 + 0x4)) {
                    l2 = (u64)(u64)(u8*)l2 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
            m29 = t13;
        }
        u32 v9 = At<u32>(a2, 0x0);
        u64 t17 = (u64)&((f32*)(m17))[m29];
        At<u32>((void*)t17, 0x0) = v9;
        u64 v10 = (u64)(s32)self->mUnk00;
        if (!(t12 >= v10)) {
            u64 t18 = (u64)&((f32*)(m17))[m29];
            u64 t19 = (u64)(t18 + 0x4ull);
            u64 l3 = t12;
            u64 l4 = t19;
            for (;;) {
                u64 v11 = self->mUnk08;
                u64 t20 = (u64)&((f32*)(v11))[l3];
                u32 v12 = At<u32>((void*)t20, 0x0);
                At<u32>((void*)l4, 0x0) = v12;
                u64 v13 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l3 + 0x1) < v13) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v14 = self->mUnk08;
        Fn_Free(v14);
        self->mUnk08 = m17;
        self->mUnk04 = (u32)l1;
    }
    u32 v15 = self->mUnk00;
    u32 t21 = (u32)(v15 + 0x1u);
    self->mUnk00 = t21;
}

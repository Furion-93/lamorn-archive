// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj9651DC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 Fn_71009651DC(Obj9651DC* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_71009651DC");

// 0x71009651DC
u64 Fn_71009651DC(Obj9651DC* self, u64 a1, u8* a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)(v0 - (u64)(u64)((u8*)a2 + 0x1));
    u64 m114;
    if (t0 > (u64)(u64)a2) {
        u64 m33;
        if ((u64)(u64)a2 == 0) {
            m33 = (u64)(u64)self;
        } else {
            u64 m16;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)a2;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t1 = (u64)(l2 + v2);
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t2 = (u64)(t1 - 0x1ull);
                u64 t3 = (u64)(((s64)t2 < (s64)v3) ? 0x0ull : v3);
                u64 t4 = (u64)(((s64)t2 < (s64)0x0ull) ? v3 : -t3);
                u64 t5 = (u64)(t1 + t4);
                u64 t6 = (u64)(((s64)t1 < (s64)v3) ? 0x0ull : v3);
                u64 t7 = (u64)(t5 - 0x1ull);
                u64 t8 = (u64)(((s64)t1 < (s64)0x0ull) ? v3 : -t6);
                u64 t9 = (u64)(v1 + t7 * 0x38ull);
                u64 t10 = (u64)(t1 + t8);
                u64 t11 = (u64)(v1 + t10 * 0x38ull);
                u32 v4 = At<u32>((void*)t9, 0x0);
                At<u32>((void*)t11, 0x0) = v4;
                u32 v5 = (u32)At<u8>((void*)t9, 0x34);
                At<u8>((void*)t11, 0x34) = (u8)v5;
                u32 v6 = (u32)At<u8>((void*)t9, 0x34);
                u64 m4;
                if (v6 == 0) {
                    m4 = l1;
                } else {
                    u64 t12 = (u64)(v1 + t7 * 0x38ull);
                    u64 t13 = (u64)(t12 + 0x4ull);
                    u64 t14 = (u64)(v1 + t10 * 0x38ull);
                    u64 t15 = (u64)(t14 + 0x4ull);
                    u64 r0 = Fn_memcpy(t15, t13, 0x30);
                    m4 = r0;
                }
                u64 t16 = (u64)(l2 - 0x1ull);
                if (l2 != 0x1ull) {
                    u64 nl1 = m4;
                    u64 nl2 = t16;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m16 = m4;
                    break;
                }
            }
            m33 = m16;
        }
        u64 v7 = self->mUnk08;
        u64 rt0 = v7 + 0x1;
        u64 v8 = (u64)(s32)self->mUnk18;
        u64 t17 = (u64)((u64)(u64)((u8*)v7 + 0x1) - v8);
        u64 t18 = (u64)((rt0 >= v8) ? t17 : v7 + 1);
        self->mUnk08 = t18;
        m114 = m33;
    } else {
        u64 m86;
        if (v0 != (u64)(u64)((u8*)a2 + 0x1)) {
            u64 t19 = (u64)((t0 > 0x1ull) ? t0 : 0x0ull + 1);
            u64 m67;
            f32 l3 = f0;
            u64 l4 = (u64)(u64)self;
            u64 l5 = 0x0;
            u64 l6 = t19;
            u64 l7 = (u64)(u64)a2;
            for (;;) {
                u64 v9 = self->mUnk00;
                u64 v10 = self->mUnk08;
                u64 t20 = (u64)(l7 + v10);
                u64 v11 = (u64)(s32)self->mUnk18;
                u64 t21 = (u64)(v10 + l5);
                u64 t22 = (u64)(v10 - v11);
                u64 t23 = (u64)(t20 + 0x1ull);
                u64 t24 = (u64)(t21 + (u64)(u64)((u8*)a2 + 0x1));
                u64 t25 = (u64)(l7 + t22);
                u64 t26 = (u64)(t21 + (u64)(u64)a2);
                u64 t27 = (u64)((t23 < v11) ? t24 : t25 + 1);
                u64 t28 = (u64)(v9 + t27 * 0x38ull);
                u64 t29 = (u64)((t20 < v11) ? t26 : t25);
                u64 t30 = (u64)(v9 + t29 * 0x38ull);
                u32 v12 = At<u32>((void*)t28, 0x0);
                At<u32>((void*)t30, 0x0) = v12;
                u64 t31 = (u64)(v9 + t27 * 0x38ull);
                u32 v13 = (u32)At<u8>((void*)t31, 0x34);
                At<u8>((void*)t30, 0x34) = (u8)v13;
                u32 v14 = (u32)At<u8>((void*)t31, 0x34);
                u64 m53;
                if (v14 == 0) {
                    m53 = l4;
                } else {
                    u64 t32 = (u64)(v9 + t27 * 0x38ull);
                    u64 t33 = (u64)(t32 + 0x4ull);
                    u64 t34 = (u64)(v9 + t29 * 0x38ull);
                    u64 t35 = (u64)(t34 + 0x4ull);
                    u64 r1 = Fn_memcpy(t35, t33, 0x30);
                    m53 = r1;
                }
                u64 t36 = (u64)(l6 - 0x1ull);
                if (l6 == 0x1ull) {
                    m67 = m53;
                    break;
                } else {
                    u64 nl4 = m53;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    u64 nl6 = t36;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            }
            m86 = m67;
        } else {
            m86 = (u64)(u64)self;
        }
        u64 v15 = self->mUnk10;
        u64 v16 = (u64)(s32)self->mUnk18;
        u64 t37 = (u64)((u64)(u64)((u8*)v15 - 0x1) + v16);
        u64 t38 = (u64)((((u64)((u64)(u64)((u8*)v15 - 0x1) + v16) < (u64)(u64)((u8*)v15 - 0x1))) ? t37 : (u64)(u64)((u8*)v15 - 0x1));
        self->mUnk10 = t38;
        m114 = m86;
    }
    u32 v17 = self->mUnk1C;
    u32 t39 = (u32)(v17 - 0x1u);
    self->mUnk1C = t39;
    return m114;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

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
    u64 t0 = (u64)(v0 - (u64)((u8*)a2 + 0x1));
    u64 m114;
    if (t0 > (u64)a2) {
        u64 m33;
        if ((u64)a2 == 0) {
            m33 = (u64)self;
        } else {
            u64 m16;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = (u64)a2;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t1 = l2 + v2;
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t2 = t1 - 1;
                u64 t3 = (u64)(((s64)t2 < (s64)v3) ? 0 : v3);
                u64 t4 = (u64)(((s64)t2 < (s64)0) ? v3 : -t3);
                u64 t5 = t1 + t4;
                u64 t6 = (u64)(((s64)t1 < (s64)v3) ? 0 : v3);
                u64 t7 = t5 - 1;
                u64 t8 = (u64)(((s64)t1 < (s64)0) ? v3 : -t6);
                u8* t9 = (u8*)(v1 + t7 * 0x38ull);
                u64 t10 = t1 + t8;
                u8* t11 = (u8*)(v1 + t10 * 0x38ull);
                u32 v4 = At<u32>(t9, 0);
                At<u32>(t11, 0) = v4;
                u32 v5 = At<u8>(t9, 0x34);
                At<u8>(t11, 0x34) = (u8)v5;
                u32 v6 = At<u8>(t9, 0x34);
                u64 m4;
                if (v6 == 0) {
                    m4 = l1;
                } else {
                    u64 t12 = v1 + t7 * 0x38ull;
                    u64 t13 = t12 + 4;
                    u64 t15 = (v1 + t10 * 0x38ull) + 4;
                    u64 r0 = RawMemcpy(t15, t13, 0x30);
                    m4 = r0;
                }
                u64 t16 = l2 - 1;
                if (l2 == 1) {
                    m16 = m4;
                    break;
                }
                l1 = m4;
                l2 = t16;
            }
            m33 = m16;
        }
        u64 v7 = self->mUnk08;
        u64 rt0 = v7 + 0x1;
        u64 v8 = (u64)(s32)self->mUnk18;
        u64 t17 = (u64)((u64)((u8*)v7 + 0x1) - v8);
        self->mUnk08 = (rt0 >= v8) ? t17 : v7 + 1;
        m114 = m33;
    } else {
        u64 m86;
        if (v0 != (u64)((u8*)a2 + 0x1)) {
            u64 t19 = (t0 > 1) ? t0 : 0 + 1;
            u64 m67;
            f32 l3 = f0;
            u64 l4 = (u64)self;
            u64 l5 = 0;
            u64 l6 = t19;
            u64 l7 = (u64)a2;
            for (;;) {
                u64 v9 = self->mUnk00;
                u64 v10 = self->mUnk08;
                u64 t20 = l7 + v10;
                u64 v11 = (u64)(s32)self->mUnk18;
                u64 t21 = v10 + l5;
                u64 t23 = t20 + 1;
                u64 t24 = (u64)(t21 + (u64)((u8*)a2 + 0x1));
                u64 t25 = l7 + (v10 - v11);
                u64 t27 = (t23 < v11) ? t24 : t25 + 1;
                u8* t28 = (u8*)(v9 + t27 * 0x38ull);
                u64 t29 = (t20 < v11) ? (t21 + (u64)a2) : t25;
                u8* t30 = (u8*)(v9 + t29 * 0x38ull);
                u32 v12 = At<u32>(t28, 0);
                At<u32>(t30, 0) = v12;
                u8* t31 = (u8*)(v9 + t27 * 0x38ull);
                u32 v13 = At<u8>(t31, 0x34);
                At<u8>(t30, 0x34) = (u8)v13;
                u32 v14 = At<u8>(t31, 0x34);
                u64 m53;
                if (v14 == 0) {
                    m53 = l4;
                } else {
                    u64 t32 = v9 + t27 * 0x38ull;
                    u64 t33 = t32 + 4;
                    u64 t35 = (v9 + t29 * 0x38ull) + 4;
                    u64 r1 = RawMemcpy(t35, t33, 0x30);
                    m53 = r1;
                }
                u64 t36 = l6 - 1;
                if (l6 == 1) {
                    m67 = m53;
                    break;
                } else {
                    l4 = m53;
                    l5 = (u64)l5 + 0x1;
                    l6 = t36;
                    l7 = (u64)l7 + 0x1;
                    continue;
                }
            }
            m86 = m67;
        } else {
            m86 = (u64)self;
        }
        u8* v15 = (u8*)self->mUnk10;
        u64 v16 = (u64)(s32)self->mUnk18;
        u64 t37 = (u64)(v15 - 1) + v16;
        u64 t38 = (u64)((((u64)((u64)(v15 - 1) + v16) < (u64)(v15 - 1))) ? t37 : (u64)(v15 - 1));
        self->mUnk10 = t38;
        m114 = m86;
    }
    u32 v17 = self->mUnk1C;
    u32 t39 = v17 - 1;
    self->mUnk1C = t39;
    return m114;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100324A60(void*, u64) __asm__("Fn_7100324A60");
u64 Fn_U32GrowVector_Grow2(void*, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

struct Obj1106D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init1106D8(Obj1106D8* self, u8* a1, u8* a2);

// 0x71001106D8
void Init1106D8(Obj1106D8* self, u8* a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 m8;
    void* m7;
    if ((s32)(u32)v0 < (s32)0x1u) {
        m8 = v1;
        m7 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0x0);
        u64 t0 = (u64)(v0 & 0x3FFFFFFFFFFFFFFFull);
        u64 m5;
        u64 l0 = t0;
        u64 l1 = v1;
        for (;;) {
            u64 t1 = (u64)(l0 >> 1);
            u64 t2 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
            u64 t3 = (u64)(l0 + t2);
            u64 t4 = (u64)&((f32*)(l1))[t1];
            u32 v3 = At<u32>((void*)t4, 0x0);
            u64 t5 = (u64)((v3 < v2) ? t3 : t1);
            u64 t6 = (u64)((v3 < v2) ? (u64)(u64)((u8*)t4 + 0x4) : l1);
            if ((s64)t5 > (s64)0x0ull) {
                u64 nl0 = t5;
                u64 nl1 = t6;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m5 = t6;
                break;
            }
        }
        m8 = m5;
        m7 = a1;
    }
    u64 t7 = (u64)(m8 - v1);
    u64 v4 = self->mUnk18;
    u64 t8 = (u64)(t7 & 0xFFFFFFFFFFFFFFFCull);
    u64 t9 = (u64)((s64)t7 >> 2);
    u64 t10 = (u64)(t8 + (u64)((s64)t7 >> 2));
    u32 v5 = self->mUnk04;
    u32 t11 = (u32)((u32)v0 + 0x1u);
    u64 m9;
    if (t11 > v5) {
        u64 r0 = Fn_U32GrowVector_Grow2(self, 0x1);
        m9 = r0;
    } else {
        m9 = (u64)(u64)self;
    }
    u64 t12 = (u64)(~t9);
    u64 t13 = (u64)(v4 + t10);
    if (!((s64)(u64)(t12 + v0) < 0)) {
        u64 l2 = v0;
        for (;;) {
            u64 v6 = self->mUnk08;
            u64 t14 = (u64)&((f32*)(v6))[l2];
            u32 v7 = At<u32>((void*)t14, -0x4);
            At<u32>((void*)t14, 0x0) = v7;
            if (t9 != (u64)(u64)((u8*)l2 - 0x1)) {
                l2 = (u64)(u64)(u8*)l2 - 0x1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v8 = self->mUnk08;
    u32 v9 = At<u32>((void*)m7, 0x0);
    u64 t15 = (u64)&((f32*)(v8))[t9];
    At<u32>((void*)t15, 0x0) = v9;
    u32 v10 = self->mUnk00;
    u32 t16 = (u32)(v10 + 0x1u);
    self->mUnk00 = t16;
    u64 v11 = self->mUnk18;
    u64 t17 = (u64)(t13 - v11);
    u64 t18 = (u64)(((__int128)(s64)t17 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t19 = (u64)((s64)t18 >> 1);
    u64 t20 = (u64)(t19 + (t18 >> 63));
    u32 v12 = self->mUnk10;
    u32 v13 = self->mUnk14;
    u64 t21 = (u64)(s32)v12;
    u32 t22 = (u32)((u32)t21 + 0x1u);
    u64 m15;
    if (t22 > v13) {
        u64 r1 = Fn_7100324A60((u8*)self + 0x10, 0x1);
        m15 = r1;
    } else {
        m15 = m9;
    }
    u64 t23 = (u64)(~t20);
    if (!((s64)(u64)(t23 + t21) < 0)) {
        u64 t24 = (u64)&((f32*)(t21))[t21];
        u64 t25 = (u64)(t20 - t21);
        u64 l3 = t25;
        u64 l4 = t24;
        for (;;) {
            u64 v14 = self->mUnk18;
            u64 t26 = (u64)(l3 + 0x1ull);
            u64 t27 = (u64)(v14 + l4);
            u32 v15 = At<u32>((void*)t27, -0x5);
            u32 v16 = (u32)At<u8>((void*)t27, -0x1);
            At<u32>((void*)t27, 0x0) = v15;
            At<u8>((void*)t27, 0x4) = (u8)v16;
            if (!((u64)(l3 + 0x1ull) < l3)) {
                u64 nl3 = t26;
                u64 nl4 = (u64)(u64)(u8*)l4 - 0x5;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v17 = self->mUnk18;
    u64 t28 = (u64)&((f32*)(t20))[t20];
    u64 t29 = (u64)(v17 + t28);
    u32 v18 = At<u32>(a2, 0x0);
    u32 v19 = (u32)At<u8>(a2, 0x4);
    At<u8>((void*)t29, 0x4) = (u8)v19;
    At<u32>((void*)t29, 0x0) = v18;
    u32 v20 = self->mUnk10;
    u32 t30 = (u32)(v20 + 0x1u);
    self->mUnk10 = t30;

}

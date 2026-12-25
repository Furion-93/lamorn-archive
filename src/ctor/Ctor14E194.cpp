// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710014E194(void*, void*, u64, u32, f32, f32) __asm__("Fn_710014E194");

struct Obj14E194 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init14E194(Obj14E194* self, u8* a1, u64 a2, u32 a3, f32 f0, f32 f1);

// 0x710014E194
u64 Init14E194(Obj14E194* self, u8* a1, u64 a2, u32 a3, f32 f0, f32 f1) {
    f32 t0 = -f1;
    u64 t1 = (u64)(s32)(u32)a3;
    u64 m3;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = a2;
    for (;;) {
        u32 t2 = (u32)((u32)a3 - (u32)l2);
        f32 t3 = (f32)(s32)t2;
        u64 v0 = At<u64>(a1, 0x0);
        u64 v1 = At<u64>(a1, 0x8);
        u64 t4 = (u64)&((f32*)(v0))[(u64)(s32)(u32)l2];
        f32 v2 = At<f32>((void*)t4, 0x0);
        f32 t5 = (f32)(u64)v1;
        u64 v3 = self->mUnk10;
        u64 t6 = (u64)&((f32*)(v0))[t1];
        f32 v4 = At<f32>((void*)t6, 0x0);
        f32 t7 = t3 / t5;
        u32 v5 = At<u32>((void*)v3, 0x0);
        u32 t8 = (u32)(0x3039u + v5 * 0x41C64E6Du);
        f32 t9 = v2 + v4;
        At<u32>((void*)v3, 0x0) = t8;
        u32 t10 = (u32)(t8 & 0xFFFFFFFu);
        f32 t11 = t7 * f0;
        f32 t12 = (f32)(u32)t10;
        u64 v6 = self->mUnk10;
        u32 v7 = At<u32>((void*)v6, 0x0);
        u32 t13 = (u32)(0x3039u + v7 * 0x41C64E6Du);
        u32 t14 = (u32)(t13 & 0xFFFFFFFu);
        f32 t15 = (f32)(u32)t14;
        f32 t16 = t12 * 3.725290298461914e-09f;
        At<u32>((void*)v6, 0x0) = t13;
        u64 v8 = At<u64>(a1, 0x0);
        u32 t17 = (u32)((u32)l2 + (u32)a3);
        u32 t18 = (u32)((((s64)(s32)(u32)l2 + (s64)(s32)(u32)a3) < 0) ? t17 + 1 : t17);
        u32 t19 = (u32)((s32)t18 >> 1);
        f32 t20 = t11 * t16;
        f32 t21 = __builtin_elementwise_fma(t9, 0.5f, t20);
        f32 t22 = t15 * 3.725290298461914e-09f;
        f32 t23 = __builtin_elementwise_fma(-t11, 0.5f, t21);
        f32 t24 = __builtin_elementwise_fma(f1, t22, t23);
        [[gnu::nodebug]] f32 t25 = __builtin_elementwise_fma(t0, 0.5f, t24);
        u64 t26 = (u64)&((f32*)(v8))[(u64)(s32)t19];
        At<f32>((void*)t26, 0x0) = t25;
        u32 t27 = (u32)(t17 & 0x80000001u);
        if (t27 == 0x1u) {
            u64 v9 = At<u64>(a1, 0x0);
            u64 t28 = (u64)&((f32*)(v9))[t1];
            f32 v10 = At<f32>((void*)t28, 0x0);
            At<f32>((void*)t28, -0x4) = v10;
        }
        u32 t29 = (u32)(t19 - (u32)l2);
        u64 m2;
        if ((s32)t29 < (s32)0x2u) {
            m2 = l1;
        } else {
            u64 r0 = Fn_710014E194(self, a1, l2, (u64)t19, f0, f1);
            m2 = r0;
        }
        u32 t30 = (u32)((u32)a3 - t19);
        if ((s32)t30 > (s32)0x1u) {
            u64 nl1 = m2;
            u64 nl2 = (u64)t19;
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            m3 = m2;
            break;
        }
    }
    return m3;
}

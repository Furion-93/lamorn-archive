// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710014E194(void*, void*, u64, u32, f32, f32) __asm__("Fn_710014E194");

struct Obj14E194 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init14E194(Obj14E194* self, u8* a1, u64 a2, u32 a3, f32 f0, f32 f1);

// 0x710014E194
u64 Init14E194(Obj14E194* self, u8* a1, u64 a2, u32 a3, f32 f0, f32 f1) {
    f32 t0 = -f1;
    u64 t1 = (u64)(s32)(u32)a3;
    u64 m3;
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = a2;
    for (;;) {
        f32 t3 = (f32)(s32)((u32)a3 - (u32)l2);
        u64 v0 = At<u64>(a1, 0);
        u64 v1 = At<u64>(a1, 0x8);
        u64 t4 = (u64)&((f32*)(v0))[(u64)(s32)(u32)l2];
        f32 v2 = At<f32>(t4, 0);
        f32 t5 = (f32)(u64)v1;
        u64 v3 = self->mUnk10;
        u64 t6 = (u64)&((f32*)(v0))[t1];
        f32 v4 = At<f32>(t6, 0);
        u32 t8 = 0x3039u + At<u32>(v3, 0) * 0x41C64E6Du;
        f32 t9 = v2 + v4;
        At<u32>(v3, 0) = t8;
        f32 t11 = (t3 / t5) * f0;
        f32 t12 = (f32)(u32)(t8 & 0xFFFFFFFu);
        u64 v6 = self->mUnk10;
        u32 t13 = 0x3039u + At<u32>(v6, 0) * 0x41C64E6Du;
        f32 t15 = (f32)(u32)(t13 & 0xFFFFFFFu);
        f32 t16 = t12 * 3.725290298461914e-09f;
        At<u32>(v6, 0) = t13;
        u64 v8 = At<u64>(a1, 0);
        u32 t17 = (u32)l2 + (u32)a3;
        u32 t18 = (u32)((((s64)(s32)(u32)l2 + (s64)(s32)(u32)a3) < 0) ? t17 + 1 : t17);
        u32 t19 = (s32)t18 >> 1;
        f32 t21 = __builtin_elementwise_fma(t9, 0.5f, t11 * t16);
        f32 t22 = t15 * 3.725290298461914e-09f;
        f32 t24 = __builtin_elementwise_fma(f1, t22, __builtin_elementwise_fma(-t11, 0.5f, t21));
        [[gnu::nodebug]] f32 t25 = __builtin_elementwise_fma(t0, 0.5f, t24);
        u64 t26 = (u64)&((f32*)(v8))[(u64)(s32)t19];
        At<f32>(t26, 0) = t25;
        if ((t17 & 0x80000001u) == 1) {
            u64 t28 = (u64)&((f32*)(At<u64>(a1, 0)))[t1];
            At<f32>(t28, -4) = At<f32>(t28, 0);
        }
        u32 t29 = t19 - (u32)l2;
        u64 m2;
        if ((s32)t29 < (s32)2) {
            m2 = l1;
        } else {
            u64 r0 = Fn_710014E194(self, a1, l2, (u64)t19, f0, f1);
            m2 = r0;
        }
        if ((s32)((u32)a3 - t19) > (s32)1) {
            l1 = m2;
            l2 = (u64)t19;
            continue;
        } else {
            m3 = m2;
            break;
        }
    }
    return m3;
}

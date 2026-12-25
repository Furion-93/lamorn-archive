// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71001C702C(void*, u64, u64, void*) __asm__("Fn_71001C702C");
void Fn_71004B9CB4(void*, u64) __asm__("Fn_71004B9CB4");
u64 Fn_71004B9F04(void*, u64, f32) __asm__("Fn_71004B9F04");

struct ObjE545F0 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x4];
    f32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    u8 mUnk94;  // 0x94
};

void InitE545F0(ObjE545F0* self, u64 a1, f64 f0);

// 0x7100E545F0
void InitE545F0(ObjE545F0* self, u64 a1, f64 f0) {
    u32 v0 = (u32)self->mUnk94;
    if (v0 == 0) {
        u64 v1 = self->mUnk80;
        u64 r0 = Fn_71001C702C(self, a1, v1, (u8*)self + 0x88);
        u64 t0 = (u64)(r0 >> 32);
        At<u32>(self, 0x90) = (u32)r0;
        self->mUnk94 = (u8)(u32)t0;
        if (t0 == 0) {
            return;
        } else {
            f32 t1 = __builtin_bit_cast(f32, (u32)r0);
            f64 t2 = (f64)t1;
            f64 t3 = t2 * f0;
            f32 t4 = (f32)t3;
            f32 t5 = t4 * 1024.0f;
            f32 t6 = t5 + 0.5f;
            f32 v2 = G_71013BEEAC;
            f32 t7 = __builtin_floorf(t6);
            f32 t8 = t7 * 0.0009765625f;
            f32 v3 = self->mUnk8C;
            f32 t9 = __builtin_fabsf(t8 - v3);
            if (!(t9 < v2)) {
                f32 t10 = t8 - v3;
                f32 m0;
                if (!(t10 < 0.0f)) {
                    m0 = t10;
                } else {
                    Fn_71004B9CB4(self, a1);
                    m0 = t8;
                }
                Fn_71004B9F04(self, a1, m0);
                return;
            } else {
                return;
            }
        }
    } else {
        f32 v4 = At<f32>(self, 0x90);
        f64 t11 = (f64)v4;
        f64 t12 = t11 * f0;
        f32 t13 = (f32)t12;
        f32 t14 = t13 * 1024.0f;
        f32 t15 = t14 + 0.5f;
        f32 v5 = G_71013BEEAC;
        f32 t16 = __builtin_floorf(t15);
        f32 t17 = t16 * 0.0009765625f;
        f32 v6 = self->mUnk8C;
        f32 t18 = __builtin_fabsf(t17 - v6);
        if (!(t18 < v5)) {
            f32 t19 = t17 - v6;
            f32 m6;
            if (!(t19 < 0.0f)) {
                m6 = t19;
            } else {
                Fn_71004B9CB4(self, a1);
                m6 = t17;
            }
            Fn_71004B9F04(self, a1, m6);
            return;
        } else {
            return;
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D41CC[] __asm__("g_71013D41CC");
Floats3f Fn_71001B9490(u64, u64) __asm__("Fn_71001B9490");
u64 Fn_ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC62EE8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC62EE8(ObjC62EE8* self, u64 a1, u64 a2, u64 a3);

// 0x7100C62EE8
u64 GetC62EE8(ObjC62EE8* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x8);
    u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m7;
    if (r0 == 0) {
        m7 = r0;
    } else {
        Floats3f r1 = Fn_71001B9490(a1, r0);
        u64 v2 = self->mUnk08;
        u32 v3 = At<u32>((void*)v2, 0x10);
        u32 m4;
        if (v3 > 0x5u) {
            m4 = 0x0;  // cold
        } else {
            [[gnu::nodebug]] f32 t0 = r1.f1 * r1.f1;
            f32 v4 = At<f32>((void*)v2, 0xC);
            f32 t1 = __builtin_elementwise_fma(r1.f0, r1.f0, t0);
            f32 t2 = __builtin_elementwise_fma(r1.f2, r1.f2, t1);
            f32 t3 = v4 * v4;
            u32 m1;
            switch (v3) {
            case 2:
                {
                    f32 t4 = __builtin_fabsf(t2 - t3);
                    u32 t5 = (u32)((t2 > t3) ? 1 : 0);
                    u32 t6 = (u32)((t4 < 1.1920928955078125e-07f) ? 0x0u : t5);
                    m1 = t6;
                }
                break;
            case 3:
                {
                    u32 t7 = (u32)((t2 >= t3) ? 1 : 0);
                    f32 t8 = __builtin_fabsf(t3 - t2);
                    u32 t9 = (u32)((!(t8 < 1.1920928955078125e-07f)) ? t7 : 0x0u + 1);
                    m1 = t9;
                }
                break;
            case 5:
                {
                    u32 t10 = (u32)((t2 <= t3) ? 1 : 0);
                    f32 t11 = __builtin_fabsf(t3 - t2);
                    u32 t12 = (u32)((!(t11 < 1.1920928955078125e-07f)) ? t10 : 0x0u + 1);
                    m1 = t12;
                }
                break;
            case 4:
                {
                    f32 t13 = __builtin_fabsf(t2 - t3);
                    u32 t14 = (u32)((t2 < t3) ? 1 : 0);
                    u32 t15 = (u32)((t13 < 1.1920928955078125e-07f) ? 0x0u : t14);
                    m1 = t15;
                }
                break;
            case 0:
                {
                    f32 t16 = __builtin_fabsf(t2 - t3);
                    u32 t17 = (u32)((t16 < 1.1920928955078125e-07f) ? 1 : 0);
                    m1 = t17;
                }
                break;
            case 1:
                {
                    f32 t18 = __builtin_fabsf(t2 - t3);
                    u32 t19 = (u32)((!(t18 < 1.1920928955078125e-07f)) ? 1 : 0);
                    m1 = t19;
                }
                break;
            }
            m4 = m1;
        }
        m7 = (u64)m4;
    }
    return m7;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_710035ED90(void*, void*, f32) __asm__("Fn_710035ED90");
u64 Fn_710058CB20(void*, void*, u64) __asm__("Fn_710058CB20");
Floats3f Fn_QueryValue447820(void*, void*) __asm__("_Z16QueryValue447820RK8ParamSetP11EntityWorld");

struct Obj5ADB60 {
    u8 mData[1];
};

Floats3f Fn_71005ADB60(Obj5ADB60* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71005ADB60");

// 0x71005ADB60
Floats3f Fn_71005ADB60(Obj5ADB60* self, u8* a1, u64 a2, f32 f0) {
    u32 v0 = (u32)At<u16>(a1, 0x8C);
    f32 m9;
    f32 m10;
    f32 m11;
    u64 m13;
    if (((v0 >> 7) & 1) == 0) {
        u64 r0 = Fn_710058CB20(self, a1, 0xFFFFFFFF);
        f32 m0;
        f32 m1;
        f32 m2;
        if (r0 == 0) {
            m0 = 0.0f;
            m1 = 0.0f;
            m2 = 0.0f;
        } else {
            f32 v1 = At<f32>((void*)r0, 0x84);
            f32 v2 = At<f32>((void*)r0, 0x88);
            f32 v3 = At<f32>((void*)r0, 0x8C);
            m0 = v1;
            m1 = v2;
            m2 = v3;
        }
        u64 v4 = At<u64>(a1, 0x38);
        f32 t0 = m0 * f0;
        f32 t1 = m1 * f0;
        f32 t2 = m2 * f0;
        f32 v5 = At<f32>((void*)v4, 0x3C);
        f32 v6 = At<f32>((void*)v4, 0x40);
        f32 t3 = t1 + v6;
        f32 t4 = t0 + v5;
        f32 v7 = At<f32>((void*)v4, 0x44);
        f32 t5 = t2 + v7;
        m9 = t4;
        m10 = t3;
        m11 = t5;
        m13 = r0;
    } else {
        f32 m3;
        f32 m4;
        f32 m5;
        u64 m7;
        if ((u32)a2 != 0) {
            Floats3f r1 = Fn_QueryValue447820(a1, self);
            u64 v8 = At<u64>(a1, 0x38);
            f32 t6 = r1.f0 * f0;
            f32 t7 = r1.f1 * f0;
            f32 t8 = r1.f2 * f0;
            f32 v9 = At<f32>((void*)v8, 0x3C);
            f32 v10 = At<f32>((void*)v8, 0x40);
            f32 t9 = t7 + v10;
            f32 t10 = t6 + v9;
            f32 v11 = At<f32>((void*)v8, 0x44);
            f32 t11 = t8 + v11;
            m3 = t10;
            m4 = t9;
            m5 = t11;
            m7 = 0x0;
        } else {
            Floats3f r2 = Fn_710035ED90(self, a1, f0);
            m3 = r2.f0;
            m4 = r2.f1;
            m5 = r2.f2;
            m7 = 0x0;
        }
        m9 = m3;
        m10 = m4;
        m11 = m5;
        m13 = m7;
    }
    return {m9, m10, m11};
}

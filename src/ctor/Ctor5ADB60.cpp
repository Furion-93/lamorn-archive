// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Predict(void*, void*, f32) __asm__("Fn_710035ED90");
u64 FindPose(void*, void*, u64) __asm__("Fn_710058CB20");
Floats3f QueryValue447820(void*, void*) __asm__("_Z16QueryValue447820RK8ParamSetP11EntityWorld");

struct Obj5ADB60;

struct Arg1_5ADB60 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x4C];
    u16 mUnk8C;  // 0x8C
};

Floats3f Fn_71005ADB60(Obj5ADB60* self, Arg1_5ADB60* a1, u64 a2, f32 f0) __asm__("Fn_71005ADB60");

// 0x71005ADB60
Floats3f Fn_71005ADB60(Obj5ADB60* self, Arg1_5ADB60* a1, u64 a2, f32 f0) {
    u32 v0 = a1->mUnk8C;
    f32 m9;
    f32 m10;
    f32 m11;
    if (((v0 >> 7) & 1) == 0) {
        u64 r0 = FindPose(self, a1, 0xFFFFFFFF);
        f32 m0;
        f32 m1;
        f32 m2;
        if (r0 == 0) {
            m0 = 0.0f;
            m1 = 0.0f;
            m2 = 0.0f;
        } else {
            f32 v1 = At<f32>(r0, 0x84);
            f32 v2 = At<f32>(r0, 0x88);
            f32 v3 = At<f32>(r0, 0x8C);
            m0 = v1;
            m1 = v2;
            m2 = v3;
        }
        u64 v4 = a1->mUnk38;
        f32 t0 = m0 * f0;
        f32 t1 = m1 * f0;
        f32 t2 = m2 * f0;
        f32 v5 = At<f32>(v4, 0x3C);
        f32 t3 = t1 + At<f32>(v4, 0x40);
        f32 t4 = t0 + v5;
        f32 t5 = t2 + At<f32>(v4, 0x44);
        m9 = t4;
        m10 = t3;
        m11 = t5;
    } else {
        f32 m3;
        f32 m4;
        f32 m5;
        if ((u32)a2 != 0) {
            Floats3f r1 = QueryValue447820(a1, self);
            u64 v8 = a1->mUnk38;
            f32 t6 = r1.f0 * f0;
            f32 t7 = r1.f1 * f0;
            f32 t8 = r1.f2 * f0;
            f32 v9 = At<f32>(v8, 0x3C);
            f32 t9 = t7 + At<f32>(v8, 0x40);
            f32 t10 = t6 + v9;
            f32 t11 = t8 + At<f32>(v8, 0x44);
            m3 = t10;
            m4 = t9;
            m5 = t11;
        } else {
            Floats3f r2 = Predict(self, a1, f0);
            m3 = r2.f0;
            m4 = r2.f1;
            m5 = r2.f2;
        }
        m9 = m3;
        m10 = m4;
        m11 = m5;
    }
    return {m9, m10, m11};
}

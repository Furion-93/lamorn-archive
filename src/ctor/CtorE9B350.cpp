// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct ObjE9B350 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg1_E9B350 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg2_E9B350 {
    u8 mPad00[0x48];
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
};

Floats4f Fn_7100E9B350(ObjE9B350* self, Arg1_E9B350* a1, Arg2_E9B350* a2) __asm__("Fn_7100E9B350");

// 0x7100E9B350
Floats4f Fn_7100E9B350(ObjE9B350* self, Arg1_E9B350* a1, Arg2_E9B350* a2) {
    f32 v0 = a2->mUnk54;
    f32 v1 = a2->mUnk64;
    f32 v2 = a2->mUnk74;
    f32 v3 = a1->mUnk00;
    f32 v4 = a1->mUnk04;
    f32 t0 = v0 - v3;
    f32 v5 = a1->mUnk08;
    u8* v6 = (u8*)self->mUnk10;
    f32 t1 = v1 - v4;
    f32 t2 = v2 - v5;
    u32 v7 = At<u8>(v6, 0x19);
    f32 m0;
    f32 m1;
    f32 m2;
    if (v7 == 0) {
        m0 = v0;
        m1 = v1;
        m2 = v2;
    } else {
        u32 v8 = At<u8>(v6, 0x1B);
        f32 v9 = a2->mUnk60;
        f32 v10 = a2->mUnk50;
        f32 v11 = a2->mUnk70;
        f32 t3 = (v8 == 0) ? 0.0f : v9;
        f32 t4 = (v8 == 0) ? 0.0f : v10;
        f32 t5 = (v8 == 0) ? 1.0f : v11;
        f32 t8 = __builtin_elementwise_fma(t2, t5, __builtin_elementwise_fma(t0, t4, t1 * t3));
        f32 t9 = t4 * t8;
        f32 t10 = t3 * t8;
        f32 t11 = t5 * t8;
        f32 t12 = v0 - t9;
        f32 t13 = v1 - t10;
        f32 t14 = v2 - t11;
        m0 = t12;
        m1 = t13;
        m2 = t14;
    }
    u32 v12 = At<u8>(v6, 0x18);
    f32 m8;
    f32 m9;
    f32 m10;
    if (v12 == 0) {
        m8 = m0;
        m9 = m1;
        m10 = m2;
    } else {
        u32 v13 = At<u8>(v6, 0x1B);
        f32 m6;
        f32 m7;
        f32 m5;
        if (v13 == 0) {
            m6 = 0.0f;  // cold
            m7 = -1.0f;  // cold
            m5 = 0.0f;  // cold
        } else {
            f32 t15 = -a2->mUnk58;
            f32 v15 = a2->mUnk48;
            f32 v16 = a2->mUnk68;
            f32 t16 = -v15;
            f32 t17 = -v16;
            m6 = t15;
            m7 = t16;
            m5 = t17;
        }
        f32 t20 = __builtin_elementwise_fma(t2, m5, __builtin_elementwise_fma(t0, m7, t1 * m6));
        f32 t21 = m7 * t20;
        f32 t22 = m6 * t20;
        f32 t23 = m5 * t20;
        f32 t24 = m0 - t21;
        f32 t25 = m1 - t22;
        f32 t26 = m2 - t23;
        m8 = t24;
        m9 = t25;
        m10 = t26;
    }
    u32 v17 = At<u8>(v6, 0x1A);
    f32 m13;
    f32 m14;
    f32 m15;
    f32 m16;
    if (v17 == 0) {
        m13 = m8;
        m14 = m9;
        m15 = m10;
        m16 = t0;
    } else {
        u32 v18 = At<u8>(v6, 0x1B);
        f32 v19 = a2->mUnk5C;
        f32 v20 = a2->mUnk4C;
        f32 t27 = (v18 == 0) ? 1.0f : v19;
        f32 v21 = a2->mUnk6C;
        f32 t28 = (v18 == 0) ? 0.0f : v20;
        f32 t29 = (v18 == 0) ? 0.0f : v21;
        f32 t32 = __builtin_elementwise_fma(t2, t29, __builtin_elementwise_fma(t0, t28, t1 * t27));
        f32 t33 = t28 * t32;
        f32 t34 = t27 * t32;
        f32 t35 = t29 * t32;
        f32 t36 = m8 - t33;
        f32 t37 = m9 - t34;
        f32 t38 = m10 - t35;
        m13 = t36;
        m14 = t37;
        m15 = t38;
        m16 = t35;
    }
    a2->mUnk54 = m13;
    a2->mUnk64 = m14;
    a2->mUnk74 = m15;
    return {m13, m14, m15, m16};
}

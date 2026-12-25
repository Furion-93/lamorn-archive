// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjEF1FFC {
    u8 mData[1];
};

f32 Fn_7100EF1FFC(ObjEF1FFC* self, u8* a1, f32 f0) __asm__("Fn_7100EF1FFC");

// 0x7100EF1FFC
f32 Fn_7100EF1FFC(ObjEF1FFC* self, u8* a1, f32 f0) {
    u32 t0 = (u32)((u32)(u64)(u64)self - 0x1u);
    if (t0 > 0x4u) {
        return 1.0f;
    } else {
        switch (t0) {
        case 3:
        case 4:
            {
                f32 v0 = At<f32>(a1, 0x8);
                f32 m0;
                if (!(v0 > 0.0f)) {
                    m0 = 1.0f;
                } else {
                    f32 t1 = f0 / v0;
                    m0 = t1;
                }
                return m0;
            }
        case 0:
            {
                f32 v1 = At<f32>(a1, 0x0);
                if (!(v1 > 0.0f)) {
                    return 1.0f;
                } else {
                    f32 t2 = f0 / v1;
                    f32 v2 = At<f32>(a1, 0x10);
                    f32 v3 = At<f32>(a1, 0x14);
                    f32 t3 = v2 - t2;
                    f32 t4 = (t3 >= 0.0f) ? v2 : t2;
                    f32 t5 = t4 - v3;
                    f32 t6 = (t5 >= 0.0f) ? v3 : t4;
                    return t6;
                }
            }
        case 2:
            {
                f32 v4 = At<f32>(a1, 0x8);
                if (!(v4 > 0.0f)) {
                    return 1.0f;
                } else {
                    f32 t7 = f0 / v4;
                    f32 v5 = At<f32>(a1, 0x20);
                    f32 m2;
                    if (v5 > 0.0f) {
                        m2 = v5;
                    } else {
                        f32 v6 = At<f32>(a1, 0x1C);
                        f32 v7 = At<f32>(a1, 0x4);
                        f32 t8 = v6 * v7;
                        f32 t9 = t8 / v4;
                        m2 = t9;
                    }
                    f32 t10 = m2 - t7;
                    f32 t11 = (t10 >= 0.0f) ? m2 : t7;
                    f32 t12 = t11 + -100.0f;
                    f32 t13 = (t12 >= 0.0f) ? 100.0f : t11;
                    return t13;
                }
            }
        case 1:
            {
                f32 v8 = At<f32>(a1, 0x4);
                if (!(v8 > 0.0f)) {
                    return 1.0f;
                } else {
                    f32 t14 = f0 / v8;
                    f32 v9 = At<f32>(a1, 0x18);
                    f32 m4;
                    if (v9 > 0.0f) {
                        m4 = v9;
                    } else {
                        f32 v10 = At<f32>(a1, 0x14);
                        f32 v11 = At<f32>(a1, 0x0);
                        f32 t15 = v10 * v11;
                        f32 t16 = t15 / v8;
                        m4 = t16;
                    }
                    f32 t17 = m4 - t14;
                    f32 v12 = At<f32>(a1, 0x1C);
                    f32 t18 = (t17 >= 0.0f) ? m4 : t14;
                    f32 t19 = t18 - v12;
                    f32 t20 = (t19 >= 0.0f) ? v12 : t18;
                    return t20;
                }
            }
        }
    }
}

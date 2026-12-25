// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct ObjE961E4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 InitE961E4(ObjE961E4* self, u64 a1, u64 a2, u8* a3);

// 0x7100E961E4
u64 InitE961E4(ObjE961E4* self, u64 a1, u64 a2, u8* a3) {
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    u64 m12;
    if (r0 == 0) {
        m12 = r0;
    } else {
        u64 v1 = At<u64>((void*)r0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0xC8);
        u64 r1 = ((u64 (*)(u64))v2)(r0);
        f32 v3 = At<f32>((void*)r1, 0x6C);
        u64 v4 = self->mUnk18;
        f32 m9;
        u64 m10;
        if (v4 == 0) {
            m9 = v3;
            m10 = r1;
        } else {
            u32 v5 = (u32)At<u8>((void*)v4, 0x18);
            f32 m6;
            u64 m7;
            if (v5 == 0) {
                m6 = v3;
                m7 = r1;
            } else {
                u64 v6 = self->mUnk10;
                f32 v8 = At<f32>((void*)v6, 0x0);
                u32 v9 = (u32)At<u8>((void*)v6, 0x8);
                f32 t0 = v8 + 1.0f;
                f32 t1 = t0 * 0.5f;
                f32 v10 = At<f32>((void*)v4, 0x44);
                f32 v7 = At<f32>((void*)v4, 0x38);
                f32 t2 = v10 - v7;
                f32 t3 = t1 * t2;
                f32 t4 = v7 + t3;
                f32 m3;
                u64 m4;
                if (v9 == 0) {
                    m3 = t4;
                    m4 = r1;
                } else {
                    f32 v11 = At<f32>((void*)v4, 0x48);
                    f32 v12 = At<f32>((void*)v4, 0x3C);
                    f32 v13 = At<f32>((void*)v4, 0x40);
                    f32 t5 = v11 - v12;
                    f32 t6 = t1 * t5;
                    f32 t7 = v12 + t6;
                    f32 v14 = At<f32>((void*)v4, 0x34);
                    u64 v15 = At<u64>((void*)r0, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0xC8);
                    f32 t8 = v13 - v14;
                    f32 t9 = t1 * t8;
                    f32 t10 = v14 + t9;
                    u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32))v16)(r0, t9, v14, t8, v13);
                    f32 v17 = At<f32>((void*)r2, 0x0);
                    f32 v18 = At<f32>((void*)r2, 0x4);
                    f32 v19 = At<f32>((void*)r2, 0x8);
                    f32 t11 = t4 - v18;
                    u64 v20 = self->mUnk10;
                    f32 t12 = t10 - v17;
                    f32 t13 = t7 - v19;
                    f32 t14 = __builtin_elementwise_fma(t12, 0.0f, t11);
                    f32 v21 = At<f32>((void*)v20, 0x4);
                    f32 t15 = __builtin_elementwise_fma(t13, 0.0f, t14);
                    f32 t16 = -v21;
                    f32 t17 = t16 - t15;
                    f32 t18 = (t17 >= 0.0f) ? t16 : t15;
                    f32 t19 = t18 - v21;
                    f32 t20 = (t19 >= 0.0f) ? v21 : t18;
                    f32 t21 = t15 - t20;
                    f32 t22 = t4 - t21;
                    m3 = t22;
                    m4 = r2;
                }
                m6 = m3;
                m7 = m4;
            }
            m9 = m6;
            m10 = m7;
        }
        At<f32>(a3, 0x64) = m9;
        m12 = m10;
    }
    return m12;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_710035ED90(void*, u64, f32) __asm__("Fn_710035ED90");
f32 Fn_ParamSize2A1930(u64, u64, u32, u64) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct ObjC65E74 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitC65E74(ObjC65E74* self, u8* a1, u64 a2, u64 a3);

// 0x7100C65E74
u32 InitC65E74(ObjC65E74* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    if ((u64)a3 == 0) {
        return 0x0;  // cold
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v0 = At<u64>((void*)t0, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x20);
        u64 m67;
        if (v1 == 0) {
            m67 = v0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u32 v3 = (u32)At<u8>((void*)v2, 0x1C);
            u64 m11;
            f32 m1;
            f32 m0;
            f32 m2;
            u64 m9;
            if (v3 != 0) {
                f32 v4 = At<f32>((void*)v2, 0x10);  // cold
                At<void*>(frame, 0x18) = a1;  // cold
                At<u64>(frame, 0x8) = a3;  // cold
                Floats3f r0 = Fn_710035ED90(a1, v1, v4);  // cold
                u64 v5 = At<u64>(frame, 0x8);  // cold
                u64 v6 = At<u64>(frame, 0x18);  // cold
                m11 = v5;  // cold
                m1 = r0.f1;  // cold
                m0 = r0.f0;  // cold
                m2 = r0.f2;  // cold
                m9 = v6;  // cold
            } else {
                u64 v7 = At<u64>((void*)v1, 0x38);
                f32 v8 = At<f32>((void*)v7, 0x3C);
                f32 v9 = At<f32>((void*)v7, 0x40);
                f32 v10 = At<f32>((void*)v7, 0x44);
                m11 = a3;
                m1 = v9;
                m0 = v8;
                m2 = v10;
                m9 = (u64)(u64)a1;
            }
            u32 v11 = (u32)At<u8>((void*)m11, 0x40);
            u64 m18;
            if (v11 != 0) {
                m18 = (u64)((u64)m11 + 0x10);  // cold
            } else {
                u64 v12 = At<u64>((void*)m11, 0x8);
                u64 v13 = At<u64>((void*)v12, 0x38);
                m18 = v13;
            }
            f32 v14 = At<f32>((void*)m18, 0x1C);
            f32 t1 = v14 - m1;
            f32 v15 = At<f32>((void*)m18, 0xC);
            f32 v16 = At<f32>((void*)m18, 0x2C);
            u64 v17 = self->mUnk08;
            u32 v18 = (u32)At<u8>((void*)v17, 0x1E);
            u32 m47;
            if (!(v18 != 0)) {
                goto tail0;
            }
            {
                f32 v19 = At<f32>((void*)v17, 0x14);
                f32 t2 = -(t1);
                if (v19 < t2) {
                    goto tail1;
                } else {
                    f32 v20 = At<f32>((void*)v17, 0x18);
                    if (!(t1 > v20)) {
                        goto tail0;
                    } else {
                        goto tail1;
                    }
                }
                tail1:;
                {
                }
                m47 = 0x0;
                goto tail4;
            }
            tail0:;
            {
                f32 t3 = v15 - m0;
                f32 t4 = v16 - m2;
                u32 v21 = (u32)At<u8>((void*)v17, 0x1D);
                f32 t5 = t1 * t1;
                u64 v22 = At<u64>((void*)m11, 0x8);
                f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
                f32 t7 = __builtin_elementwise_fma(t4, t4, t6);
                f32 t8 = t4 * t4;
                f32 t9 = __builtin_elementwise_fma(t3, t3, t8);
                f32 t10 = (v21 == 0x0u) ? t7 : t9;
                f32 r1 = Fn_ParamSize2A1930(m9, v22, 0x0, m11);
                u64 v23 = self->mUnk08;
                f32 v24 = At<f32>((void*)v23, 0xC);
                f32 t11 = r1 + v24;
                [[gnu::nodebug]] f32 t12 = t11 * t11;
                u32 m29;
                if (t10 > t12) {
                    goto tail5;  // cold
                }
                {
                    f32 v25 = At<f32>((void*)v23, 0x8);
                    if (v25 > 0.0f) {
                        f32 t13 = r1 + v25;  // cold
                        f32 t14 = t13 * t13;  // cold
                        if (!(t10 < t14)) {  // cold
                            goto tail6;  // cold
                        } else {
                            goto tail5;  // cold
                        }
                    } else {
                        goto tail6;
                    }
                    tail6:;
                    {
                    }
                    m29 = 0x1;
                    goto tail8;
                }
                tail5:;
                {
                    m29 = 0x0;
                }
                tail8:;
                m47 = m29;
            }
            tail4:;
            m67 = (u64)m47;
        }
        u32 t15 = (u32)((v1 != 0x0ull) ? 1 : 0);
        u32 t16 = (u32)(t15 & (u32)m67);
        return t16;
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Predict(void*, u64, f32) __asm__("Fn_710035ED90");
f32 ParamSize2A1930(u64, u64, u32, u64) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct ObjC65E74 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitC65E74(ObjC65E74* self, u8* a1, u64 a2, u64 a3);

// 0x7100C65E74
u32 InitC65E74(ObjC65E74* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    if ((u64)a3 == 0) {
        return 0;  // cold
    }
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u64 v0 = At<u64>(t0, 0);
    u64 v1 = At<u64>(v0, 0x20);
    u64 m67;
    if (v1 == 0) {
        m67 = v0;  // cold
    } else {
        u8* v2 = (u8*)self->mUnk08;
        u32 v3 = At<u8>(v2, 0x1C);
        u64 m11;
        f32 m1;
        f32 m0;
        f32 m2;
        u64 m9;
        if (v3 != 0) {
            f32 v4 = At<f32>(v2, 0x10);  // cold
            At<void*>(frame, 0x18) = a1;  // cold
            At<u64>(frame, 0x8) = a3;  // cold
            Floats3f r0 = Predict(a1, v1, v4);  // cold
            u64 v5 = At<u64>(frame, 0x8);  // cold
            u64 v6 = At<u64>(frame, 0x18);  // cold
            m11 = v5;  // cold
            m1 = r0.f1;  // cold
            m0 = r0.f0;  // cold
            m2 = r0.f2;  // cold
            m9 = v6;  // cold
        } else {
            u8* v7 = At<u8*>(v1, 0x38);
            f32 v8 = At<f32>(v7, 0x3C);
            f32 v9 = At<f32>(v7, 0x40);
            f32 v10 = At<f32>(v7, 0x44);
            m11 = a3;
            m1 = v9;
            m0 = v8;
            m2 = v10;
            m9 = (u64)a1;
        }
        u32 v11 = At<u8>(m11, 0x40);
        u64 m18;
        if (v11 != 0) {
            m18 = (u64)((u64)m11 + 0x10);  // cold
        } else {
            u64 v13 = At<u64>(At<u8*>(m11, 0x8), 0x38);
            m18 = v13;
        }
        f32 t1 = At<f32>(m18, 0x1C) - m1;
        f32 v15 = At<f32>(m18, 0xC);
        f32 v16 = At<f32>(m18, 0x2C);
        u8* v17 = (u8*)self->mUnk08;
        u32 v18 = At<u8>(v17, 0x1E);
        u32 m47;
        if (v18 == 0) {
            goto tail0;
        }
        {
            f32 v19 = At<f32>(v17, 0x14);
            if (v19 < -t1) {
                goto tail1;
            } else {
                if (!(t1 > At<f32>(v17, 0x18))) {
                    goto tail0;
                } else {
                    goto tail1;
                }
            }
            tail1:;
            {
            }
            m47 = 0;
            goto tail4;
        }
        tail0:;
        {
            f32 t3 = v15 - m0;
            f32 t4 = v16 - m2;
            u32 v21 = At<u8>(v17, 0x1D);
            f32 t5 = t1 * t1;
            f32 t7 = __builtin_elementwise_fma(t4, t4, __builtin_elementwise_fma(t3, t3, t5));
            f32 t9 = __builtin_elementwise_fma(t3, t3, t4 * t4);
            f32 t10 = (v21 == 0) ? t7 : t9;
            f32 r1 = ParamSize2A1930(m9, At<u64>(m11, 0x8), 0, m11);
            u8* v23 = (u8*)self->mUnk08;
            f32 t11 = r1 + At<f32>(v23, 0xC);
            [[gnu::nodebug]] f32 t12 = t11 * t11;
            u32 m29;
            if (t10 > t12) {
                goto tail5;  // cold
            }
            {
                f32 v25 = At<f32>(v23, 0x8);
                if (v25 > 0.0f) {
                    f32 t13 = r1 + v25;  // cold
                    if (!(t10 < (t13 * t13))) {  // cold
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
                m29 = 1;
                goto tail8;
            }
            tail5:;
            {
                m29 = 0;
            }
            tail8:;
            m47 = m29;
        }
        tail4:;
        m67 = (u64)m47;
    }
    u32 t15 = v1 != 0;
    return t15 & (u32)m67;
}

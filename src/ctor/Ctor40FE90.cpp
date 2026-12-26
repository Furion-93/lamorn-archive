// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};
typedef float32x4_t v4f;

extern ENGINE_API u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj40FE90;

struct Arg1_40FE90 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x10];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Floats3f Fn_710040FE90(Obj40FE90* self, Arg1_40FE90* a1, f32 f0) __asm__("Fn_710040FE90");

// 0x710040FE90
Floats3f Fn_710040FE90(Obj40FE90* self, Arg1_40FE90* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 m82;
    f32 m77;
    f32 m78;
    u64 m59;
    u64 m83;
    if (!(f0 > 0.0f)) {
        m59 = (u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 v0 = a1->mUnkF0;
        u64 v1 = (u64)(s32)a1->mUnkE8;
        u64 m3;
        u64 m10;
        if ((u32)v1 == 0) {
            m3 = v0;
            goto tail1;
        }
        {
            u64 t0 = v1 << 2;
            u64 l0 = v0;
            u64 l1 = t0;
            for (;;) {
                u32 v2 = At<u32>(l0, 0);
                if (v2 == 0x21C57D2Bu) {
                    m3 = l0;
                    goto tail1;
                } else {
                    u64 t1 = l1 - 4;
                    if (l1 == 4) {
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t1;
                }
            }
            m10 = (u64)kNoParam;
            goto tail2;
        }
        tail1:;
        {
            u64 t2 = (u64)&((f32*)(v0))[v1];
            u64 m7;
            if (m3 == t2) {
                m7 = (u64)kNoParam;  // warm 1
            } else {
                u64 v3 = a1->mUnkB0;
                u64 t3 = m3 - v0;
                u64 t4 = v3 + t3;
                m7 = t4;
            }
            m10 = m7;
        }
        tail2:;
        u32 v4 = At<u32>(m10, 0);
        u32 m36;
        f32 m51;
        f32 m46;
        f32 m47;
        u64 m52;
        if ((u32)(v4 + 1) == 0) {
            u64 v5 = a1->mUnkD0;  // warm 2
            u64 v6 = (u64)(s32)a1->mUnkC8;  // warm 2
            u64 m20;  // warm 2
            u64 m26;  // warm 2
            if ((u32)v6 == 0) {  // warm 2
                m20 = v5;  // warm 2
                goto tail4;  // warm 2
            }
            {
                u64 t5 = v6 << 2;  // warm 3
                u64 l2 = v5;  // warm 3
                u64 l3 = t5;  // warm 3
                for (;;) {  // warm 3
                    u32 v7 = At<u32>(l2, 0);  // warm 3
                    if (v7 == 0xFBBDACDu) {  // warm 3
                        m20 = l2;  // warm 3
                        goto tail4;  // warm 3
                    } else {
                        u64 t6 = l3 - 4;  // warm 4
                        if (l3 == 4) {  // warm 4
                            break;
                        }
                        l2 = (u64)l2 + 0x4;  // warm 4
                        l3 = t6;  // warm 4
                    }
                }
                m26 = (u64)kNoParam;  // warm 5
                goto tail5;  // warm 5
            }
            tail4:;
            {
                u64 t7 = (u64)&((f32*)(v5))[v6];  // warm 6
                u64 m23;  // warm 6
                if (m20 != t7) {  // warm 6
                    u64 v8 = a1->mUnkB0;  // warm 6
                    u64 t8 = m20 - v5;  // warm 6
                    u64 t9 = v8 + t8;  // warm 6
                    m23 = t9;  // warm 6
                } else {
                    m23 = (u64)kNoParam;  // warm 7
                }
                m26 = m23;  // warm 8
            }
            tail5:;
            u32 v9 = At<u32>(m26, 0);  // warm 9
            if ((u32)(v9 + 1) != 0) {  // warm 9
                m36 = v9;  // warm 9
                goto tail3;  // warm 9
            } else {
                m59 = (u64)self;  // warm 10
                goto tail0;  // warm 10
            }
        } else {
            m36 = v4;
            goto tail3;
        }
        tail3:;
        {
            u32 t10 = m36 & 0x1FFFFu;
            u8* t11 = (u8*)((u64)((u64)self + ((u64)(u32)t10 << 4)));
            u8* t12 = (u8*)((u64)(t11) + 0x570160ull);
            u64 v10 = At<u64>(t12, 0);
            if (v10 == 0) {
                m59 = (u64)self;  // warm 11
                goto tail0;  // warm 11
            }
            u32 v11 = At<u32>(v10, 0x18);
            if (v11 != m36) {
                m59 = (u64)self;  // warm 12
                goto tail0;  // warm 12
            }
            u32 v12 = At<u8>(v10, 0x1C);
            u32 t13 = v12 & 6;
            At<u64>(frame, 0) = (u64)__builtin_bit_cast(u32, f0);
            At<u64>(frame, 0x8) = 0;
            if (t13 != 2) {
                m59 = (u64)self;  // warm 13
                goto tail0;  // warm 13
            }
            u8* v13 = At<u8*>(v10, 0);
            u64 v14 = At<u64>(v13, 0x18);
            u64 r0 = ((u64 (*)(u64))v14)(v10);
            if ((u32)r0 != 0xFBBDACDu) {
                m59 = r0;  // warm 14
                goto tail0;  // warm 14
            }
            u8* v15 = At<u8*>(v10, 0);
            u64 v16 = At<u64>(v15, 0x80);
            u64 r1 = ((u64 (*)(u64, void*))v16)(v10, self);
            f32 m44;
            f32 m39;
            f32 m40;
            if (r1 == 0) {
                m44 = 0.0f;
                m39 = 0.0f;
                m40 = 0.0f;
            } else {
                f64 v17 = At<f64>(r1, 0x28);
                f64 v18 = At<f64>(r1, 0x30);
                f64 v19 = At<f64>(r1, 0x38);
                f64 v20 = At<f64>(r1, 0x120);
                f64 v21 = At<f64>(r1, 0x128);
                f64 t14 = v18 - v21;
                f64 v22 = At<f64>(r1, 0x50);
                f64 v23 = At<f64>(r1, 0x58);
                f64 t15 = v23 - v21;
                f64 v24 = At<f64>(r1, 0x60);
                f64 t16 = v17 - v20;
                f64 t17 = v22 - v20;
                f64 v25 = At<f64>(r1, 0x130);
                f32 t18 = (f32)t14;
                f32 t19 = (f32)t15;
                f64 t20 = v19 - v25;
                f64 t21 = v24 - v25;
                f32 t22 = (f32)t16;
                f32 t23 = (f32)t17;
                f32 t24 = t18 - t19;
                v4f t25 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t26 = (f32)t20;
                f32 t27 = (f32)t21;
                f32 t28 = t22 - t23;
                f32 t29 = t26 - t27;
                u64 v26 = At<u64>(frame, 0);
                u64 v27 = At<u64>(frame, 0x8);
                v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0), t25, 0);
                v4f t31 = vcombine_f32(vrecpe_f32(vget_low_f32(t30)), vdup_n_f32(0));
                f32 t32 = t28 * vgetq_lane_f32(t31, 0);
                f32 t33 = t24 * vgetq_lane_f32(t31, 0);
                f32 t34 = t29 * vgetq_lane_f32(t31, 0);
                m44 = t32;
                m39 = t33;
                m40 = t34;
            }
            m51 = m44;
            m46 = m39;
            m47 = m40;
            m52 = r1;
        }
        m82 = m51;
        m77 = m46;
        m78 = m47;
        m83 = m52;
        goto tail10;
    }
    tail0:;
    {
        m82 = 0.0f;
        m77 = 0.0f;
        m78 = 0.0f;
        m83 = m59;
    }
    tail10:;
    (void)m83;
    return {m82, m77, m78};
}

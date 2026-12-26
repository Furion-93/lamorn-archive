// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100120820(u64, u64, void*) __asm__("Fn_7100120820");

struct Obj25333C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x100];
    f32 mUnk128;  // 0x128
    u8 mPad12C[0xC];
    u32 mUnk138;  // 0x138
};

f32 Fn_710025333C(Obj25333C* self, u64 a1) __asm__("Fn_710025333C");

// 0x710025333C
f32 Fn_710025333C(Obj25333C* self, u64 a1) {
    // frame: entry sp - 0x60
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk138;
    f32 m37;
    u64 m38;
    if ((s32)v0 >= (s32)1) {
        f32 v1 = self->mUnk128;  // warm 300
        m37 = v1;  // warm 300
        m38 = (u64)self;  // warm 300
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = At<u64>(v2, 0xF0);
        u64 v4 = (u64)(s32)At<u32>(v2, 0xE8);
        u64 m11;
        if ((u32)v4 == 0) {
            u64 m0;
            if (v3 == (v3 + (v4 << 2))) {
                m0 = (u64)kNoParam;  // cold
            } else {
                u64 v5 = At<u64>(v2, 0xB0);
                m0 = v5 + (v3 - v3);
            }
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v3;
            u64 l1 = v4 << 2;
            for (;;) {
                u32 v6 = At<u32>(l0, 0);
                if (v6 == 0x3449A5DFu) {
                    u64 t4 = (u64)&((f32*)(v3))[v4];
                    if (l0 == t4) {
                        m4 = (u64)kNoParam;  // warm 1
                        break;
                    } else {
                        m4 = At<u64>(v2, 0xB0) + (l0 - v3);
                        break;
                    }
                } else {
                    u64 t7 = l1 - 4;
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t7;
                }
            }
            m11 = m4;
        }
        u32 v8 = At<u32>(m11, 0);
        f32 m34;
        u64 m35;
        f32 m31;
        u64 m32;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0x3449A5DFu);
        if (!ent0) {
            m31 = -3.4028234663852886e+38f;
            m32 = (u64)self;
        } else {
            f32 m28;
            u64 m29;
            f32 m25;
            u64 m26;
            f32 m22;
            u64 m23;
            f32 m19;
            u64 m20;
            u8* v16 = (u8*)self->mUnk20;
            At<u8>(frame, 0xC) = 0;
            u8* v17 = At<u8*>(v16, 0x38);
            f32 v18 = At<f32>(v17, 0x3C);
            f32 v19 = At<f32>(v17, 0x40);
            f32 v20 = At<f32>(v17, 0x44);
            u64 r2 = Fn_7100120820((u64)ent0, a1, frame);
            f32 m18;
            if ((((u32)r2 >> 0) & 1) != 0) {
                f32 v21 = At<f32>(frame, 0);  // warm 1
                f32 v22 = At<f32>(frame, 0x4);  // warm 1
                f32 t12 = v22 - v19;  // warm 1
                f32 t13 = v21 - v18;  // warm 1
                f32 t14 = At<f32>(frame, 0x8) - v20;  // warm 1
                f32 t16 = __builtin_elementwise_fma(t12, t12, t13 * t13);  // warm 1
                f32 t17 = __builtin_elementwise_fma(t14, t14, t16);  // warm 1
                f32 m15;  // warm 1
                if (!(t17 > 0.0f)) {  // warm 1
                    m15 = 0.0f;  // warm 1
                } else {
                    v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
                    f64 v24 = At<f64>(kRsqrtMin, 0);  // warm 1
                    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t18, 0);  // warm 1
                    v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                    v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));  // warm 1
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));  // warm 1
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));  // warm 1
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));  // warm 1
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));  // warm 1
                    v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));  // warm 1
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));  // warm 1
                    m15 = t17 * vgetq_lane_f32(t27, 0);  // warm 1
                }
                m18 = m15;  // warm 1
            } else {
                m18 = -3.4028234663852886e+38f;
            }
            m19 = m18;
            m20 = r2;
            m22 = m19;
            m23 = m20;
            m25 = m22;
            m26 = m23;
            m28 = m25;
            m29 = m26;
            m31 = m28;
            m32 = m29;
        }
        m34 = m31;
        m35 = m32;
        m37 = m34;
        m38 = m35;
    }
    return m37;
}

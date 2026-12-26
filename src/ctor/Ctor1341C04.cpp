// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");

struct Obj1341C04 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u32 Get1341C04(Obj1341C04* self, u8* a1);

// 0x7101341C04
u32 Get1341C04(Obj1341C04* self, u8* a1) {
    f32 v1 = At<f32>((u8*)self->mUnk30, 0x144);
    u32 m71;
    if (!(v1 > 0.0f)) {
        m71 = 0;
    } else {
        u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v3 = At<u8*>(At<u8*>(t0, 0), 0x20);
        u32 m65;
        if (v3 == 0) {
            m65 = 0;
        } else {
            u64 v4 = At<u64>(v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>(v3, 0xE8);
            u64 m11;
            if ((u32)v5 == 0) {
                u64 m0;
                if (v4 == (v4 + (v5 << 2))) {
                    m0 = (u64)kNoParam;  // cold
                } else {
                    m0 = At<u64>(v3, 0xB0) + (v4 - v4);
                }
                m11 = m0;
            } else {
                u64 m4;
                u64 l0 = v4;
                u64 l1 = v5 << 2;
                for (;;) {
                    u64 t8 = l1 - 4;
                    u64 nl0 = (u64)l0 + 0x4;
                    if (At<u32>(l0, 0) == 0x9007569Fu) {
                        if (l0 == (v4 + (v5 << 2))) {
                            m4 = (u64)kNoParam;  // cold
                            break;
                        } else {
                            m4 = At<u64>(v3, 0xB0) + (l0 - v4);
                            break;
                        }
                    } else {
                        if (l1 == 4) {
                            m4 = (u64)kNoParam;
                            break;
                        }
                        l0 = nl0;
                        l1 = t8;
                    }
                }
                m11 = m4;
            }
            u32 v9 = At<u32>(m11, 0);
            u32 m59;
            u32 m53;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0x9007569Fu);
            if (!ent0) {
                m53 = 0;
            } else {
                u32 m47;
                u32 m41;
                u32 m35;
                u32 m29;
                u8* r2 = (u8*)FindLinkedRecord((u64)ent0, a1);
                u32 m24;
                if (r2 == 0) {
                    m24 = 0;
                } else {
                    f32 v17 = At<f32>(r2, 0x84);
                    f32 v18 = At<f32>(r2, 0x88);
                    f32 t14 = __builtin_elementwise_fma(v18, v18, v17 * v17);
                    f32 v19 = At<f32>(r2, 0x8C);
                    f32 t15 = __builtin_elementwise_fma(v19, v19, t14);
                    f32 m15;
                    if (!(t15 > 0.0f)) {
                        m15 = 0.0f;  // cold
                    } else {
                        v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v20 = At<f64>(kRsqrtMin, 0);
                        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t16, 0);
                        v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                        m15 = t15 * vgetq_lane_f32(t25, 0);
                    }
                    u32 m19;
                    if (!(m15 > v1)) {
                        m19 = 0;
                    } else {
                        m19 = 1;
                    }
                    m24 = m19;
                }
                m29 = m24;
                m35 = m29;
                m41 = m35;
                m47 = m41;
                m53 = m47;
            }
            m59 = m53;
            m65 = m59;
        }
        m71 = m65;
    }
    return m71;
}

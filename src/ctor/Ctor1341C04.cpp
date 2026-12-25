// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");

struct Obj1341C04 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Get1341C04(Obj1341C04* self, u8* a1);

// 0x7101341C04
u32 Get1341C04(Obj1341C04* self, u8* a1) {
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x144);
    u32 m71;
    if (!(v1 > 0.0f)) {
        m71 = 0x0;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        u32 m65;
        if (v3 == 0) {
            m65 = 0x0;
        } else {
            u64 v4 = At<u64>((void*)v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
            u64 m11;
            if ((u32)v5 == 0) {
                u64 t1 = (u64)(v4 + (v5 << 2));
                u64 m0;
                if (v4 == t1) {
                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v6 = At<u64>((void*)v3, 0xB0);
                    u64 t2 = (u64)(v4 - v4);
                    u64 t3 = (u64)(v6 + t2);
                    m0 = t3;
                }
                m11 = m0;
            } else {
                u64 t4 = (u64)(v5 << 2);
                u64 m4;
                u64 l0 = v4;
                u64 l1 = t4;
                for (;;) {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0x9007569Fu) {
                        u64 t5 = (u64)(v4 + (v5 << 2));
                        if (l0 == t5) {
                            m4 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v8 = At<u64>((void*)v3, 0xB0);
                            u64 t6 = (u64)(l0 - v4);
                            u64 t7 = (u64)(v8 + t6);
                            m4 = t7;
                            break;
                        }
                    } else {
                        if (l1 != 0x4ull) {
                            u64 nl1 = t8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m11 = m4;
            }
            u32 v9 = At<u32>((void*)m11, 0x0);
            u32 m59;
            u32 m53;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0x9007569Fu);
            if (!ent0) {
                m53 = 0x0;
            } else {
                u32 m47;
                u32 m41;
                u32 m35;
                u32 m29;
                u64 v10 = (u64)ent0;
                u64 r2 = Fn_FindLinkedRecord(v10, a1);
                u32 m24;
                if (r2 == 0) {
                    m24 = 0x0;
                } else {
                    f32 v17 = At<f32>((void*)r2, 0x84);
                    f32 v18 = At<f32>((void*)r2, 0x88);
                    f32 t13 = v17 * v17;
                    f32 t14 = __builtin_elementwise_fma(v18, v18, t13);
                    f32 v19 = At<f32>((void*)r2, 0x8C);
                    f32 t15 = __builtin_elementwise_fma(v19, v19, t14);
                    f32 m15;
                    if (!(t15 > 0.0f)) {
                        m15 = 0.0f;  // cold
                    } else {
                        v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v20 = At<f64>(G_71013BF2E0, 0);
                        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t16, 0);
                        v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                        f32 t26 = t15 * vgetq_lane_f32(t25, 0);
                        m15 = t26;
                    }
                    u32 m19;
                    if (!(m15 > v1)) {
                        m19 = 0x0;
                    } else {
                        m19 = 0x1;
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

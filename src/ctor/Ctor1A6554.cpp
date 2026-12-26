// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Vec3Length(void*, u64) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1A6554 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

f32 Init1A6554(Obj1A6554* self, u64 a1);

// 0x71001A6554
f32 Init1A6554(Obj1A6554* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>(v0, 0x14);
    u64 m52;
    f32 m37;
    u64 m42;
    u64 m43;
    if (v1 != 0) {
        At<u64>(frame, 0) = a1;
        At<void*>(frame, 0x8) = self;
        u64 m35;
        f32 m20;
        u64 m25;
        u64 m26;
        if (v1 != 1) {
            goto tail0;  // cold
        }
        {
            u32 v3 = At<u32>(At<u8*>(frame, 0x8), 0xE0);
            if ((u32)(v3 + 1) == 0) {
                goto tail0;
            }
            EntityBase* ent0 = FindAliveEntity((EntityWorld*)At<u64>(frame, 0), v3);
            if (!ent0) {
                goto tail0;
            } else {
                u8* v8 = At<u8*>((u8*)((u64)ent0), 0x20);
                u64 v9 = At<u64>(frame, 0);
                u64 v10 = At<u64>(frame, 0x8);
                u64 m15;
                f32 m0;
                u64 m5;
                u64 m6;
                if (v8 == 0) {
                    m15 = v0;
                    m0 = -1.0f;
                    m5 = v10;
                    m6 = v9;
                } else {
                    u8* v11 = At<u8*>(v10, 0x20);
                    u8* v12 = At<u8*>(v8, 0x38);
                    u8* v13 = At<u8*>(v11, 0x38);
                    f32 v14 = At<f32>(v12, 0x3C);
                    f32 v15 = At<f32>(v12, 0x40);
                    f32 v16 = At<f32>(v12, 0x44);
                    f32 v17 = At<f32>(v13, 0x3C);
                    f32 v18 = At<f32>(v13, 0x40);
                    f32 v19 = At<f32>(v13, 0x44);
                    At<f32>(frame, 0x14) = v14 - v17;
                    At<f32>(frame, 0x18) = v15 - v18;
                    At<f32>(frame, 0x1C) = v16 - v19;
                    f32 r0 = Vec3Length(frame + 0x14, v9);
                    u64 v20 = At<u64>(frame, 0);
                    u64 v21 = At<u64>(frame, 0x8);
                    m15 = At<u64>(v21, 0x30);
                    m0 = r0;
                    m5 = v21;
                    m6 = v20;
                }
                m35 = m15;
                m20 = m0;
                m25 = m5;
                m26 = m6;
                goto tail3;
            }
        }
        tail0:;
        {
            u64 v23 = At<u64>(frame, 0);
            u64 v24 = At<u64>(frame, 0x8);
            m35 = v0;
            m20 = -1.0f;
            m25 = v24;
            m26 = v23;
        }
        tail3:;
        m52 = m35;
        m37 = m20;
        m42 = m25;
        m43 = m26;
    } else {
        f32 v25 = At<f32>(v0, 0x18);
        m52 = v0;
        m37 = v25;
        m42 = (u64)self;
        m43 = a1;
    }
    u32 v26 = At<u32>(m52, 0x1C);
    f32 m94;
    f32 m93;
    u64 m99;
    if (v26 != 0) {
        At<f32>(frame, 0) = m37;
        At<u64>(frame, 0x8) = m42;
        f32 m58;
        f32 m76;
        f32 m75;
        u64 m63;
        u64 m81;
        if (v26 != 1) {
            goto tail4;
        }
        {
            u32 v28 = At<u32>(At<u8*>(frame, 0x8), 0xE4);
            if ((u32)(v28 + 1) == 0) {
                goto tail4;
            }
            EntityBase* ent1 = FindAliveEntity((EntityWorld*)m43, v28);
            if (!ent1) {
                goto tail4;
            } else {
                u8* v29 = (u8*)((u64)ent1);
                f32 v32 = At<f32>(frame, 0);
                u8* v33 = At<u8*>(v29, 0x20);
                u64 v34 = At<u64>(frame, 0x8);
                if (v33 != 0) {
                    u8* v35 = At<u8*>(v34, 0x20);
                    u8* v36 = At<u8*>(v33, 0x38);
                    u8* v37 = At<u8*>(v35, 0x38);
                    f32 v38 = At<f32>(v36, 0x3C);
                    f32 v39 = At<f32>(v36, 0x40);
                    f32 v40 = At<f32>(v36, 0x44);
                    f32 v41 = At<f32>(v37, 0x3C);
                    f32 v42 = At<f32>(v37, 0x40);
                    f32 v43 = At<f32>(v37, 0x44);
                    f32 t11 = v39 - v42;
                    At<f32>(frame, 0x14) = v38 - v41;
                    At<f32>(frame, 0x18) = t11;
                    At<f32>(frame, 0x1C) = v40 - v43;
                    f32 r1 = Vec3Length(frame + 0x14, m43);
                    u64 v44 = At<u64>(frame, 0x8);
                    m58 = r1;
                    m63 = v44;
                    goto tail5;
                }
                m76 = -1.0f;
                m75 = v32;
                m81 = v34;
                goto tail7;
            }
        }
        tail4:;
        {
            u64 v45 = At<u64>(frame, 0x8);
            m58 = -1.0f;
            m63 = v45;
            goto tail5;
        }
        tail5:;
        {
            f32 v46 = At<f32>(frame, 0);
            m76 = m58;
            m75 = v46;
            m81 = m63;
            goto tail7;
        }
        tail7:;
        m94 = m76;
        m93 = m75;
        m99 = m81;
    } else {
        m94 = At<f32>(m52, 0x20);
        m93 = m37;
        m99 = m42;
    }
    f32 t14 = __builtin_fabsf(m94 - m93);
    f32 v48 = At<f32>(kEpsilon, 0);
    f32 m116;
    if (t14 < v48) {
        m116 = 0.0f;
    } else {
        f32 v49 = At<f32>(m99, 0xE8);
        f32 t15 = m94 - m93;
        f32 m111;
        if (!(v49 > 0.0f)) {
            m111 = 0.0f;
        } else {
            v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v50 = At<f64>(kRsqrtMin, 0);
            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v49, vdupq_n_f32(0), 0), 0), t16, 0);
            v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            m111 = v49 * vgetq_lane_f32(t25, 0);
        }
        m116 = (m111 - m93) / t15;
    }
    f32 m122;
    if (!(m94 > m93)) {
        m122 = 1.0f;
    } else {
        f32 t30 = ((0.0f - m116) >= 0.0f) ? 0.0f : m116;
        m122 = ((t30 + -1.0f) >= 0.0f) ? 1.0f : t30;
    }
    return m122;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj112B260 {
    u8 mData[1];
};

struct Ret112B260 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret112B260 Init112B260(Obj112B260* self, u8* a1, u8* a2, u64 a3);

// 0x710112B260
Ret112B260 Init112B260(Obj112B260* self, u8* a1, u8* a2, u64 a3) {
    Ret112B260 ret;
    u64 v0 = At<u64>(a2, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v2 = At<u64>(a2, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xEF2550D0u) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a2, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m118;
    u32 m110;
    u64 m107;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v5, 0xEF2550D0u);
    if (!ent0) {
        m110 = 0x0;
        m107 = (u64)(u64)self;
    } else {
        u32 m102;
        u64 m99;
        u32 m94;
        u64 m91;
        u32 m86;
        u64 m83;
        u32 m78;
        u64 m75;
        u64 v6 = (u64)ent0;
        u64 r1 = 0xEF2550D0u;
        v4f m64;
        f32 m65;
        f32 m63;
        u64 m67;
        if ((u32)((u32)a3 + 0x1u) != 0) {
            u32 v13 = At<u32>((void*)v6, 0x38);
            u64 m44;
            u64 m42;
            u64 m36;
            u64 m34;
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v13, 0x7240E1B9u);
            if (!ent1) {
                m36 = 0x0;
                m34 = r1;
            } else {
                u64 m28;
                u64 m26;
                u64 m20;
                u64 m18;
                u64 m13;
                u64 v14 = (u64)ent1;
                m13 = v14;
                m20 = m13;
                m18 = (u64)r1;
                m28 = m20;
                m26 = m18;
                m36 = m28;
                m34 = m26;
            }
            m44 = m36;
            m42 = m34;
            u64 v19 = (u64)(s32)At<u32>((void*)m44, 0x1C0);
            u32 m50;
            if ((u32)v19 == 0) {
                m50 = 0xFFFF;
            } else {
                u64 v20 = At<u64>((void*)m44, 0x1C8);
                u64 t16 = (u64)(v19 << 1);
                u64 v21 = At<u64>((void*)m44, 0x1A8);
                u32 m48;
                u64 l2 = t16;
                u64 l3 = v20;
                for (;;) {
                    u32 v22 = (u32)At<u16>((void*)l3, 0x0);
                    u64 t17 = (u64)((u8*)v21) + ((u64)v22 << 2);
                    u32 v23 = At<u32>((void*)t17, 0x0);
                    if (v23 == (u32)a3) {
                        m48 = v22;
                        break;
                    } else {
                        u64 t18 = (u64)(l2 - 0x2ull);
                        if (l2 != 0x2ull) {
                            u64 nl2 = t18;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x2;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m48 = 0xFFFF;
                            break;
                        }
                    }
                }
                m50 = m48;
            }
            u32 v24 = At<u32>((void*)m44, 0x190);
            v4f m58;
            f32 m59;
            f32 m57;
            if ((s32)v24 <= (s32)m50) {
                u64 v25 = At<u64>((void*)v6, 0x20);
                u64 v26 = At<u64>((void*)v25, 0x38);
                f32 v27 = At<f32>((void*)v26, 0x44);
                f32 v28 = At<f32>((void*)v26, 0x3C);
                f32 v29 = At<f32>((void*)v26, 0x40);
                m58 = vsetq_lane_f32(v28, vdupq_n_f32(0), 0);
                m59 = v29;
                m57 = v27;
            } else {
                u64 v30 = At<u64>((void*)m44, 0x198);
                u64 t19 = (u64)((u8*)v30) + ((u64)(u32)m50 << 2);
                u32 v31 = At<u32>((void*)t19, 0x0);
                v4f m52;
                f32 m53;
                f32 m51;
                if (v31 != 0x1u) {
                    u64 v32 = At<u64>((void*)v6, 0x20);
                    u64 v33 = At<u64>((void*)v32, 0x38);
                    f32 v34 = At<f32>((void*)v33, 0x44);
                    f32 v35 = At<f32>((void*)v33, 0x3C);
                    f32 v36 = At<f32>((void*)v33, 0x40);
                    m52 = vsetq_lane_f32(v35, vdupq_n_f32(0), 0);
                    m53 = v36;
                    m51 = v34;
                } else {
                    u64 v37 = At<u64>((void*)m44, 0x1B8);
                    u64 t20 = (u64)(v37 + (u64)(u64)(u32)m50 * (u64)(u64)(u32)0x30u);
                    u64 v38 = At<u64>((void*)t20, 0x20);
                    u64 v39 = At<u64>((void*)t20, 0x28);
                    u64 v40 = At<u64>((void*)t20, 0x0);
                    u64 v41 = At<u64>((void*)t20, 0x8);
                    u64 v42 = At<u64>((void*)t20, 0x10);
                    u64 v43 = At<u64>((void*)t20, 0x18);
                    u64 v44 = At<u64>((void*)v6, 0x30);
                    v4f t21 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))));
                    v4f t22 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))));
                    v4f t23 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t24 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t25 = vzip1q_f32(t21, t23);
                    v4f t26 = vzip2q_f32(t21, t23);
                    v4f t27 = vzip1q_f32(t22, t24);
                    v4f t28 = vzip2q_f32(t22, t24);
                    f64 v45 = At<f64>((void*)v44, 0x8);
                    u32 v46 = At<u32>((void*)v44, 0x10);
                    v4f t29 = vmulq_laneq_f32(t25, vreinterpretq_f32_f64(vsetq_lane_f64(v45, vdupq_n_f64(0), 0)), 0);
                    v4f t30 = vfmaq_laneq_f32(t29, t26, vreinterpretq_f32_f64(vsetq_lane_f64(v45, vdupq_n_f64(0), 0)), 1);
                    f64 t31 = __builtin_bit_cast(f64, (u64)v46);
                    v4f t32 = vfmaq_laneq_f32(t30, t27, vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)), 0);
                    v4f t33 = vaddq_f32(t28, t32);
                    f32 t34 = vgetq_lane_f32(t33, 2);
                    f32 t35 = vgetq_lane_f32(t33, 1);
                    m52 = t33;
                    m53 = t35;
                    m51 = t34;
                }
                m58 = m52;
                m59 = m53;
                m57 = m51;
            }
            m64 = m58;
            m65 = m59;
            m63 = m57;
            m67 = m42;
        } else {
            u64 v47 = At<u64>((void*)v6, 0x20);
            u64 v48 = At<u64>((void*)v47, 0x38);
            f32 v49 = At<f32>((void*)v48, 0x44);
            f32 v50 = At<f32>((void*)v48, 0x3C);
            f32 v51 = At<f32>((void*)v48, 0x40);
            m64 = vsetq_lane_f32(v50, vdupq_n_f32(0), 0);
            m65 = v51;
            m63 = v49;
            m67 = r1;
        }
        ret.mUnk00 = vgetq_lane_f32(m64, 0);
        ret.mUnk04 = m65;
        ret.mUnk08 = m63;
        m78 = 0x1;
        m75 = m67;
        m86 = m78;
        m83 = m75;
        m94 = m86;
        m91 = m83;
        m102 = m94;
        m99 = m91;
        m110 = m102;
        m107 = m99;
    }
    m118 = m110;
    ret.mUnk0C = (u8)m118;
    return ret;
}

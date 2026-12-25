// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Floats3f Fn_71002C76A0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71002C76A0");

struct ObjCDA6C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x11C];
    u32 mUnk144;  // 0x144
    u8 mPad148[0x4];
    u32 mUnk14C;  // 0x14C
    u8 mPad150[0x4];
    u32 mUnk154;  // 0x154
};

u64 Fn_7100CDA6C4(ObjCDA6C4* self, u8* a1) __asm__("Fn_7100CDA6C4");

// 0x7100CDA6C4
u64 Fn_7100CDA6C4(ObjCDA6C4* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x8);
    f32 v3 = At<f32>((void*)v1, 0x18);
    f32 v4 = At<f32>((void*)v1, 0x28);
    u32 v5 = self->mUnk154;
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v2);
    At<u64>(frame, 0x8) = 0x0;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0x8BB84EB1u);
    if (!ent0) {
        m23 = 0x0;  // cold
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v6 = (u64)ent0;
        m0 = v6;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u32 v11 = self->mUnk144;
    u64 t4 = (u64)((u64)v11 & 0x1FFFFull);
    u64 t5 = (u64)(t4 << 4);
    u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
    u64 v12 = At<u64>((void*)t6, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x10);
    u64 r1 = ((u64 (*)(u64, f32))v14)(v12, JUNK_S(0));
    u32 v15 = At<u32>((void*)v12, 0xD8);
    v4f m122;
    f32 m123;
    f32 m124;
    u64 m125;
    if (v15 != 0) {
        u64 v16 = At<u64>(frame, 0x0);
        u64 v17 = At<u64>(frame, 0x8);
        m122 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17)));
        m123 = v3;
        m124 = v4;
        m125 = r1;
    } else {
        u32 v18 = self->mUnk14C;
        u64 t7 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t8 = (u64)(t7 << 4);
        u64 t9 = (u64)((u8*)a1 + 0x570160) + t8;
        u64 v19 = At<u64>((void*)t9, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        u64 r2 = ((u64 (*)(u64))v21)(v19);
        u32 v22 = At<u32>((void*)v19, 0x120);
        v4f m112;
        f32 m113;
        f32 m114;
        u64 m115;
        if ((u32)(v22 + 0x1u) == 0) {
            u64 v23 = At<u64>(frame, 0x0);  // cold
            u64 v24 = At<u64>(frame, 0x8);  // cold
            m112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24)));  // cold
            m113 = v3;  // cold
            m114 = v4;  // cold
            m115 = r2;  // cold
        } else {
            u64 t10 = (u64)((u64)v22 & 0x1FFFFull);
            u64 v25 = At<u64>(frame, 0x0);
            u64 v26 = At<u64>(frame, 0x8);
            u64 t11 = (u64)(t10 << 4);
            u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
            u64 v27 = At<u64>((void*)t12, 0x0);
            v4f m101;
            f32 m102;
            f32 m103;
            u64 m104;
            if (v27 == 0) {
                m101 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));
                m102 = v3;
                m103 = v4;
                m104 = r2;
            } else {
                u32 v28 = At<u32>((void*)v27, 0x18);
                v4f m90;
                f32 m91;
                f32 m92;
                u64 m93;
                if (v28 != v22) {
                    m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));
                    m91 = v3;
                    m92 = v4;
                    m93 = r2;
                } else {
                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                    u32 t13 = (u32)(v29 & 0x6u);
                    v4f m79;
                    f32 m80;
                    f32 m81;
                    u64 m82;
                    if (t13 != 0x2u) {
                        m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));
                        m80 = v3;
                        m81 = v4;
                        m82 = r2;
                    } else {
                        u64 v30 = At<u64>((void*)v27, 0x20);
                        v4f m68;
                        f32 m69;
                        f32 m70;
                        u64 m71;
                        if (v30 == 0) {
                            m68 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));
                            m69 = v3;
                            m70 = v4;
                            m71 = r2;
                        } else {
                            u32 v31 = (u32)At<u8>((void*)v30, 0x1C);
                            u32 t14 = (u32)(v31 & 0xF8u);
                            v4f m57;
                            f32 m58;
                            f32 m59;
                            u64 m60;
                            if (t14 != 0xD8u) {
                                m57 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));
                                m58 = v3;
                                m59 = v4;
                                m60 = r2;
                            } else {
                                u32 v32 = self->mUnk14C;
                                u64 t15 = (u64)((u64)v32 & 0x1FFFFull);
                                u64 v33 = At<u64>((void*)m31, 0x30);
                                f32 v34 = At<f32>((void*)v33, 0x3C);
                                u64 t16 = (u64)(t15 << 4);
                                u64 t17 = (u64)((u8*)a1 + 0x570160) + t16;
                                u64 v35 = At<u64>((void*)t17, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x0);
                                u64 v37 = At<u64>((void*)v36, 0x10);
                                Floats4f r3 = ((Floats4f (*)(u64))v37)(v35);
                                Floats3f r4 = Fn_71002C76A0(a1, v35, v34, r3.f1, r3.f2, r3.f3);
                                u64 xj4_0 = JUNK_X(0);
                                u32 t18 = __builtin_bit_cast(u32, r4.f0);
                                v4f m49;
                                f32 m50;
                                f32 m51;
                                if ((u32)(0x7F800000u & (u32)~t18) == 0) {
                                    m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                    m50 = 0.0f;  // cold
                                    m51 = 0.0f;  // cold
                                } else {
                                    u32 t19 = __builtin_bit_cast(u32, r4.f2);
                                    v4f m42;
                                    f32 m43;
                                    f32 m44;
                                    if ((u32)(0x7F800000u & (u32)~t19) == 0) {
                                        m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m43 = 0.0f;
                                        m44 = 0.0f;
                                    } else {
                                        f32 t20 = __builtin_elementwise_fma(r4.f0, r4.f0, 0.0f);
                                        f32 t21 = __builtin_elementwise_fma(r4.f2, r4.f2, t20);
                                        f32 v38 = At<f32>(G_71013BE960, 0);
                                        v4f m36;
                                        f32 m37;
                                        f32 m38;
                                        if (!(t21 >= v38)) {
                                            m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m37 = 0.0f;
                                            m38 = 0.0f;
                                        } else {
                                            v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r4.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            f64 t23 = __builtin_bit_cast(f64, (u64)t19);
                                            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                                            v4f t25 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t22), 1));
                                            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t24)), vdup_n_f32(0));
                                            v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                                            v4f t29 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
                                            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                                            v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                                            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                                            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                                            v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
                                            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                                            v4f t36 = vmulxq_laneq_f32(t25, t35, 0);
                                            f32 t37 = vgetq_lane_f32(t36, 2);
                                            f32 t38 = vgetq_lane_f32(t36, 1);
                                            m36 = t36;
                                            m37 = t38;
                                            m38 = t37;
                                        }
                                        m42 = m36;
                                        m43 = m37;
                                        m44 = m38;
                                    }
                                    m49 = m42;
                                    m50 = m43;
                                    m51 = m44;
                                }
                                m57 = m49;
                                m58 = m50;
                                m59 = m51;
                                m60 = xj4_0;
                            }
                            m68 = m57;
                            m69 = m58;
                            m70 = m59;
                            m71 = m60;
                        }
                        m79 = m68;
                        m80 = m69;
                        m81 = m70;
                        m82 = m71;
                    }
                    m90 = m79;
                    m91 = m80;
                    m92 = m81;
                    m93 = m82;
                }
                m101 = m90;
                m102 = m91;
                m103 = m92;
                m104 = m93;
            }
            m112 = m101;
            m113 = m102;
            m114 = m103;
            m115 = m104;
        }
        m122 = m112;
        m123 = m113;
        m124 = m114;
        m125 = m115;
    }
    u32 v39 = (u32)At<u8>((void*)m31, 0x4EC);
    At<f32>((void*)m31, 0x4E0) = vgetq_lane_f32(m122, 0);
    At<f32>((void*)m31, 0x4E4) = m123;
    At<f32>((void*)m31, 0x4E8) = m124;
    if (!(v39 != 0)) {
        At<u8>((void*)m31, 0x4EC) = 0x1;
    }
    return m125;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEB70[] __asm__("g_71013BEB70") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_Get121D794(u64, void*, f32, f32, f32) __asm__("_Z10Get121D794P10Obj121D794fff");

struct Obj2572C0 {
 u8 mPad0[0x6F02B8];
 u64 mUnk6F02B8;  // 0x6F02B8
};

f64 Fn_71002572C0(Obj2572C0* self, u8* a1, f64 f0) __asm__("Fn_71002572C0");

// 0x71002572C0
f64 Fn_71002572C0(Obj2572C0* self, u8* a1, f64 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    At<f64>(frame, 0x0) = f0;
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0xAC126D56u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    f64 m632;
    u64 m642;
    if ((u32)(v4 + 0x1u) == 0) {
        m632 = f0;
        m642 = (u64)(u64)self;
    } else {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)self + 0x570160))[t5];
        u64 v5 = At<u64>((void*)t7, 0x0);
        f64 m602;
        u64 m612;
        if (v5 == 0) {
            m602 = f0;
            m612 = (u64)(u64)self;
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            f64 m572;
            u64 m582;
            if (v6 != v4) {
                m572 = f0;
                m582 = (u64)(u64)self;
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t8 = (u32)(v7 & 0x6u);
                u64 m552;
                if (t8 != 0x2u) {
                    m552 = (u64)(u64)self;
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x10);
                    u64 r0 = ((u64 (*)(u64))v9)(v5);
                    u64 m529;
                    if ((u32)r0 != 0xAC126D56u) {
                        m529 = r0;
                    } else {
                        u64 v10 = At<u64>((void*)v5, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r1 = ((u64 (*)(u64))v11)(v5);
                        u64 m507;
                        if ((u32)r1 != 0xAC126D56u) {
                            m507 = r1;
                        } else {
                            u32 v12 = (u32)At<u8>((void*)v5, 0x13D);
                            u64 m485;
                            if (v12 == 0) {
                                m485 = r1;
                            } else {
                                u64 v13 = At<u64>(a1, 0xF0);
                                u64 v14 = (u64)(s32)At<u32>(a1, 0xE8);
                                u64 m18;
                                u64 m24;
                                if ((u32)v14 == 0) {
                                    m18 = v13;
                                    goto tail2;
                                }
                                {
                                    u64 t9 = (u64)(v14 << 2);
                                    u64 l2 = v13;
                                    u64 l3 = t9;
                                    for (;;) {
                                        u32 v15 = At<u32>((void*)l2, 0x0);
                                        if (v15 == 0x21C57D2Bu) {
                                            m18 = l2;
                                            goto tail2;
                                        } else {
                                            u64 t10 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                u64 nl3 = t10;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m24 = (u64)(u64)G_71013CE3C0;
                                    goto tail3;
                                }
                                tail2:;
                                {
                                    u64 t11 = (u64)&((f32*)(v13))[v14];
                                    u64 m21;
                                    if (m18 == t11) {
                                        m21 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v16 = At<u64>(a1, 0xB0);
                                        u64 t12 = (u64)(m18 - v13);
                                        u64 t13 = (u64)(v16 + t12);
                                        m21 = t13;
                                    }
                                    m24 = m21;
                                }
                                tail3:;
                                u32 v17 = At<u32>((void*)m24, 0x0);
                                u64 m463;
                                u64 m442;
                                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)self, v17, 0x21C57D2Bu);
                                if (!ent0) {
                                    m442 = r1;
                                } else {
                                    u64 m421;
                                    u64 m400;
                                    u64 m379;
                                    u64 v18 = (u64)ent0;
                                    u64 r2 = 0x21C57D2Bu;
                                    u64 v23 = self->mUnk6F02B8;
                                    u64 m363;
                                    if (v23 == 0) {
                                        m363 = r2;
                                    } else {
                                        u32 v24 = At<u32>((void*)v18, 0x140);
                                        u64 m347;
                                        u64 m332;
                                        u32* rec0 = FindRecord((RecordTable*)v23, v24);
                                        if (!rec0) {
                                            m332 = r2;
                                        } else {
                                            u64 m317;
                                            u64 v25 = (u64)rec0;
                                            f32 r3 = Fn_Get121D794(v5, self, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                            u64 xj3_0 = JUNK_X(0);
                                            u64 v27 = At<u64>(a1, 0x38);
                                            u64 v28 = (u64)(s32)At<u32>(a1, 0xE8);
                                            f32 v29 = At<f32>((void*)v27, 0x40);
                                            u64 v30 = At<u64>(a1, 0xF0);
                                            f32 t20 = r3 - v29;
                                            u64 m33;
                                            u64 m39;
                                            if ((u32)v28 == 0) {
                                                m33 = v30;
                                                goto tail4;
                                            }
                                            {
                                                u64 t21 = (u64)(v28 << 2);
                                                u64 l4 = v30;
                                                u64 l5 = t21;
                                                for (;;) {
                                                    u32 v31 = At<u32>((void*)l4, 0x0);
                                                    if (v31 == 0x97EE0FEAu) {
                                                        m33 = l4;
                                                        goto tail4;
                                                    } else {
                                                        u64 t22 = (u64)(l5 - 0x4ull);
                                                        if (l5 != 0x4ull) {
                                                            u64 nl4 = (u64)((u64)l4 + 0x4);
                                                            u64 nl5 = t22;
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m39 = (u64)(u64)G_71013CE3C0;
                                                goto tail5;
                                            }
                                            tail4:;
                                            {
                                                u64 t23 = (u64)&((f32*)(v30))[v28];
                                                u64 m36;
                                                if (m33 == t23) {
                                                    m36 = (u64)(u64)G_71013CE3C0;  // cold
                                                } else {
                                                    u64 v32 = At<u64>(a1, 0xB0);
                                                    u64 t24 = (u64)(m33 - v30);
                                                    u64 t25 = (u64)(v32 + t24);
                                                    m36 = t25;
                                                }
                                                m39 = m36;
                                            }
                                            tail5:;
                                            f32 t26 = 0.0f - t20;
                                            f32 t27 = t20 * 0.5f;
                                            u32 v33 = At<u32>((void*)m39, 0x0);
                                            v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0);
                                            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 1);
                                            v4f m257;
                                            f32 m259;
                                            f32 m258;
                                            u64 m263;
                                            if ((u32)(v33 + 0x1u) == 0) {
                                                m257 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m259 = 0.0f;
                                                m258 = 0.0f;
                                                m263 = xj3_0;
                                            } else {
                                                u64 t29 = (u64)((u64)v33 & 0x1FFFFull);
                                                u64 t31 = (u64)&((Elem10*)((u8*)self + 0x570160))[t29];
                                                u64 v34 = At<u64>((void*)t31, 0x0);
                                                v4f m241;
                                                f32 m243;
                                                f32 m242;
                                                u64 m247;
                                                if (v34 == 0) {
                                                    m241 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m243 = 0.0f;
                                                    m242 = 0.0f;
                                                    m247 = xj3_0;
                                                } else {
                                                    u32 v35 = At<u32>((void*)v34, 0x18);
                                                    v4f m225;
                                                    f32 m227;
                                                    f32 m226;
                                                    u64 m231;
                                                    if (v35 != v33) {
                                                        m225 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m227 = 0.0f;
                                                        m226 = 0.0f;
                                                        m231 = xj3_0;
                                                    } else {
                                                        u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                                                        u32 t32 = (u32)(v36 & 0x6u);
                                                        v4f m209;
                                                        f32 m211;
                                                        f32 m210;
                                                        u64 m215;
                                                        if (t32 != 0x2u) {
                                                            m209 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            m211 = 0.0f;
                                                            m210 = 0.0f;
                                                            m215 = xj3_0;
                                                        } else {
                                                            u64 v37 = At<u64>((void*)v34, 0x0);
                                                            u64 v38 = At<u64>((void*)v37, 0x10);
                                                            u64 r4 = ((u64 (*)(u64, f32, f32, f32))v38)(v34, 0.0f, 0.0f, 0.0f);
                                                            v4f m193;
                                                            f32 m195;
                                                            f32 m194;
                                                            u64 m199;
                                                            if ((u32)r4 != 0x97EE0FEAu) {
                                                                m193 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m195 = 0.0f;
                                                                m194 = 0.0f;
                                                                m199 = r4;
                                                            } else {
                                                                u64 v39 = At<u64>((void*)v34, 0x0);
                                                                u64 v40 = At<u64>((void*)v39, 0x10);
                                                                u64 r5 = ((u64 (*)(u64, f32, f32, f32))v40)(v34, 0.0f, 0.0f, 0.0f);
                                                                v4f m177;
                                                                f32 m179;
                                                                f32 m178;
                                                                u64 m183;
                                                                if ((u32)r5 != 0x97EE0FEAu) {
                                                                    m177 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                    m179 = 0.0f;
                                                                    m178 = 0.0f;
                                                                    m183 = r5;
                                                                } else {
                                                                    f32 v41 = At<f32>((void*)v34, 0x598);
                                                                    f32 t33 = v41 * v41;
                                                                    f32 v42 = At<f32>((void*)v34, 0x59C);
                                                                    f32 v43 = At<f32>((void*)v34, 0x5A0);
                                                                    f32 t34 = __builtin_elementwise_fma(v42, v42, t33);
                                                                    f32 t35 = __builtin_elementwise_fma(v43, v43, t34);
                                                                    v4f m161;
                                                                    f32 m163;
                                                                    f32 m162;
                                                                    u64 m167;
                                                                    if (!(t35 > 0.0f)) {
                                                                        goto tail6;
                                                                    }
                                                                    {
                                                                        u64 v44 = At<u64>(frame, 0x10);
                                                                        u64 v45 = At<u64>(frame, 0x18);
                                                                        f64 v46 = At<f64>(G_71013BF2E0, 0);
                                                                        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), 0);
                                                                        v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                        v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
                                                                        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                                                                        v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                                                                        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                                                                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                                                        v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
                                                                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                                                        f32 t45 = t35 * vgetq_lane_f32(t44, 0);
                                                                        if (!(t45 > 5.0f)) {
                                                                            goto tail6;
                                                                        }
                                                                        u32 t46 = __builtin_bit_cast(u32, v41);
                                                                        v4f m60;
                                                                        f32 m62;
                                                                        f32 m61;
                                                                        if ((u32)(0x7F800000u & (u32)~t46) == 0) {
                                                                            m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                            m62 = 0.0f;
                                                                            m61 = 0.0f;
                                                                        } else {
                                                                            u32 t47 = __builtin_bit_cast(u32, v42);
                                                                            v4f m54;
                                                                            f32 m56;
                                                                            f32 m55;
                                                                            if ((u32)(0x7F800000u & (u32)~t47) == 0) {
                                                                                m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                m56 = 0.0f;
                                                                                m55 = 0.0f;
                                                                            } else {
                                                                                u32 t48 = __builtin_bit_cast(u32, v43);
                                                                                v4f m49;
                                                                                f32 m51;
                                                                                f32 m50;
                                                                                if ((u32)(0x7F800000u & (u32)~t48) == 0) {
                                                                                    m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                    m51 = 0.0f;
                                                                                    m50 = 0.0f;
                                                                                } else {
                                                                                    f32 t49 = v42 * v42;
                                                                                    f32 t50 = __builtin_elementwise_fma(v41, v41, t49);
                                                                                    f32 v47 = At<f32>(G_71013BE960, 0);
                                                                                    f32 t51 = __builtin_elementwise_fma(v43, v43, t50);
                                                                                    v4f m45;
                                                                                    f32 m47;
                                                                                    f32 m46;
                                                                                    if (!(t51 >= v47)) {
                                                                                        m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                        m47 = 0.0f;
                                                                                        m46 = 0.0f;
                                                                                    } else {
                                                                                        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v42, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v41, vdupq_n_f32(0), 0), 1);
                                                                                        f64 t53 = __builtin_bit_cast(f64, (u64)t48);
                                                                                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                                                                                        v4f t55 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t52), 1));
                                                                                        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                        v4f t57 = vcombine_f32(vget_low_f32(vaddq_f32(t56, t54)), vdup_n_f32(0));
                                                                                        v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                                                                                        v4f t59 = vcombine_f32(vrsqrte_f32(vget_low_f32(t58)), vdup_n_f32(0));
                                                                                        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                                                                                        v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                                                                                        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
                                                                                        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                                                                                        v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t63)), vdup_n_f32(0));
                                                                                        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                                                                                        v4f t66 = vmulxq_laneq_f32(t55, t65, 0);
                                                                                        f32 t67 = vgetq_lane_f32(t66, 2);
                                                                                        f32 t68 = vgetq_lane_f32(t66, 1);
                                                                                        m45 = t66;
                                                                                        m47 = t67;
                                                                                        m46 = t68;
                                                                                    }
                                                                                    m49 = m45;
                                                                                    m51 = m47;
                                                                                    m50 = m46;
                                                                                }
                                                                                m54 = m49;
                                                                                m56 = m51;
                                                                                m55 = m50;
                                                                            }
                                                                            m60 = m54;
                                                                            m62 = m56;
                                                                            m61 = m55;
                                                                        }
                                                                        m161 = m60;
                                                                        m163 = m62;
                                                                        m162 = m61;
                                                                        m167 = r5;
                                                                        goto tail7;
                                                                    }
                                                                    tail6:;
                                                                    {
                                                                        u64 v48 = At<u64>(a1, 0xF0);
                                                                        u64 v49 = (u64)(s32)At<u32>(a1, 0xE8);
                                                                        u64 m73;
                                                                        u64 m79;
                                                                        if ((u32)v49 == 0) {
                                                                            m73 = v48;
                                                                            goto tail8;
                                                                        }
                                                                        {
                                                                            u64 t69 = (u64)(v49 << 2);
                                                                            u64 l6 = v48;
                                                                            u64 l7 = t69;
                                                                            for (;;) {
                                                                                u32 v50 = At<u32>((void*)l6, 0x0);
                                                                                if (v50 == 0xA6893ABu) {
                                                                                    m73 = l6;
                                                                                    goto tail8;
                                                                                } else {
                                                                                    u64 t70 = (u64)(l7 - 0x4ull);
                                                                                    if (l7 != 0x4ull) {
                                                                                        u64 nl6 = (u64)((u64)l6 + 0x4);
                                                                                        u64 nl7 = t70;
                                                                                        l6 = nl6;
                                                                                        l7 = nl7;
                                                                                        continue;
                                                                                    } else {
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m79 = (u64)(u64)G_71013CE3C0;
                                                                            goto tail9;
                                                                        }
                                                                        tail8:;
                                                                        {
                                                                            u64 t71 = (u64)&((f32*)(v48))[v49];
                                                                            u64 m76;
                                                                            if (m73 == t71) {
                                                                                m76 = (u64)(u64)G_71013CE3C0;  // cold
                                                                            } else {
                                                                                u64 v51 = At<u64>(a1, 0xB0);
                                                                                u64 t72 = (u64)(m73 - v48);
                                                                                u64 t73 = (u64)(v51 + t72);
                                                                                m76 = t73;
                                                                            }
                                                                            m79 = m76;
                                                                        }
                                                                        tail9:;
                                                                        u32 v52 = At<u32>((void*)m79, 0x0);
                                                                        f32 m146;
                                                                        f32 m148;
                                                                        f32 m147;
                                                                        u64 m152;
                                                                        if ((u32)(v52 + 0x1u) == 0) {
                                                                            m146 = 0.0f;
                                                                            m148 = 0.0f;
                                                                            m147 = 0.0f;
                                                                            m152 = r5;
                                                                        } else {
                                                                            u64 t74 = (u64)((u64)v52 & 0x1FFFFull);
                                                                            u64 t76 = (u64)&((Elem10*)((u8*)self + 0x570160))[t74];
                                                                            u64 v53 = At<u64>((void*)t76, 0x0);
                                                                            f32 m132;
                                                                            f32 m134;
                                                                            f32 m133;
                                                                            u64 m138;
                                                                            if (v53 == 0) {
                                                                                m132 = 0.0f;
                                                                                m134 = 0.0f;
                                                                                m133 = 0.0f;
                                                                                m138 = r5;
                                                                            } else {
                                                                                u32 v54 = At<u32>((void*)v53, 0x18);
                                                                                f32 m118;
                                                                                f32 m120;
                                                                                f32 m119;
                                                                                u64 m124;
                                                                                if (v54 != v52) {
                                                                                    m118 = 0.0f;
                                                                                    m120 = 0.0f;
                                                                                    m119 = 0.0f;
                                                                                    m124 = r5;
                                                                                } else {
                                                                                    u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                                                                                    u32 t77 = (u32)(v55 & 0x6u);
                                                                                    f32 m104;
                                                                                    f32 m106;
                                                                                    f32 m105;
                                                                                    u64 m110;
                                                                                    if (t77 != 0x2u) {
                                                                                        m104 = 0.0f;
                                                                                        m106 = 0.0f;
                                                                                        m105 = 0.0f;
                                                                                        m110 = r5;
                                                                                    } else {
                                                                                        u64 v56 = At<u64>((void*)v53, 0x0);
                                                                                        u64 v57 = At<u64>((void*)v56, 0x10);
                                                                                        u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v57)(v53, 0.0f, 0.0f, 0.0f, v41, v42, v43, JUNK_S(6));
                                                                                        f32 m97;
                                                                                        f32 m99;
                                                                                        f32 m98;
                                                                                        u64 m101;
                                                                                        if ((u32)r6 != 0xA6893ABu) {
                                                                                            m97 = 0.0f;
                                                                                            m99 = 0.0f;
                                                                                            m98 = 0.0f;
                                                                                            m101 = r6;
                                                                                        } else {
                                                                                            u64 v58 = At<u64>((void*)v53, 0x0);
                                                                                            u64 v59 = At<u64>((void*)v58, 0x10);
                                                                                            u64 r7 = ((u64 (*)(u64, f32, f32, f32))v59)(v53, 0.0f, 0.0f, 0.0f);
                                                                                            f32 m93;
                                                                                            f32 m95;
                                                                                            f32 m94;
                                                                                            if ((u32)r7 != 0xA6893ABu) {
                                                                                                m93 = 0.0f;
                                                                                                m95 = 0.0f;
                                                                                                m94 = 0.0f;
                                                                                            } else {
                                                                                                u32 v60 = (u32)At<u8>((void*)v53, 0xB8);
                                                                                                f32 m89;
                                                                                                f32 m91;
                                                                                                f32 m90;
                                                                                                if (v60 == 0) {
                                                                                                    m89 = 0.0f;
                                                                                                    m91 = 0.0f;
                                                                                                    m90 = 0.0f;
                                                                                                } else {
                                                                                                    f32 v61 = At<f32>((void*)v53, 0xAC);
                                                                                                    f32 v62 = At<f32>(G_71013BEB70, 0);
                                                                                                    f32 m85;
                                                                                                    f32 m87;
                                                                                                    f32 m86;
                                                                                                    if (!(v61 < v62)) {
                                                                                                        m85 = 0.0f;
                                                                                                        m87 = 0.0f;
                                                                                                        m86 = 0.0f;
                                                                                                    } else {
                                                                                                        u64 v63 = At<u64>(a1, 0x38);
                                                                                                        f32 v64 = At<f32>((void*)v63, 0x8);
                                                                                                        f32 v65 = At<f32>((void*)v63, 0x18);
                                                                                                        f32 v66 = At<f32>((void*)v63, 0x28);
                                                                                                        m85 = v64;
                                                                                                        m87 = v66;
                                                                                                        m86 = v65;
                                                                                                    }
                                                                                                    m89 = m85;
                                                                                                    m91 = m87;
                                                                                                    m90 = m86;
                                                                                                }
                                                                                                m93 = m89;
                                                                                                m95 = m91;
                                                                                                m94 = m90;
                                                                                            }
                                                                                            m97 = m93;
                                                                                            m99 = m95;
                                                                                            m98 = m94;
                                                                                            m101 = r7;
                                                                                        }
                                                                                        m104 = m97;
                                                                                        m106 = m99;
                                                                                        m105 = m98;
                                                                                        m110 = m101;
                                                                                    }
                                                                                    m118 = m104;
                                                                                    m120 = m106;
                                                                                    m119 = m105;
                                                                                    m124 = m110;
                                                                                }
                                                                                m132 = m118;
                                                                                m134 = m120;
                                                                                m133 = m119;
                                                                                m138 = m124;
                                                                            }
                                                                            m146 = m132;
                                                                            m148 = m134;
                                                                            m147 = m133;
                                                                            m152 = m138;
                                                                        }
                                                                        m161 = vsetq_lane_f32(m146, vdupq_n_f32(0), 0);
                                                                        m163 = m148;
                                                                        m162 = m147;
                                                                        m167 = m152;
                                                                    }
                                                                    tail7:;
                                                                    m177 = m161;
                                                                    m179 = m163;
                                                                    m178 = m162;
                                                                    m183 = m167;
                                                                }
                                                                m193 = m177;
                                                                m195 = m179;
                                                                m194 = m178;
                                                                m199 = m183;
                                                            }
                                                            m209 = m193;
                                                            m211 = m195;
                                                            m210 = m194;
                                                            m215 = m199;
                                                        }
                                                        m225 = m209;
                                                        m227 = m211;
                                                        m226 = m210;
                                                        m231 = m215;
                                                    }
                                                    m241 = m225;
                                                    m243 = m227;
                                                    m242 = m226;
                                                    m247 = m231;
                                                }
                                                m257 = m241;
                                                m259 = m243;
                                                m258 = m242;
                                                m263 = m247;
                                            }
                                            u64 v67 = self->mUnk6F02B8;
                                            f32 t78 = (t26 >= 0.0f) ? 0.0f : t27;
                                            if (!(v67 == 0)) {
                                                u32 v68 = At<u32>((void*)v18, 0x140);
                                                if (!((u32)(v68 + 0x1u) == 0)) {
                                                    u64 t79 = (u64)((u64)v68 & 0x7FFull);
                                                    u64 t80 = (u64)(v67 + (t79 << 3));
                                                    u64 v69 = At<u64>((void*)t80, 0x10);
                                                    if (!(v69 == 0)) {
                                                        u32 v70 = At<u32>((void*)v69, 0x0);
                                                        if (!(v70 != v68)) {
                                                            f32 t81 = t78 * 0.0f;
                                                            f32 v71 = At<f32>(G_71013BEA00, 0);
                                                            f32 t82 = vgetq_lane_f32(m257, 0) * v71;
                                                            f32 t83 = m259 * v71;
                                                            f32 t84 = m258 * v71;
                                                            f32 t85 = t81 + t82;
                                                            f32 t86 = t81 + t83;
                                                            u64 v72 = At<u64>(frame, 0x0);
                                                            u64 v73 = At<u64>(frame, 0x8);
                                                            u64 v74 = At<u64>(frame, 0x10);
                                                            u64 v75 = At<u64>(frame, 0x18);
                                                            f32 t87 = t78 + t84;
                                                            f32 v76 = At<f32>((void*)v25, 0x24);
                                                            f32 t88 = t85 * v76;
                                                            f32 t89 = t87 * v76;
                                                            f32 t90 = v76 * t86;
                                                            v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 0);
                                                            v4f t92 = vcombine_f32(vrecpe_f32(vget_low_f32(t91)), vdup_n_f32(0));
                                                            v4f t93 = vcombine_f32(vrecps_f32(vget_low_f32(t92), vget_low_f32(t91)), vdup_n_f32(0));
                                                            v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t93)), vdup_n_f32(0));
                                                            v4f t95 = vcombine_f32(vrecps_f32(vget_low_f32(t94), vget_low_f32(t91)), vdup_n_f32(0));
                                                            v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t95)), vdup_n_f32(0));
                                                            f32 t97 = t88 * vgetq_lane_f32(t96, 0);
                                                            f32 t98 = t89 * vgetq_lane_f32(t96, 0);
                                                            f32 t99 = t90 * vgetq_lane_f32(t96, 0);
                                                            f32 t100 = __builtin_fabsf(t97);
                                                            f32 t101 = __builtin_fabsf(t98);
                                                            f32 t102 = __builtin_fabsf(t99);
                                                            if (!(((t100 < 1.1920928955078125e-07f) ? t101 < 1.1920928955078125e-07f : 0) ? t102 < 1.1920928955078125e-07f : 0)) {
                                                                f32 v77 = At<f32>((void*)v69, 0xB4);
                                                                f32 v78 = At<f32>((void*)v69, 0xB8);
                                                                f32 t103 = t98 + v78;
                                                                f32 v79 = At<f32>((void*)v69, 0xBC);
                                                                u64 v80 = At<u64>((void*)v69, 0x18);
                                                                u64 t104 = (u64)(v80 | 0x400ull);
                                                                f32 t105 = t97 + v77;
                                                                f32 t106 = t99 + v79;
                                                                At<u64>((void*)v69, 0x18) = t104;
                                                                At<f32>((void*)v69, 0xB8) = t103;
                                                                At<f32>((void*)v69, 0xB4) = t105;
                                                                At<f32>((void*)v69, 0xBC) = t106;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            m317 = m263;
                                            m332 = m317;
                                        }
                                        m347 = m332;
                                        m363 = m347;
                                    }
                                    m379 = m363;
                                    m400 = m379;
                                    m421 = m400;
                                    m442 = m421;
                                }
                                m463 = m442;
                                m485 = m463;
                            }
                            m507 = m485;
                        }
                        m529 = m507;
                    }
                    m552 = m529;
                }
                m572 = JUNK_D(0);
                m582 = m552;
            }
            m602 = m572;
            m612 = m582;
        }
        m632 = m602;
        m642 = m612;
    }
    return m632;
}

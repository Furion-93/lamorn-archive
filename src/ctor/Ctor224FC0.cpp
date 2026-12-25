// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710022553C(u64, void*) __asm__("Fn_710022553C");
u32 Fn_71002258D0(void*, u64, void*, u32, f32, f32, f32) __asm__("Fn_71002258D0");
u32 Fn_LinkChecker_IsLinkReady(u64, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

struct Obj224FC0 {
    u8 mData[1];
};

void Fn_7100224FC0(Obj224FC0* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100224FC0");

// 0x7100224FC0
void Fn_7100224FC0(Obj224FC0* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    At<u32>(frame, 0x8) = 0x0;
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
            if (v2 == 0x5148C30Eu) {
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
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v4, 0x5148C30Eu);
    if (ent0) {
        u64 v5 = (u64)ent0;
        Floats3f r2 = Fn_710022553C(v5, self);
        At<f32>(frame, 0x0) = r2.f0;
        At<f32>(frame, 0x4) = r2.f1;
        At<f32>(frame, 0x8) = r2.f2;
    }
    u64 v12 = At<u64>(a1, 0xF0);
    u64 v13 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m119;
    u64 m125;
    if ((u32)v13 == 0) {
        m119 = v12;
        goto tail2;
    }
    {
        u64 t9 = (u64)(v13 << 2);
        u64 l2 = v12;
        u64 l3 = t9;
        for (;;) {
            u32 v14 = At<u32>((void*)l2, 0x0);
            if (v14 == 0x97EE0FEAu) {
                m119 = l2;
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
        m125 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t11 = (u64)&((f32*)(v12))[v13];
        u64 m122;
        if (m119 == t11) {
            m122 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v15 = At<u64>(a1, 0xB0);
            u64 t12 = (u64)(m119 - v12);
            u64 t13 = (u64)(v15 + t12);
            m122 = t13;
        }
        m125 = m122;
    }
    tail3:;
    u32 v16 = At<u32>((void*)m125, 0x0);
    void* m260;
    u32 m263;
    if ((u32)(v16 + 0x1u) == 0) {
        goto tail4;
    }
    {
        u64 t14 = (u64)((u64)v16 & 0x1FFFFull);
        u64 t15 = (u64)((u64)(u64)self + (t14 << 4));
        u64 t16 = (u64)((u8*)t15) + 0x570160ull;
        u64 v17 = At<u64>((void*)t16, 0x0);
        if (v17 == 0) {
            goto tail4;
        }
        u32 v18 = At<u32>((void*)v17, 0x18);
        if (v18 != v16) {
            goto tail4;
        }
        u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
        u32 t17 = (u32)(v19 & 0x6u);
        if (t17 != 0x2u) {
            goto tail4;
        }
        u64 v20 = At<u64>((void*)v17, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        u32 r3 = ((u32 (*)(u64))v21)(v17);
        if ((u32)r3 != 0x97EE0FEAu) {
            goto tail4;
        }
        u64 v22 = At<u64>((void*)v17, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x10);
        u32 r4 = ((u32 (*)(u64))v23)(v17);
        if ((u32)r4 != 0x97EE0FEAu) {
            goto tail4;
        }
        u32 r5 = Fn_LinkChecker_IsLinkReady(v17, self);
        if (!((((u32)r5 >> 0) & 1) == 0)) {
            goto tail4;
        }
        m260 = a3;
        m263 = 0x0;
        goto tail10;
    }
    tail4:;
    {
        u64 v24 = At<u64>(a1, 0xF0);
        u64 v25 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m157;
        u64 m163;
        if ((u32)v25 == 0) {
            m157 = v24;
            goto tail11;
        }
        {
            u64 t18 = (u64)(v25 << 2);
            u64 l4 = v24;
            u64 l5 = t18;
            for (;;) {
                u32 v26 = At<u32>((void*)l4, 0x0);
                if (v26 == 0x29B889F1u) {
                    m157 = l4;
                    goto tail11;
                } else {
                    u64 t19 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t19;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m163 = (u64)(u64)G_71013CE3C0;
            goto tail12;
        }
        tail11:;
        {
            u64 t20 = (u64)&((f32*)(v24))[v25];
            u64 m160;
            if (m157 == t20) {
                m160 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v27 = At<u64>(a1, 0xB0);
                u64 t21 = (u64)(m157 - v24);
                u64 t22 = (u64)(v27 + t21);
                m160 = t22;
            }
            m163 = m160;
        }
        tail12:;
        u32 v28 = At<u32>((void*)m163, 0x0);
        f32 m216;
        f32 m221;
        f32 m217;
        if ((u32)(v28 + 0x1u) == 0) {
            goto tail13;
        }
        {
            u64 t23 = (u64)((u64)v28 & 0x1FFFFull);
            u64 t24 = (u64)((u64)(u64)self + (t23 << 4));
            u64 t25 = (u64)((u8*)t24) + 0x570160ull;
            u64 v29 = At<u64>((void*)t25, 0x0);
            if (v29 == 0) {
                goto tail13;
            }
            u32 v30 = At<u32>((void*)v29, 0x18);
            if (v30 != v28) {
                goto tail13;
            }
            u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
            u32 t26 = (u32)(v31 & 0x6u);
            if (t26 != 0x2u) {
                goto tail13;
            }
            u64 v32 = At<u64>((void*)v29, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x10);
            u32 r6 = ((u32 (*)(u64))v33)(v29);
            if ((u32)r6 != 0x29B889F1u) {
                goto tail13;
            }
            u64 v34 = At<u64>((void*)v29, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x10);
            u32 r7 = ((u32 (*)(u64))v35)(v29);
            if ((u32)r7 != 0x29B889F1u) {
                goto tail13;
            }
            u32 v36 = (u32)At<u8>((void*)v29, 0x13C);
            if (v36 == 0) {
                goto tail13;
            }
            u32 v37 = (u32)At<u8>((void*)v29, 0x14C);
            if (v37 == 0) {
                goto tail13;
            }
            f64 v38 = At<f64>((void*)v29, 0x130);
            f32 v39 = At<f32>((void*)v29, 0x140);
            f32 v40 = At<f32>((void*)v29, 0x144);
            f32 v41 = At<f32>((void*)v29, 0x148);
            u32 t27 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v38)));
            f32 m188;
            v4f m187;
            f32 m189;
            if ((u32)(0x7F800000u & (u32)~t27) == 0) {
                m188 = 0.0f;
                m187 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m189 = 0.0f;
            } else {
                f32 t28 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)), 1);
                u32 t29 = __builtin_bit_cast(u32, t28);
                f32 m180;
                v4f m179;
                f32 m181;
                if ((u32)(0x7F800000u & (u32)~t29) == 0) {
                    m180 = 0.0f;
                    m179 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m181 = 0.0f;
                } else {
                    u32 v42 = At<u32>((void*)v29, 0x138);
                    u32 t30 = (u32)(v42 & 0x7F800000u);
                    f32 m175;
                    v4f m174;
                    f32 m176;
                    if (t30 == 0x7F800000u) {
                        m175 = 0.0f;
                        m174 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m176 = 0.0f;
                    } else {
                        f32 t31 = __builtin_bit_cast(f32, v42);
                        f32 t32 = t28 * t28;
                        f32 t33 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v38)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v38)), t32);
                        f32 v43 = At<f32>(G_71013BE960, 0);
                        f32 t34 = __builtin_elementwise_fma(t31, t31, t33);
                        f32 m171;
                        v4f m170;
                        f32 m172;
                        if (!(t34 >= v43)) {
                            m171 = 0.0f;
                            m170 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m172 = 0.0f;
                        } else {
                            f64 t35 = __builtin_bit_cast(f64, (u64)v42);
                            v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0))), 1));
                            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t36)), vdup_n_f32(0));
                            v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                            v4f t41 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t40)), vdup_n_f32(0));
                            v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t41)), vdup_n_f32(0));
                            v4f t43 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t40, t42)), vdup_n_f32(0));
                            v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t43)), vdup_n_f32(0));
                            v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
                            v4f t46 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t40, t45)), vdup_n_f32(0));
                            v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t46)), vdup_n_f32(0));
                            v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
                            f32 t49 = vgetq_lane_f32(t48, 2);
                            f32 t50 = vgetq_lane_f32(t48, 1);
                            m171 = t50;
                            m170 = t48;
                            m172 = t49;
                        }
                        m175 = m171;
                        m174 = m170;
                        m176 = m172;
                    }
                    m180 = m175;
                    m179 = m174;
                    m181 = m176;
                }
                m188 = m180;
                m187 = m179;
                m189 = m181;
            }
            f32 t51 = v40 * m188;
            f32 t52 = __builtin_elementwise_fma(v39, vgetq_lane_f32(m187, 0), t51);
            u64 v44 = At<u64>(a1, 0x38);
            f32 v45 = At<f32>(a3, 0x0);
            f32 v46 = At<f32>(a3, 0x4);
            f32 t53 = __builtin_elementwise_fma(v41, m189, t52);
            f32 v47 = At<f32>((void*)v44, 0x3C);
            f32 v48 = At<f32>((void*)v44, 0x40);
            f32 v49 = At<f32>((void*)v44, 0x44);
            f32 v50 = At<f32>(a3, 0x8);
            f32 t54 = v48 + v46;
            f32 t55 = v45 + v47;
            f32 t56 = v49 + v50;
            f32 t57 = m188 * t54;
            f32 t58 = __builtin_elementwise_fma(vgetq_lane_f32(m187, 0), t55, t57);
            f32 t59 = __builtin_elementwise_fma(m189, t56, t58);
            f32 t60 = t59 - t53;
            f32 t61 = t60 * 0.0f;
            f32 t62 = v46 - t60;
            f32 t63 = v45 - t61;
            f32 t64 = v50 - t61;
            m216 = t63;
            m221 = t62;
            m217 = t64;
            goto tail15;
        }
        tail13:;
        {
            f32 v51 = At<f32>(a3, 0x0);
            f32 v52 = At<f32>(a3, 0x4);
            f32 v53 = At<f32>(a3, 0x8);
            m216 = v51;
            m221 = v52;
            m217 = v53;
        }
        tail15:;
        At<f32>(a3, 0x0) = m216;
        At<f32>(a3, 0x4) = m221;
        At<f32>(a3, 0x8) = m217;
        m260 = a3;
        m263 = 0x1;
    }
    tail10:;
    u32 r8 = Fn_71002258D0((frame + 0x0), a2, m260, (u64)m263, f2, f0, f1);
    u64 v54 = At<u64>(a1, 0xF0);
    u64 v55 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m273;
    u64 m279;
    if ((u32)v55 == 0) {
        m273 = v54;
        goto tail16;
    }
    {
        u64 t65 = (u64)(v55 << 2);
        u64 l6 = v54;
        u64 l7 = t65;
        for (;;) {
            u32 v56 = At<u32>((void*)l6, 0x0);
            if (v56 == 0x29B889F1u) {
                m273 = l6;
                goto tail16;
            } else {
                u64 t66 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t66;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        m279 = (u64)(u64)G_71013CE3C0;
        goto tail17;
    }
    tail16:;
    {
        u64 t67 = (u64)&((f32*)(v54))[v55];
        u64 m276;
        if (m273 == t67) {
            m276 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v57 = At<u64>(a1, 0xB0);
            u64 t68 = (u64)(m273 - v54);
            u64 t69 = (u64)(v57 + t68);
            m276 = t69;
        }
        m279 = m276;
    }
    tail17:;
    u32 v58 = At<u32>((void*)m279, 0x0);
    u32 m335;
    EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)self, v58, 0x29B889F1u);
    if (!ent1) {
        m335 = r8;
    } else {
        u32 m322;
        u32 m309;
        u32 m301;
        u64 v59 = (u64)ent1;
        u32 r10 = 0x29B889F1u;
        u32 v66 = (u32)At<u8>((void*)v59, 0x15C);
        if (!(v66 == 0)) {
            f32 v67 = At<f32>((void*)v59, 0x150);
            f32 v68 = At<f32>((void*)v59, 0x154);
            f32 v69 = At<f32>((void*)v59, 0x158);
            f32 v70 = At<f32>((void*)m260, 0x0);
            f32 v71 = At<f32>((void*)m260, 0x4);
            f32 t74 = v67 + v70;
            f32 t75 = v68 + v71;
            At<f32>((void*)m260, 0x0) = t74;
            At<f32>((void*)m260, 0x4) = t75;
            f32 v72 = At<f32>((void*)m260, 0x8);
            f32 t76 = v69 + v72;
            At<f32>((void*)m260, 0x8) = t76;
        }
        m301 = r10;
        m309 = m301;
        m322 = m309;
        m335 = m322;
    }
}

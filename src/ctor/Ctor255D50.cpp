// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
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
extern const f32 G_71013BE81C __asm__("g_71013BE81C");
extern const f32 G_71013BE988 __asm__("g_71013BE988");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEDE8 __asm__("g_71013BEDE8");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71002546EC(u64, void*) __asm__("Fn_71002546EC");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");

struct Obj255D50 {
    u8 mPad0[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

f32 Get255D50(Obj255D50* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1);

// 0x7100255D50
f32 Get255D50(Obj255D50* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1) {
    u64 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkE8;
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
            if (v2 == 0x21C57D2Bu) {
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
        u64 t2 = (u64)(v0 + (v1 << 2));
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = self->mUnkB0;
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    f32 m155;
    u64 m136;
    u64 m167;
    if ((u32)(v4 + 0x1u) == 0) {
        m136 = (u64)(u64)self;
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            m136 = (u64)(u64)self;
            goto tail2;
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m136 = (u64)(u64)self;
            goto tail2;
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t8 = (u32)(v7 & 0x6u);
        if (t8 != 0x2u) {
            m136 = (u64)(u64)self;
            goto tail2;
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r0 != 0x21C57D2Bu) {
            m136 = r0;
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        if ((u32)r1 != 0x21C57D2Bu) {
            m136 = r1;
            goto tail2;
        }
        f32 v12 = At<f32>(a2, 0x0);
        f32 t9 = __builtin_fabsf(v12);
        f32 v13 = G_71013BEC88;
        f32 m117;
        u64 m125;
        if (t9 < v13) {
            f32 v14 = At<f32>(a2, 0x4);
            f32 t10 = __builtin_fabsf(v14);
            if (!(t10 < v13)) {
                goto tail6;
            } else {
                f32 v15 = At<f32>(a2, 0x8);
                f32 t11 = __builtin_fabsf(v15);
                if (!(t11 < v13)) {
                    goto tail6;
                } else {
                    m136 = r1;
                    goto tail2;
                }
            }
        } else {
            goto tail6;
        }
        tail6:;
        {
            f32 v16 = At<f32>(a3, 0x0);
            f32 v17 = At<f32>(a3, 0x4);
            f32 t12 = __builtin_fabsf(v16);
            f32 m16;
            f32 m106;
            u64 m114;
            if (!(t12 < v13)) {
                m16 = t12;
                goto tail9;
            } else {
                f32 t13 = __builtin_fabsf(v17);
                if (!(t13 < v13)) {
                    m16 = t13;
                    goto tail9;
                } else {
                    f32 v18 = At<f32>(a3, 0x8);
                    f32 t14 = __builtin_fabsf(v18);
                    if (t14 < v13) {
                        m136 = r1;
                        goto tail2;
                    } else {
                        m16 = t14;
                        goto tail9;
                    }
                }
            }
            tail9:;
            {
                f32 t15 = v16 * v16;
                f32 t16 = __builtin_elementwise_fma(v17, v17, t15);
                f32 v19 = At<f32>(a3, 0x8);
                f32 t17 = __builtin_elementwise_fma(v19, v19, t16);
                v4f m17;
                f32 m18;
                if (!(t17 > 0.0f)) {
                    m17 = vsetq_lane_f32(m16, vdupq_n_f32(0), 0);
                    m18 = 0.0f;
                } else {
                    v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v20 = G_71013BF2E0;
                    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t18, 0);
                    v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                    f32 t28 = t17 * vgetq_lane_f32(t27, 0);
                    m17 = t27;
                    m18 = t28;
                }
                f32 v21 = At<f32>(a2, 0x8);
                f32 t29 = -(v19 * v12);
                u64 v22 = self->mUnkF0;
                u64 v23 = (u64)(s32)self->mUnkE8;
                u64 m23;
                u64 m29;
                if ((u32)v23 == 0) {
                    m23 = v22;
                    goto tail12;
                }
                {
                    u64 t30 = (u64)(v23 << 2);
                    u64 l2 = v22;
                    u64 l3 = t30;
                    for (;;) {
                        u32 v24 = At<u32>((void*)l2, 0x0);
                        if (v24 == 0xD77368BBu) {
                            m23 = l2;
                            goto tail12;
                        } else {
                            u64 t31 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t31;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m29 = (u64)(u64)G_71013CE3C0;
                    goto tail13;
                }
                tail12:;
                {
                    u64 t32 = (u64)&((f32*)(v22))[v23];
                    u64 m26;
                    if (m23 == t32) {
                        m26 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v25 = self->mUnkB0;
                        u64 t33 = (u64)(m23 - v22);
                        u64 t34 = (u64)(v25 + t33);
                        m26 = t34;
                    }
                    m29 = m26;
                }
                tail13:;
                f32 t35 = __builtin_elementwise_fma(v21, v16, t29);
                f32 v26 = At<f32>((void*)v5, 0x1C8);
                u32 v27 = At<u32>((void*)m29, 0x0);
                f32 m94;
                if ((u32)(v27 + 0x1u) == 0) {
                    m94 = 1.0f;
                } else {
                    u64 t36 = (u64)((u64)v27 & 0x1FFFFull);
                    u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
                    u64 v28 = At<u64>((void*)t38, 0x0);
                    f32 m81;
                    if (v28 == 0) {
                        m81 = 1.0f;
                    } else {
                        u32 v29 = At<u32>((void*)v28, 0x18);
                        f32 m68;
                        if (v29 != v27) {
                            m68 = 1.0f;
                        } else {
                            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                            u32 t39 = (u32)(v30 & 0x6u);
                            f32 m55;
                            if (t39 != 0x2u) {
                                m55 = 1.0f;
                            } else {
                                u64 v31 = At<u64>((void*)v28, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x10);
                                u32 r2 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v32)(v28, v16, t29, v21, v19, vgetq_lane_f32(m17, 0), JUNK_S(5), JUNK_S(6));
                                f32 m47;
                                if (r2 != 0xD77368BBu) {
                                    m47 = 1.0f;
                                } else {
                                    u64 v33 = At<u64>((void*)v28, 0x0);
                                    u64 v34 = At<u64>((void*)v33, 0x10);
                                    u32 r3 = ((u32 (*)(u64))v34)(v28);
                                    f32 m39;
                                    if (r3 != 0xD77368BBu) {
                                        m39 = 1.0f;
                                    } else {
                                        u64 r4 = Fn_71002546EC(v28, a1);
                                        u32 v35 = (u32)At<u8>((void*)v28, 0x783);
                                        f32 m36;
                                        if (v35 != 0) {
                                            f32 v36 = At<f32>((void*)r4, 0x228);  // cold
                                            f32 t40 = -(v36);  // cold
                                            m36 = t40;  // cold
                                        } else {
                                            f32 v37 = At<f32>((void*)r4, 0x224);
                                            m36 = v37;
                                        }
                                        m39 = m36;
                                    }
                                    m47 = m39;
                                }
                                m55 = m47;
                            }
                            m68 = m55;
                        }
                        m81 = m68;
                    }
                    m94 = m81;
                }
                f32 t41 = -(m94);
                f32 t42 = v26 * f0;
                f32 t43 = (t35 >= 0.0f) ? t41 : m94;
                f32 t44 = m18 * m18;
                f32 r5 = Fn_atan2f(t44, t42);
                u64 xj5_0 = JUNK_X(0);
                f32 t45 = t43 * r5;
                f32 v38 = G_71013BEDE8;
                f32 t46 = v38 - t45;
                f32 t47 = (t46 >= 0.0f) ? v38 : t45;
                f32 t48 = t47 + v38;
                f32 v39 = G_71013BE81C;
                f32 t49 = (t48 >= 0.0f) ? v39 : t47;
                m106 = t49;
                m114 = xj5_0;
            }
            m117 = m106;
            m125 = m114;
        }
        m155 = m117;
        m167 = m125;
        goto tail14;
    }
    tail2:;
    {
        f32 v40 = G_71013BE988;
        f32 t50 = f1 * v40;
        m155 = t50;
        m167 = m136;
    }
    tail14:;
    return m155;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710099E640[] __asm__("g_710099E640");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20EC[] __asm__("g_71013D20EC");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern u8 G_71019C6E78[] __asm__("g_71019C6E78");
extern u8 G_71019C7128[] __asm__("g_71019C7128");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_FindLinkedPart2DBCD0(void*, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");
u64 Fn_Get2B9020(void*, void*, u64, void*, void*, f32) __asm__("_Z9Get2B9020P9Obj2B9020PhS1_S1_S1_f");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj2B8AC0 {
    u8 mPad0[0x6F0178];
    u64 mUnk6F0178;  // 0x6F0178
    u8 mPad6F0180[0xE8];
    u64 mUnk6F0268;  // 0x6F0268
};

u32 Fn_71002B8AC0(Obj2B8AC0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71002B8AC0");

// 0x71002B8AC0
u32 Fn_71002B8AC0(Obj2B8AC0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x150];
    f32 v0 = At<f32>(a1, 0x28);
    f32 v1 = At<f32>(a1, 0x1C);
    f32 t0 = v0 - v1;
    u32 t1 = __builtin_bit_cast(u32, t0);
    f32 m65;
    f32 m66;
    f32 m67;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m65 = v1;  // cold
        m66 = f2;  // cold
        m67 = f3;  // cold
        goto tail0;  // cold
    } else {
        f32 v2 = At<f32>(a1, 0x2C);
        f32 v3 = At<f32>(a1, 0x20);
        f32 t2 = v2 - v3;
        u32 t3 = __builtin_bit_cast(u32, t2);
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m65 = t2;
            m66 = v3;
            m67 = f3;
            goto tail0;
        } else {
            f32 v4 = At<f32>(a1, 0x30);
            f32 v5 = At<f32>(a1, 0x24);
            f32 t4 = v4 - v5;
            u32 t5 = __builtin_bit_cast(u32, t4);
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m65 = t2;
                m66 = t4;
                m67 = v5;
                goto tail0;
            } else {
                f32 t6 = t2 * t2;
                f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 v6 = G_71013BE960;
                f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                if (!(t8 >= v6)) {
                    m65 = t2;
                    m66 = t4;
                    m67 = t8;
                    goto tail0;
                } else {
                    f64 t9 = __builtin_bit_cast(f64, (u64)t5);
                    u64 v7 = At<u64>(a1, 0x1C);
                    u32 v8 = At<u32>(a1, 0x24);
                    At<u64>(frame, 0x20) = v7;
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                    At<u32>(frame, 0x28) = v8;
                    u64 v9 = At<u64>(a1, 0x28);
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    u32 v10 = At<u32>(a1, 0x30);
                    At<u64>(frame, 0x38) = v9;
                    At<u32>(frame, 0x40) = v10;
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t12)), vdup_n_f32(0));
                    v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t10), 1));
                    f32 t15 = t0 * t0;
                    v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vmulxq_laneq_f32(t14, t23, 0);
                    At<f64>(frame, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(t24), 0);
                    At<f32>(frame, 0x34) = vgetq_lane_f32(t24, 2);
                    f32 t25 = __builtin_elementwise_fma(t2, t2, t15);
                    f32 t26 = __builtin_elementwise_fma(t4, t4, t25);
                    f32 m3;
                    if (!(t26 > 0.0f)) {
                        m3 = 0.0f;
                    } else {
                        v4f t27 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v11 = G_71013BF2E0;
                        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t27, 0);
                        v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(t28, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vrsqrte_f32(vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                        f32 t37 = t26 * vgetq_lane_f32(t36, 0);
                        m3 = t37;
                    }
                    u64 v12 = self->mUnk6F0268;
                    f32 t38 = 1.0f / m3;
                    f32 t39 = t0 * t38;
                    f32 t40 = t2 * t38;
                    f32 t41 = t4 * t38;
                    At<f32>(frame, 0x14) = t39;
                    At<f32>(frame, 0x18) = t40;
                    At<f32>(frame, 0x1C) = t41;
                    u8 t42 = __atomic_load_n((u8*)(G_71019C7128 + 0x28), __ATOMIC_ACQUIRE);
                    u64 m15;
                    if ((((u32)t42 >> 0) & 1) == 0) {
                        u64 r0 = Fn___cxa_guard_acquire(G_71019C7128 + 0x28);
                        u64 m9;
                        if ((u32)r0 == 0) {
                            m9 = r0;
                        } else {
                            At<u8>(G_71019C6E78, 0x18) = 0x0;
                            At<void*>(G_71019C7128, 0x10) = (G_71019C6E78 + 0x2C);
                            At<u32>(G_71019C6E78, 0x20) = 0x0;
                            At<u8>(G_71019C6E78, 0x24) = 0x0;
                            At<u32>(G_71019C6E78, 0x28) = 0x0;
                            At<u64>(G_71019C7128, 0) = 0x0;
                            At<u64>(G_71019C7128, 0x8) = 0x0;
                            At<u64>(G_71019C7128, 0x18) = 0x0;
                            At<u32>(G_71019C7128, 0x20) = 0xFFFFFFFF;
                            Fn_7100015B50(G_710099E640, G_71019C6E78, G_71017725E0);
                            u64 r2 = Fn___cxa_guard_release(G_71019C7128 + 0x28);
                            m9 = r2;
                        }
                        m15 = m9;
                    } else {
                        m15 = (u64)(u64)self;
                    }
                    u64 v13 = At<u64>((void*)v12, 0x98);
                    u64 m17;
                    if (v13 != 0) {
                        m17 = v13;
                    } else {
                        m17 = (u64)(u64)G_71019C6E78;
                    }
                    u32 v14 = At<u32>((void*)m17, 0x2CC);
                    u32 v15 = At<u32>(a1, 0x48);
                    u32 m63;
                    if ((u32)(v15 & v14) == 0) {
                        goto tail2;
                    }
                    {
                        u64 v16 = self->mUnk6F0178;
                        u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x60);
                        if ((u32)v17 == 0) {
                            goto tail2;
                        }
                        u64 v18 = At<u64>((void*)v16, 0x68);
                        u64 t43 = (u64)(v18 + (v17 << 4));
                        u64 t44 = (u64)(v17 << 4);
                        u64 l0 = v18;
                        u64 l1 = t44;
                        for (;;) {
                            u64 v19 = At<u64>((void*)l0, 0x0);
                            if (v19 == 0) {
                                goto tail4;
                            } else {
                                u64 v20 = At<u64>((void*)v19, 0x10);
                                if (v20 != 0) {
                                    At<void*>(frame, 0xE8) = (u8*)v19 + 0x10;
                                    At<void*>(frame, 0x8) = (u8*)self + 0x570160;
                                    u64 l2 = m15;
                                    u64 l3 = l0;
                                    u64 l4 = v20;
                                    for (;;) {
                                        u64 v21 = At<u64>(frame, 0xE8);
                                        u64 t45 = (u64)((l4 != 0x0ull) ? (u64)((u64)l4 + 0x40) : v21);
                                        u64 v22 = At<u64>((void*)t45, 0x0);
                                        u32 m23;
                                        u64 m21;
                                        u64 m22;
                                        if (v22 == 0) {
                                            u32 m20;
                                            u64 m18;
                                            u64 m19;
                                            u64 l5 = l3;
                                            for (;;) {
                                                if ((u8*)((u64)l5 + 0x10) == (u8*)t43) {
                                                    m20 = 0x1;
                                                    m18 = t43;
                                                    m19 = 0x0;
                                                    break;
                                                } else {
                                                    u64 v23 = At<u64>((void*)l5, 0x10);
                                                    if (v23 == 0) {
                                                        l5 = (u64)((u64)l5 + 0x10);
                                                        continue;
                                                    } else {
                                                        u64 v24 = At<u64>((void*)v23, 0x10);
                                                        if (v24 == 0) {
                                                            l5 = (u64)((u64)l5 + 0x10);
                                                            continue;
                                                        } else {
                                                            At<void*>(frame, 0xE8) = (u8*)v23 + 0x10;
                                                            m20 = 0x0;
                                                            m18 = (u64)((u64)l5 + 0x10);
                                                            m19 = v24;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m23 = m20;
                                            m21 = m18;
                                            m22 = m19;
                                        } else {
                                            m23 = 0x0;
                                            m21 = l3;
                                            m22 = v22;
                                        }
                                        u64 v25 = At<u64>((void*)l4, 0x20);
                                        u64 v26 = At<u64>((void*)v25, 0xD0);
                                        u64 v27 = (u64)(s32)At<u32>((void*)v25, 0xC8);
                                        u64 m26;
                                        u64 m31;
                                        if ((u32)v27 == 0) {
                                            m26 = v26;
                                            goto tail5;
                                        }
                                        {
                                            u64 t46 = (u64)(v27 << 2);
                                            u64 l6 = v26;
                                            u64 l7 = t46;
                                            for (;;) {
                                                u32 v28 = At<u32>((void*)l6, 0x0);
                                                if (v28 == 0xAFD50F72u) {
                                                    m26 = l6;
                                                    goto tail5;
                                                } else {
                                                    u64 t47 = (u64)(l7 - 0x4ull);
                                                    if (l7 != 0x4ull) {
                                                        u64 nl6 = (u64)((u64)l6 + 0x4);
                                                        u64 nl7 = t47;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m31 = (u64)(u64)G_71013CE3C0;
                                            goto tail6;
                                        }
                                        tail5:;
                                        {
                                            u64 t48 = (u64)&((f32*)(v26))[v27];
                                            u64 m28;
                                            if (m26 == t48) {
                                                m28 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v29 = At<u64>((void*)v25, 0xB0);
                                                u64 t49 = (u64)(m26 - v26);
                                                u64 t50 = (u64)(v29 + t49);
                                                m28 = t50;
                                            }
                                            m31 = m28;
                                        }
                                        tail6:;
                                        u32 v30 = At<u32>((void*)m31, 0x0);
                                        u64 m34;
                                        u64 m32;
                                        u64 m33;
                                        if ((u32)(v30 + 0x1u) == 0) {
                                            m32 = l2;
                                            goto tail7;
                                        }
                                        {
                                            u64 v31 = At<u64>(frame, 0x8);
                                            u64 t51 = (u64)((u64)v30 & 0x1FFFFull);
                                            u64 t52 = (u64)(t51 << 4);
                                            u64 t53 = (u64)((u8*)v31) + t52;
                                            u64 v32 = At<u64>((void*)t53, 0x0);
                                            if (v32 == 0) {
                                                m32 = l2;
                                                goto tail7;
                                            }
                                            u32 v33 = At<u32>((void*)v32, 0x18);
                                            if (v33 != v30) {
                                                m32 = l2;
                                                goto tail7;
                                            }
                                            u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                            u32 t54 = (u32)(v34 & 0x6u);
                                            if (t54 != 0x2u) {
                                                m32 = l2;
                                                goto tail7;
                                            }
                                            u64 v35 = At<u64>((void*)v32, 0x0);
                                            u64 v36 = At<u64>((void*)v35, 0x10);
                                            u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v36)(v32, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                            if ((u32)r3 != 0xAFD50F72u) {
                                                m32 = r3;
                                                goto tail7;
                                            }
                                            m34 = v32;
                                            m33 = r3;
                                            goto tail9;
                                        }
                                        tail7:;
                                        {
                                            m34 = 0x0;
                                            m33 = m32;
                                        }
                                        tail9:;
                                        u64 t55 = (u64)((m34 == 0x0ull) ? (u64)(u64)(G_71013D20EC + 0x10) : (u64)((u64)m34 + 0x38));
                                        u32 v37 = At<u32>(a1, 0x48);
                                        u32 v38 = At<u32>((void*)t55, 0x0);
                                        u64 m37;
                                        if ((u32)(v37 & v38) == 0) {
                                            m37 = m33;
                                            goto tail10;
                                        } else {
                                            u64 v39 = At<u64>(a1, 0x40);
                                            if (v39 != 0) {
                                                u64 r4 = Fn_FindLinkedPart2DBCD0(self, v25);
                                                At<u8>(frame, 0xD0) = 0x0;
                                                At<void*>(frame, 0x90) = G_71017F3AB0;
                                                At<u64>(frame, 0x98) = v25;
                                                u64 m35;
                                                if (r4 != 0) {
                                                    At<u8>(frame, 0x88) = 0x0;
                                                    At<void*>(frame, 0x48) = G_71017BF900;
                                                    At<u64>(frame, 0x50) = r4;
                                                    u64 v40 = At<u64>((void*)v39, 0x0);
                                                    m35 = v40;
                                                } else {
                                                    u64 v41 = At<u64>((void*)v39, 0x0);
                                                    m35 = v41;
                                                }
                                                u64 v42 = At<u64>((void*)m35, 0x28);
                                                u64 r5 = ((u64 (*)(u64, void*, void*, u64))v42)(v39, self, (frame + 0x90), 0x0);
                                                if ((((u32)r5 >> 0) & 1) != 0) {
                                                    goto tail11;
                                                } else {
                                                    m37 = r5;
                                                    goto tail10;
                                                }
                                            } else {
                                                goto tail11;
                                            }
                                            tail11:;
                                            {
                                                u64 r6 = Fn_Get2B9020(self, a1, v25, (frame + 0x20), (frame + 0x14), m3);
                                                if ((((u32)r6 >> 0) & 1) != 0) {
                                                    break;
                                                } else {
                                                    m37 = r6;
                                                    goto tail10;
                                                }
                                            }
                                        }
                                        tail10:;
                                        {
                                            if (m23 == 0) {
                                                u64 nl2 = m37;
                                                u64 nl3 = m21;
                                                u64 nl4 = m22;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                goto tail2;
                                            }
                                        }
                                    }
                                    break;
                                } else {
                                    goto tail4;
                                }
                            }
                            tail4:;
                            {
                                u64 t56 = (u64)(l1 - 0x10ull);
                                if (l1 != 0x10ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x10);
                                    u64 nl1 = t56;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    goto tail2;
                                }
                            }
                        }
                        m63 = 0x1;
                        goto tail15;
                    }
                    tail2:;
                    {
                        u64 v43 = self->mUnk6F0268;
                        u32 v44 = At<u32>((void*)v43, 0x94);
                        u64 m53;
                        if (v44 == 0) {
                            m53 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v45 = At<u64>((void*)v43, 0x78);
                            u64 v46 = At<u64>((void*)v43, 0x80);
                            u64 v47 = (u64)(s32)At<u32>((void*)v43, 0x90);
                            u64 t57 = (u64)(v46 - v47);
                            u64 t58 = (u64)((v46 < v47) ? v46 : t57);
                            u64 t59 = (u64)(v45 + (t58 << 2));
                            m53 = t59;
                        }
                        u32 v48 = At<u32>((void*)m53, 0x0);
                        void* m60;
                        if ((u32)(v48 + 0x1u) == 0) {
                            goto tail16;
                        }
                        {
                            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)self, v48, 0x3BBBE401u);
                            if (!ent0) {
                                goto tail16;
                            } else {
                                u64 v49 = (u64)ent0;
                                u64 v54 = At<u64>((void*)v49, 0x30);
                                m60 = (u8*)v54 + 0x18;
                                goto tail19;
                            }
                        }
                        tail16:;
                        {
                            m60 = G_71013D20EC;
                        }
                        tail19:;
                        u32 v55 = At<u32>((void*)m60, 0x0);
                        u32 v56 = At<u32>(a1, 0x48);
                        u32 m62;
                        if (!((u32)(v56 & v55) != 0)) {
                            goto tail20;
                        }
                        {
                            u64 v57 = self->mUnk6F0268;
                            u64 v58 = At<u64>((void*)v57, 0x20);
                            if (v58 == 0) {
                                goto tail20;
                            }
                            u64 r8 = Fn_Get2B9020(self, a1, v58, (frame + 0x20), (frame + 0x14), m3);
                            if ((((u32)r8 >> 0) & 1) == 0) {
                                goto tail20;
                            }
                            m62 = 0x1;
                            goto tail21;
                        }
                        tail20:;
                        {
                            m62 = 0x0;
                        }
                        tail21:;
                        m63 = m62;
                    }
                    tail15:;
                    return m63;
                }
            }
        }
    }
    tail0:;
    {
        return 0x0;
    }
}

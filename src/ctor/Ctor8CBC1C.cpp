// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_Owner8CBF80_FindEntry(u64, void*) __asm__("_ZN11Owner8CBF809FindEntryEP13Context8CBF80");

struct Obj8CBC1C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x58];
    u64 mUnk78;  // 0x78
};

struct Ret8CBC1C {
    u8 mPad0[0x18];
};

Ret8CBC1C Init8CBC1C(Obj8CBC1C* self, u8* a1);

// 0x71008CBC1C
Ret8CBC1C Init8CBC1C(Obj8CBC1C* self, u8* a1) {
    Ret8CBC1C ret;
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u64 v2 = At<u64>(G_71013C2E70, 0x10);
    At<u64>(&ret, 0x10) = v2;
    u64 v3 = At<u64>(a1, 0x10);
    u64 v4 = At<u64>((void*)v3, 0x8);
    At<u64>(&ret, 0x0) = v0;
    At<u64>(&ret, 0x8) = v1;
    u64 t0 = (u64)((u8*)v4) + 0x7F5D8ull;
    u64 v5 = At<u64>((void*)t0, 0x0);
    u64 m63;
    if (v5 == 0) {
        m63 = (u64)(u64)self;
    } else {
        u64 v6 = self->mUnk78;
        u64 t1 = (u64)((u64)(u64)self + 0x3CE0ull);
        u64 t2 = (u64)((v6 == 0x0ull) ? t1 : (u64)((u64)v6 + 0x1B4));
        u32 v7 = At<u32>((void*)t2, 0x0);
        u64 m33;
        u64 m61;
        if (v7 == 0x1u) {
            m33 = (u64)(u64)self;
            goto tail0;
        }
        {
            u32 t3 = (u32)(v7 - 0x3u);
            u64 m22;
            u64 m30;
            if (t3 < 0x3u) {
                m22 = (u64)(u64)self;
                goto tail1;
            }
            {
                u32 t4 = (u32)(v7 - 0x7u);
                if (!((t4 >= 0x4u) ? v7 != 0x0u : 0)) {
                    u64 t5 = (u64)(a1) + 0x6F0260ull;
                    u64 v8 = At<u64>((void*)t5, 0x0);
                    u64 m1;
                    if (v6 == 0) {
                        u64 t6 = (u64)((u64)(u64)self + 0x3CD0ull);
                        m1 = t6;
                    } else {
                        m1 = (u64)((u64)v6 + 0xC8);
                    }
                    u64 v9 = At<u64>((void*)v8, 0x30);
                    u64 v10 = At<u64>((void*)v8, 0x38);
                    u64 m11;
                    u64 m9;
                    if (v9 == v10) {
                        goto tail2;
                    }
                    {
                        u64 v11 = At<u64>((void*)m1, 0x0);
                        u64 m6;
                        u64 m3;
                        u64 l0 = (u64)(u64)self;
                        u64 l1 = v9;
                        for (;;) {
                            u64 v12 = At<u64>((void*)l1, 0x10);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            if (v13 == v11) {
                                u64 v14 = At<u64>((void*)v12, 0x18);
                                u64 v15 = At<u64>((void*)m1, 0x8);
                                if (v14 != v15) {
                                    goto tail3;
                                } else {
                                    u64 v16 = At<u64>((void*)l1, 0x18);
                                    m6 = v16;
                                    m3 = v12;
                                    break;
                                }
                            } else {
                                goto tail3;
                            }
                            tail3:;
                            {
                                u64 v17 = At<u64>((void*)l1, 0x8);
                                if (v17 != v10) {
                                    u64 nl0 = v12;
                                    u64 nl1 = v17;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    goto tail2;
                                }
                            }
                        }
                        m11 = m6;
                        m9 = m3;
                        goto tail5;
                    }
                    tail2:;
                    {
                        m11 = (u64)(u64)G_7101825338;
                        m9 = 0x0;
                    }
                    tail5:;
                    for (;;) {
                        u32 t7 = __atomic_load_n((u32*)((u8*)m11 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)(t7 + 0x1u);
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m11 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m14;
                    for (;;) {
                        u32 t11 = __atomic_load_n((u32*)((u8*)m11 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = (u32)(t11 - 0x1u);
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m11 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t14 != 0) {
                            continue;
                        } else {
                            m14 = t12;
                            break;
                        }
                    }
                    u64 m20;
                    if ((s32)m14 <= (s32)0x0u) {
                        u64 v18 = At<u64>((void*)m11, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x8);
                        ((void (*)(u64))v19)(m11);
                        m20 = m9;
                    } else {
                        m20 = m9;
                    }
                    if (m20 == 0) {
                        m22 = m20;
                        goto tail1;
                    } else {
                        u64 l2 = m20;
                        for (;;) {
                            u64 v20 = At<u64>((void*)l2, 0x78);
                            u64 t15 = (u64)(l2 + 0x3CE0ull);
                            u64 t16 = (u64)((v20 == 0x0ull) ? t15 : (u64)((u64)v20 + 0x1B4));
                            u32 v21 = At<u32>((void*)t16, 0x0);
                            if (v21 != 0x1u) {
                                u64 r1 = Fn_Owner8CBF80_FindEntry(l2, a1);
                                if (r1 != 0) {
                                    l2 = r1;
                                    continue;
                                } else {
                                    m22 = r1;
                                    goto tail1;
                                }
                            } else {
                                m33 = l2;
                                goto tail0;
                            }
                        }
                    }
                }
                m30 = (u64)(u64)self;
                goto tail7;
            }
            tail1:;
            {
                u64 v22 = (u64)(s32)At<u32>((void*)v5, 0x0);
                if (!((u32)v22 == 0)) {
                    u64 v23 = At<u64>((void*)v5, 0x8);
                    u64 t17 = (u64)((u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x258u);
                    u64 v24 = self->mUnk10;
                    u64 v25 = self->mUnk18;
                    u64 l3 = v23;
                    u64 l4 = t17;
                    for (;;) {
                        u64 v26 = At<u64>((void*)l3, 0x0);
                        if (v26 == v24) {
                            u64 v27 = At<u64>((void*)l3, 0x8);
                            if (v27 != v25) {
                                goto tail8;
                            } else {
                                u64 v28 = At<u64>((void*)l3, 0x78);
                                u64 v29 = At<u64>((void*)l3, 0x80);
                                u64 v30 = At<u64>((void*)l3, 0x88);
                                At<u64>(&ret, 0x0) = v28;
                                At<u64>(&ret, 0x8) = v29;
                                At<u64>(&ret, 0x10) = v30;
                                break;
                            }
                        } else {
                            goto tail8;
                        }
                        tail8:;
                        {
                            u64 t18 = (u64)(l4 - 0x258ull);
                            if (l4 != 0x258ull) {
                                u64 nl3 = (u64)((u64)l3 + 0x258);
                                u64 nl4 = t18;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                m30 = m22;
            }
            tail7:;
            m61 = m30;
            goto tail10;
        }
        tail0:;
        {
            u64 v31 = (u64)(s32)At<u32>((void*)v5, 0x0);
            if (!((u32)v31 == 0)) {
                u64 v32 = At<u64>((void*)v5, 0x8);
                u64 t19 = (u64)((u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x258u);
                u64 v33 = self->mUnk10;
                u64 v34 = self->mUnk18;
                u64 l5 = t19;
                u64 l6 = v32;
                for (;;) {
                    u64 v35 = At<u64>((void*)l6, 0x0);
                    if (v35 == v33) {
                        u64 v36 = At<u64>((void*)l6, 0x8);
                        if (v36 != v34) {
                            goto tail11;
                        } else {
                            u64 v37 = At<u64>((void*)m33, 0x88);
                            u64 v38 = At<u64>((void*)v37, 0x38);
                            u64 v39 = At<u64>((void*)v38, 0x40);
                            if (v39 == 0) {
                                break;
                            } else {
                                u64 v40 = At<u64>((void*)v39, 0x10);
                                if (v40 == 0) {
                                    break;
                                } else {
                                    u64 t20 = (u64)((u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x258u);
                                    u64 l7 = v40;
                                    for (;;) {
                                        u64 v41 = At<u64>((void*)l7, 0x30);
                                        u64 v42 = At<u64>((void*)v41, 0x8);
                                        u64 l8 = (u64)((u64)v32 + 0x8C);
                                        u64 l9 = t20;
                                        for (;;) {
                                            u64 v43 = At<u64>((void*)l8, -0x8C);
                                            if (v43 == v42) {
                                                u64 v44 = At<u64>((void*)l8, -0x84);
                                                u64 v45 = At<u64>((void*)v41, 0x10);
                                                if (v44 != v45) {
                                                    goto tail12;
                                                } else {
                                                    u32 v46 = At<u32>((void*)l8, -0x18);
                                                    u32 v47 = At<u32>((void*)l6, 0x74);
                                                    if (v46 != v47) {
                                                        break;
                                                    } else {
                                                        f32 v48 = At<f32>((void*)l8, -0x14);
                                                        f32 v49 = At<f32>((void*)l8, -0x10);
                                                        f32 v50 = At<f32>((void*)l8, -0xC);
                                                        f32 v51 = At<f32>((void*)l8, -0x8);
                                                        f32 t21 = v51 - v48;
                                                        f32 v52 = At<f32>((void*)l8, -0x4);
                                                        f32 t22 = v52 - v49;
                                                        f32 v53 = At<f32>((void*)l8, 0x0);
                                                        f32 t23 = t21 - t22;
                                                        f32 t24 = v53 - v50;
                                                        f32 t25 = (t23 >= 0.0f) ? t22 : t21;
                                                        f32 t26 = t25 - t24;
                                                        f32 t27 = (t26 >= 0.0f) ? t24 : t25;
                                                        if (t27 < 0.0f) {
                                                            break;
                                                        } else {
                                                            f64 v54 = At<f64>(&ret, 0xC);
                                                            f64 v55 = At<f64>((void*)l8, -0x14);
                                                            u64 v56 = At<u64>(&ret, 0x0);
                                                            u64 v57 = At<u64>(&ret, 0x8);
                                                            u32 v58 = At<u32>(&ret, 0x14);
                                                            v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v50, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                            v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            f64 t30 = __builtin_bit_cast(f64, (u64)v58);
                                                            At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t29), 0);
                                                            v4f t31 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0))), 1));
                                                            v4f t32 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), t31);
                                                            At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t32), 0);
                                                            At<f32>(&ret, 0x8) = vgetq_lane_f32(t32, 2);
                                                            v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0)), t28)), vdup_n_f32(0));
                                                            f64 v59 = At<f64>((void*)l8, -0x8);
                                                            v4f t34 = vsetq_lane_f32(0.0f, t33, 1);
                                                            v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t29, vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0), vreinterpretq_u64_f32(t29), 1));
                                                            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v53, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                            u64 v60 = At<u64>(&ret, 0x0);
                                                            u64 v61 = At<u64>(&ret, 0x8);
                                                            At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t35), 0);
                                                            v4f t38 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t37), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0))), 1));
                                                            v4f t39 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), t38);
                                                            At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t39), 0);
                                                            At<f32>(&ret, 0x8) = vgetq_lane_f32(t39, 2);
                                                            v4f t40 = vmaxq_f32(t36, t38);
                                                            At<f32>(&ret, 0x14) = vgetq_lane_f32(t40, 2);
                                                            break;
                                                        }
                                                    }
                                                }
                                            } else {
                                                goto tail12;
                                            }
                                            tail12:;
                                            {
                                                u64 t41 = (u64)(l9 - 0x258ull);
                                                if (l9 != 0x258ull) {
                                                    u64 nl8 = (u64)((u64)l8 + 0x258);
                                                    u64 nl9 = t41;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v62 = At<u64>((void*)l7, 0xD0);
                                        if (v62 != 0) {
                                            l7 = v62;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    } else {
                        goto tail11;
                    }
                    tail11:;
                    {
                        u64 t42 = (u64)(l5 - 0x258ull);
                        if (l5 != 0x258ull) {
                            u64 nl5 = t42;
                            u64 nl6 = (u64)((u64)l6 + 0x258);
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            m61 = m33;
        }
        tail10:;
        m63 = m61;
    }
    return ret;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEC78 __asm__("g_71013BEC78");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1232580 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF2C];
    u32 mUnkF54;  // 0xF54
};

void Fn_7101232580(Obj1232580* self, u8* a1) __asm__("Fn_7101232580");

// 0x7101232580
void Fn_7101232580(Obj1232580* self, u8* a1) {
    self->mUnkF54 = 0x9;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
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
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 v14 = At<u64>(a1, 0x6F02B8);
        if (v14 == 0) {
        } else {
            u32 v15 = At<u32>((void*)v7, 0x140);
            u32* rec0 = FindRecord((RecordTable*)v14, v15);
            if (rec0) {
                u64 v16 = (u64)rec0;
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>((void*)v18, 0xF0);
                u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xE8);
                u64 m26;
                if ((u32)v20 == 0) {
                    u64 t14 = (u64)(v19 + (v20 << 2));
                    u64 m15;
                    if (v19 == t14) {
                        m15 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v21 = At<u64>((void*)v18, 0xB0);
                        u64 t15 = (u64)(v19 - v19);
                        u64 t16 = (u64)(v21 + t15);
                        m15 = t16;
                    }
                    m26 = m15;
                } else {
                    u64 t17 = (u64)(v20 << 2);
                    u64 m19;
                    u64 l2 = v19;
                    u64 l3 = t17;
                    for (;;) {
                        u32 v22 = At<u32>((void*)l2, 0x0);
                        if (v22 == 0x97EE0FEAu) {
                            u64 t18 = (u64)(v19 + (v20 << 2));
                            if ((u8*)l2 == (u8*)t18) {
                                m19 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v23 = At<u64>((void*)v18, 0xB0);
                                u64 t19 = (u64)(l2 - v19);
                                u64 t20 = (u64)(v23 + t19);
                                m19 = t20;
                                break;
                            }
                        } else {
                            u64 t21 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t21;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m19 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m26 = m19;
                }
                u32 v24 = At<u32>((void*)m26, 0x0);
                f32 m57;
                f32 m56;
                f32 m51;
                f32 m50;
                EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v24, 0x97EE0FEAu);
                if (!ent1) {
                    m51 = 0.0f;
                    m50 = 0.0f;
                } else {
                    f32 m45;
                    f32 m44;
                    f32 m39;
                    f32 m38;
                    f32 m33;
                    f32 m32;
                    f32 m31;
                    f32 m30;
                    u64 v25 = (u64)ent1;
                    f32 v32 = At<f32>((void*)v25, 0x598);
                    f32 v33 = At<f32>((void*)v25, 0x5A0);
                    m31 = v32;
                    m30 = v33;
                    m33 = m31;
                    m32 = m30;
                    m39 = m33;
                    m38 = m32;
                    m45 = m39;
                    m44 = m38;
                    m51 = m45;
                    m50 = m44;
                }
                m57 = m51;
                m56 = m50;
                f32 t26 = m57 * m57;
                f32 t27 = __builtin_elementwise_fma(m56, m56, t26);
                f32 m64;
                if (!(t27 > 0.0f)) {
                    m64 = 0.0f;
                } else {
                    v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v34 = G_71013BF2E0;
                    v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t28, 0);
                    v4f t30 = vcombine_f32(vget_low_f32(vmaxq_f32(t29, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vrsqrte_f32(vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                    f32 t38 = t27 * vgetq_lane_f32(t37, 0);
                    m64 = t38;
                }
                u64 v35 = At<u64>(a1, 0x6F0298);
                u64 v36 = At<u64>((void*)v35, 0x8);
                u64 v37 = At<u64>((void*)v36, 0x188);
                u64 m65;
                if (v37 != 0) {
                    m65 = (u64)(u64)(u8*)v37 + 0x18;
                } else {
                    u64 v38 = At<u64>((void*)v36, 0x190);
                    u64 t39 = (u64)((v38 == 0x0ull) ? (u64)(u64)((u8*)v36 + 0x8) : (u64)(u64)((u8*)v38 + 0x18));
                    m65 = t39;
                }
                u32 v39 = At<u32>((void*)m65, 0x0);
                f32 t40 = __builtin_fabsf(m57);
                f32 v40 = G_71013BEE0C;
                u64 t41 = (u64)((u64)v39 & 0x1FFFFull);
                u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
                u64 v41 = At<u64>((void*)t43, 0x0);
                u32 m78;
                if (!(t40 < v40)) {
                    u64 v42 = At<u64>((void*)v41, 0x38);
                    f32 v43 = At<f32>((void*)v42, 0x8);
                    f32 v44 = At<f32>((void*)v42, 0x28);
                    f32 t44 = __builtin_elementwise_fma(m57, v43, 0.0f);
                    f32 t45 = __builtin_elementwise_fma(m56, v44, t44);
                    f32 t46 = t45 * t45;
                    [[gnu::nodebug]] f32 t47 = -(t45 * t45);
                    f32 t48 = (t45 >= 0.0f) ? t46 : t47;
                    [[gnu::nodebug]] f32 t49 = __builtin_elementwise_fma(m57, m57, 0.0f);
                    f32 v45 = G_71013BEC78;
                    f32 t50 = __builtin_elementwise_fma(m56, m56, t49);
                    f32 t51 = t50 * v45;
                    f32 t52 = __builtin_elementwise_fma(v43, v43, 0.0f);
                    f32 t53 = __builtin_elementwise_fma(v44, v44, t52);
                    [[gnu::nodebug]] f32 t54 = t51 * t53;
                    u32 m67;
                    if (!(t48 > t54)) {
                        m67 = 0x1;
                    } else {
                        m67 = 0x0;
                    }
                    m78 = m67;
                } else {
                    f32 t55 = __builtin_fabsf(m56);
                    u32 m73;
                    if (t55 < v40) {
                        m73 = 0x0;
                    } else {
                        u64 v46 = At<u64>((void*)v41, 0x38);
                        f32 v47 = At<f32>((void*)v46, 0x8);
                        f32 v48 = At<f32>((void*)v46, 0x28);
                        f32 t56 = __builtin_elementwise_fma(m57, v47, 0.0f);
                        f32 t57 = __builtin_elementwise_fma(m56, v48, t56);
                        f32 t58 = t57 * t57;
                        [[gnu::nodebug]] f32 t59 = -(t57 * t57);
                        f32 t60 = (t57 >= 0.0f) ? t58 : t59;
                        [[gnu::nodebug]] f32 t61 = __builtin_elementwise_fma(m57, m57, 0.0f);
                        f32 v49 = G_71013BEC78;
                        f32 t62 = __builtin_elementwise_fma(m56, m56, t61);
                        f32 t63 = t62 * v49;
                        f32 t64 = __builtin_elementwise_fma(v47, v47, 0.0f);
                        f32 t65 = __builtin_elementwise_fma(v48, v48, t64);
                        [[gnu::nodebug]] f32 t66 = t63 * t65;
                        u32 m68;
                        if (!(t60 > t66)) {
                            m68 = 0x1;
                        } else {
                            m68 = 0x0;
                        }
                        m73 = m68;
                    }
                    m78 = m73;
                }
                if (m64 >= 9.75f) {
                    u32 t67 = (u32)((m78 != 0x0u) ? 0x1Cu : 0xBu);
                    self->mUnkF54 = t67;
                } else {
                    if (m64 >= 4.25f) {
                        u32 t68 = (u32)((m78 != 0x0u) ? 0x1Bu : 0xCu);
                        self->mUnkF54 = t68;
                    } else {
                        if (m64 >= 0.25f) {
                            u32 t69 = (u32)((m78 != 0x0u) ? 0x1Bu : 0xCu);
                            self->mUnkF54 = t69;
                        }
                    }
                }
            }
        }
    }
}

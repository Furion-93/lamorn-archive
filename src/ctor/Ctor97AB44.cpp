// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71006DF78C(void*, void*, u32) __asm__("Fn_71006DF78C");
f32 Fn_710097A850(void*, void*, u32) __asm__("Fn_710097A850");
f32 Fn_7100CC778C(void*, void*, u64, f32) __asm__("Fn_7100CC778C");

struct Obj97AB44 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xCAC];
    f32 mUnkCE4;  // 0xCE4
    f32 mUnkCE8;  // 0xCE8
    f32 mUnkCEC;  // 0xCEC
    f32 mUnkCF0;  // 0xCF0
    f32 mUnkCF4;  // 0xCF4
    u8 mPadCF8[0x18];
    u32 mUnkD10;  // 0xD10
    u8 mPadD14[0x16C];
    u8 mUnkE80;  // 0xE80
    u8 mPadE81[0x27];
    u32 mUnkEA8;  // 0xEA8
    u8 mPadEAC[0x13];
    u8 mUnkEBF;  // 0xEBF
    u8 mUnkEC0;  // 0xEC0
};

void Fn_710097AB44(Obj97AB44* self, u8* a1) __asm__("Fn_710097AB44");

// 0x710097AB44
void Fn_710097AB44(Obj97AB44* self, u8* a1) {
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
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);  // cold
                    u64 t5 = (u64)(l0 - v1);  // cold
                    u64 t6 = (u64)(v5 + t5);  // cold
                    m4 = t6;  // cold
                    break;  // cold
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
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xCDF88CA0u);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 v12 = self->mUnk30;
        u64 v13 = (u64)(s32)At<u32>((void*)v7, 0xA8);
        u32 v14 = At<u32>((void*)v12, 0x2C0);
        u64 v15 = At<u64>((void*)v7, 0xB0);
        u64 t12 = (u64)(v15 + (v13 << 2));
        u64 m21;
        if ((s32)(u32)v13 < (s32)0x1u) {
            m21 = v15;
        } else {
            u64 t13 = (u64)(v13 & 0x3FFFFFFFFFFFFFFFull);
            u64 m15;
            u64 l2 = v15;
            u64 l3 = t13;
            for (;;) {
                u64 t14 = (u64)(l3 >> 1);
                u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                u64 t16 = (u64)(l3 + t15);
                u64 t17 = (u64)&((f32*)(l2))[t14];
                u32 v16 = At<u32>((void*)t17, 0x0);
                u64 t18 = (u64)((v16 < v14) ? t16 : t14);
                u64 t19 = (u64)((v16 < v14) ? (u64)(u64)((u8*)t17 + 0x4) : l2);
                if ((s64)t18 > (s64)0x0ull) {
                    u64 nl2 = t19;
                    u64 nl3 = t18;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m15 = t19;
                    break;
                }
            }
            m21 = m15;
        }
        if (!(t12 == m21)) {
            u32 v17 = At<u32>((void*)m21, 0x0);
            if (v17 <= v14) {
                u64 v18 = At<u64>((void*)v7, 0xC0);
                if (!(v18 == 0)) {
                    u64 t20 = (u64)(m21 - v15);
                    u64 t21 = (u64)(v18 + (t20 << 1));
                    At<u32>((void*)t21, 0x0) = 0x447A0000;
                    At<u16>((void*)t21, 0x5) = 0x0;
                }
            }
        }
    }
    u32 v19 = (u32)self->mUnkE80;
    u64 v20 = self->mUnk30;
    f32 v21 = self->mUnkCE4;
    u64 t22 = (u64)((v19 == 0x0u) ? (u64)(u64)((u8*)v20 + 0x8) : (u64)(u64)((u8*)self + 0xDC0));
    f32 v22 = At<f32>((void*)t22, 0xA0);
    u32 m56;
    if (v21 >= v22) {
        m56 = 0x3;
    } else {
        f32 v23 = At<f32>((void*)t22, 0x98);
        u32 m54;
        if (v21 >= v23) {
            m54 = 0x2;
        } else {
            f32 v24 = At<f32>((void*)t22, 0x90);
            u32 t23 = (u32)((v21 >= v24) ? 1 : 0);
            m54 = t23;
        }
        m56 = m54;
    }
    u32 v25 = (u32)self->mUnkEBF;
    self->mUnkEC0 = (u8)v25;
    f32 v26 = At<f32>((void*)t22, 0xA8);
    self->mUnkCE8 = v26;
    f32 v27 = At<f32>((void*)t22, 0xA8);
    self->mUnkCEC = v27;
    f32 v28 = At<f32>((void*)t22, 0xAC);
    self->mUnkCF0 = v28;
    f32 r1 = Fn_710097A850(self, a1, (u64)m56);
    self->mUnkCF4 = r1;
    self->mUnkD10 = m56;
    Fn_71006DF78C(self, a1, 0x4);
    u64 v29 = self->mUnk20;
    self->mUnkEA8 = 0x0;
    u64 v30 = At<u64>((void*)v29, 0xF0);
    u64 v31 = (u64)(s32)At<u32>((void*)v29, 0xE8);
    u64 m68;
    if ((u32)v31 == 0) {
        u64 t24 = (u64)(v30 + (v31 << 2));
        u64 m57;
        if ((u8*)v30 == (u8*)t24) {
            m57 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v32 = At<u64>((void*)v29, 0xB0);
            u64 t25 = (u64)(v30 - v30);
            u64 t26 = (u64)(v32 + t25);
            m57 = t26;
        }
        m68 = m57;
    } else {
        u64 t27 = (u64)(v31 << 2);
        u64 m61;
        u64 l4 = v30;
        u64 l5 = t27;
        for (;;) {
            u32 v33 = At<u32>((void*)l4, 0x0);
            if (v33 == 0x21C57D2Bu) {
                u64 t28 = (u64)(v30 + (v31 << 2));
                if (l4 == t28) {
                    m61 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v34 = At<u64>((void*)v29, 0xB0);
                    u64 t29 = (u64)(l4 - v30);
                    u64 t30 = (u64)(v34 + t29);
                    m61 = t30;
                    break;
                }
            } else {
                u64 t31 = (u64)(l5 - 0x4ull);
                if (l5 != 0x4ull) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    u64 nl5 = t31;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m61 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m68 = m61;
    }
    u32 v35 = At<u32>((void*)m68, 0x0);
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v35, 0x21C57D2Bu);
    if (ent1) {
        u64 v36 = (u64)ent1;
        u64 t36 = (u64)(a1) + 0x6F02B8ull;
        u64 v41 = At<u64>((void*)t36, 0x0);
        if (v41 == 0) {
        } else {
            u32 v42 = At<u32>((void*)v36, 0x140);
            if ((u32)(v42 + 0x1u) == 0) {
            } else {
                u64 t37 = (u64)((u64)v42 & 0x7FFull);
                u64 t38 = (u64)(v41 + (t37 << 3));
                u64 v43 = At<u64>((void*)t38, 0x10);
                if (v43 == 0) {
                } else {
                    u32 v44 = At<u32>((void*)v43, 0x0);
                    if (v44 != v42) {
                    } else {
                        f32 v45 = At<f32>((void*)v43, 0x84);
                        f32 v46 = At<f32>((void*)v43, 0x88);
                        f32 t39 = v45 * v45;
                        f32 t40 = __builtin_elementwise_fma(v46, v46, t39);
                        f32 v47 = At<f32>((void*)v43, 0x8C);
                        f32 t41 = __builtin_elementwise_fma(v47, v47, t40);
                        f32 m72;
                        if (!(t41 > 0.0f)) {
                            m72 = 0.0f;
                        } else {
                            v4f t42 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v48 = G_71013BF2E0;
                            v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), t42, 0);
                            v4f t44 = vcombine_f32(vget_low_f32(vmaxq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t45 = vcombine_f32(vrsqrte_f32(vget_low_f32(t44)), vdup_n_f32(0));
                            v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                            v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                            v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t49)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                            f32 t52 = t41 * vgetq_lane_f32(t51, 0);
                            m72 = t52;
                        }
                        f32 v49 = self->mUnkCF4;
                        f32 t53 = m72 + v49;
                        self->mUnkCF4 = t53;
                        f32 r4 = Fn_7100CC778C(self, a1, v43, t53);
                        self->mUnkCF4 = r4;
                    }
                }
            }
        }
    }
}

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE58C __asm__("g_71013BE58C");
extern const f32 G_71013BEF0C __asm__("g_71013BEF0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj128EB78 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

u64 Fn_710128EB78(Obj128EB78* self, u8* a1) __asm__("Fn_710128EB78");

// 0x710128EB78
u64 Fn_710128EB78(Obj128EB78* self, u8* a1) {
    self->mUnk54 = 0x0;
    At<u32>(self, 0x4C) = 0x7F7FFFFF;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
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
    if ((u32)(v6 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (v7 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                return (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (t11 != 0x2u) {
                    return (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        return r0;
                    } else {
                        u32 v12 = self->mUnk50;
                        if ((u32)(v12 + 0x1u) == 0) {
                            return r0;
                        } else {
                            u64 v13 = At<u64>((void*)v7, 0x208);
                            u32 v14 = self->mUnk48;
                            u64 v15 = At<u64>((void*)v13, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v14);
                            if (ent0) {
                                u64 v17 = (u64)ent0;
                                u64 v20 = At<u64>((void*)v17, 0x20);
                                if (!(v20 == 0)) {
                                    u64 t16 = (u64)(a1) + 0x6F0298ull;
                                    u64 v21 = At<u64>((void*)t16, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x8);
                                    u64 v23 = At<u64>((void*)v22, 0x188);
                                    u64 m16;
                                    if (v23 != 0) {
                                        m16 = (u64)(u64)(u8*)v23 + 0x18;
                                    } else {
                                        u64 v24 = At<u64>((void*)v22, 0x190);
                                        u64 t17 = (u64)((v24 == 0x0ull) ? (u64)(u64)((u8*)v22 + 0x8) : (u64)(u64)((u8*)v24 + 0x18));
                                        m16 = t17;
                                    }
                                    u32 v25 = At<u32>((void*)m16, 0x0);
                                    u64 t18 = (u64)((u64)v25 & 0x1FFFFull);
                                    u64 v26 = At<u64>((void*)v20, 0x38);
                                    f32 v27 = At<f32>((void*)v26, 0x3C);
                                    f32 v28 = At<f32>((void*)v26, 0x40);
                                    u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                                    u64 v29 = At<u64>((void*)t20, 0x0);
                                    u64 v30 = At<u64>((void*)v29, 0x38);
                                    f32 v31 = At<f32>((void*)v30, 0xC);
                                    f32 v32 = At<f32>((void*)v30, 0x1C);
                                    f32 v33 = At<f32>((void*)v30, 0x2C);
                                    f32 t21 = v27 - v31;
                                    f32 t22 = v28 - v32;
                                    f32 v34 = At<f32>((void*)v26, 0x44);
                                    f32 t23 = v34 - v33;
                                    f32 t24 = t21 * t21;
                                    f32 t25 = __builtin_elementwise_fma(t22, t22, t24);
                                    f32 t26 = __builtin_elementwise_fma(t23, t23, t25);
                                    f32 m17;
                                    if (!(t26 > 0.0f)) {
                                        m17 = 0.0f;
                                    } else {
                                        v4f t27 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v35 = G_71013BF2E0;
                                        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t27, 0);
                                        v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(t28, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t30 = vcombine_f32(vrsqrte_f32(vget_low_f32(t29)), vdup_n_f32(0));
                                        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                                        v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                                        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                                        v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t34)), vdup_n_f32(0));
                                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                                        f32 t37 = t26 * vgetq_lane_f32(t36, 0);
                                        m17 = t37;
                                    }
                                    At<f32>(self, 0x4C) = m17;
                                    f32 v36 = At<f32>((void*)v30, 0x8);
                                    f32 v37 = At<f32>((void*)v30, 0x28);
                                    f32 t38 = __builtin_elementwise_fma(t21, v36, 0.0f);
                                    f32 t39 = __builtin_elementwise_fma(t21, t21, 0.0f);
                                    f32 t40 = __builtin_elementwise_fma(t23, t23, t39);
                                    f32 t41 = __builtin_elementwise_fma(t23, v37, t38);
                                    f32 v38 = G_71013BE58C;
                                    f32 t42 = t40 * v38;
                                    f32 t43 = __builtin_elementwise_fma(v36, v36, 0.0f);
                                    f32 t44 = t41 * t41;
                                    f32 t45 = -(t41 * t41);
                                    f32 t46 = __builtin_elementwise_fma(v37, v37, t43);
                                    f32 t47 = (t41 >= 0.0f) ? t44 : t45;
                                    f32 t48 = t42 * t46;
                                    f32 v39 = At<f32>((void*)v30, 0x18);
                                    f32 v40 = G_71013BEF0C;
                                    f32 t49 = __builtin_fabsf(v39);
                                    u32 t50 = (u32)((t49 < v40) ? 1 : 0);
                                    u32 t51 = (u32)((!(t47 > t48)) ? 0x0u : t50);
                                    self->mUnk54 = (u8)t51;
                                }
                            }
                            f32 v41 = At<f32>(self, 0x4C);
                            f32 t52 = v41 + -5.0f;
                            u32 v42 = (u32)At<u16>((void*)v16, 0x16);
                            u64 t53 = (u64)(v16 + (u64)v42);
                            f32 t54 = t52 / 35.0f;
                            f32 t55 = 0.0f - t54;
                            f32 t56 = (t55 >= 0.0f) ? 0.0f : t54;
                            f32 t57 = t56 + -1.0f;
                            f32 t58 = 1.0f - t56;
                            f32 t59 = (t57 >= 0.0f) ? 0.0f : t58;
                            if (((v12 >> 31) & 1) != 0) {
                                u32 t60 = __builtin_bit_cast(u32, t59);
                                return Fn_RunOpsE56A68(t53, (u64)v12, (u64)t60);
                            } else {
                                u64 t61 = (u64)(((u64)v12 >> 21) & 0x7);
                                u64 t62 = (u64)((u64)v12 & 0x3Full);
                                u64 t63 = (u64)&((u64*)(t53))[t61];
                                u64 v43 = At<u64>((void*)t63, 0x30);
                                u64 t64 = (u64)&((u64*)(v43))[t62];
                                u64 v44 = At<u64>((void*)t64, 0x0);
                                u64 t65 = (u64)(((u64)v12 >> 6) & 0x3FF);
                                u64 t66 = (u64)(v44 + (t65 << 2));
                                At<f32>((void*)t66, 0x4) = t59;
                                return t53;
                            }
                        }
                    }
                }
            }
        }
    }
}

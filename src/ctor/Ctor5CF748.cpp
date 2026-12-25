// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019FA0FC[] __asm__("g_71019FA0FC") __attribute__((aligned(4)));
extern u8 G_71019FA110[] __asm__("g_71019FA110") __attribute__((aligned(8)));
Floats4f Fn_7100191968(u64, u64, u32, u64, u32, f32) __asm__("Fn_7100191968");
void Fn_71005CFBD8(void*, u64) __asm__("Fn_71005CFBD8");
void Fn_71007C7264(void*, u64) __asm__("Fn_71007C7264");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(void*, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
void Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj5CF748 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF28];
    u32 mUnkF50;  // 0xF50
    u8 mPadF54[0x1C];
    u32 mUnkF70;  // 0xF70
    u8 mPadF74[0x1714];
    u64 mUnk2688;  // 0x2688
};

void Fn_71005CF748(Obj5CF748* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_71005CF748");

// 0x71005CF748
void Fn_71005CF748(Obj5CF748* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u64 t0 = (u64)((u64)(u64)self + 0x2690ull);
    void* m57;
    if ((u32)a2 == 0x2u) {
        u32 v0 = At<u32>(G_71019FA110, 0);
        Fn_CEntityComponent_SendState(self, (u64)v0, a1);
        self->mUnkF50 = 0x2;
        At<u8>((void*)t0, 0x2) = 0x1;
        Fn_71007C7264(self, a1);
        u64 v1 = self->mUnk20;
        u64 r2 = Fn_FindEntity4EA1F0(v1, a1);
        if (!(r2 == 0)) {
            u64 r3 = Fn_FindLinkedRecord666548(self, a1);
            if (!(r3 == 0)) {
                f32 v2 = At<f32>((void*)r2, 0x598);
                f32 v3 = At<f32>((void*)r3, 0x88);
                At<f32>(loc4, 0x0) = v2;
                At<f32>(loc4, 0x4) = v3;
                f32 v4 = At<f32>((void*)r2, 0x5A0);
                At<f32>(loc4, 0x8) = v4;
                Fn_DirtyVecHolder53E3D4_SetVec((u8*)r3 + 0x10, (loc4 + 0x0));
            }
        }
        m57 = self;
    } else {
        void* m53;
        if ((u32)a2 == 0) {
            Fn_71005CFBD8(self, a1);
            self->mUnkF50 = 0x1;
            self->mUnkF70 = 0x43B40000;
            u32 v5 = At<u32>(G_71019FA0FC, 0);
            Fn_CEntityComponent_SendState(self, (u64)v5, a1);
            u64 v6 = self->mUnk20;
            u64 v7 = At<u64>((void*)v6, 0xF0);
            u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
            u64 m19;
            if ((u32)v8 == 0) {
                u64 t1 = (u64)(v7 + (v8 << 2));  // cold
                u64 m8;  // cold
                if (v7 == t1) {  // cold
                    m8 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v9 = At<u64>((void*)v6, 0xB0);  // cold
                    u64 t2 = (u64)(v7 - v7);  // cold
                    u64 t3 = (u64)(v9 + t2);  // cold
                    m8 = t3;  // cold
                }
                m19 = m8;  // cold
            } else {
                u64 t4 = (u64)(v8 << 2);
                u64 m12;
                u64 l0 = v7;
                u64 l1 = t4;
                for (;;) {
                    u32 v10 = At<u32>((void*)l0, 0x0);
                    if (v10 == 0x3FFFCCB4u) {
                        u64 t5 = (u64)&((f32*)(v7))[v8];  // cold
                        if (l0 == t5) {  // cold
                            m12 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v11 = At<u64>((void*)v6, 0xB0);  // cold
                            u64 t6 = (u64)(l0 - v7);  // cold
                            u64 t7 = (u64)(v11 + t6);  // cold
                            m12 = t7;  // cold
                            break;
                        }
                    } else {
                        u64 t8 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m12 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m19 = m12;
            }
            u32 v12 = At<u32>((void*)m19, 0x0);
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v12, 0x3FFFCCB4u);
            if (ent0) {
                u64 v13 = (u64)ent0;
                At<u32>((void*)v13, 0x594) = 0x6;
            }
            At<u16>((void*)t0, 0x0) = 0x0;
            self->mUnk2688 = 0xFFFFFFFFFFFFFFFF;
            m53 = self;
        } else {
            m53 = self;
        }
        m57 = m53;
    }
    u64 v18 = At<u64>((void*)m57, 0x20);
    u64 v19 = At<u64>((void*)v18, 0xF0);
    u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xE8);
    u64 m69;
    if ((u32)v20 == 0) {
        u64 t13 = (u64)(v19 + (v20 << 2));
        u64 m58;
        if (v19 == t13) {
            m58 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v21 = At<u64>((void*)v18, 0xB0);
            u64 t14 = (u64)(v19 - v19);
            u64 t15 = (u64)(v21 + t14);
            m58 = t15;
        }
        m69 = m58;
    } else {
        u64 t16 = (u64)(v20 << 2);
        u64 m62;
        u64 l2 = v19;
        u64 l3 = t16;
        for (;;) {
            u32 v22 = At<u32>((void*)l2, 0x0);
            if (v22 == 0xE7D5ED8Bu) {
                u64 t17 = (u64)&((f32*)(v19))[v20];
                if (l2 == t17) {
                    m62 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v23 = At<u64>((void*)v18, 0xB0);
                    u64 t18 = (u64)(l2 - v19);
                    u64 t19 = (u64)(v23 + t18);
                    m62 = t19;
                    break;
                }
            } else {
                u64 t20 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t20;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m62 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m69 = m62;
    }
    u32 v24 = At<u32>((void*)m69, 0x0);
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v24, 0xE7D5ED8Bu);
    if (ent1) {
        u64 v25 = (u64)ent1;
        u64 v30 = At<u64>((void*)v25, 0x208);
        u64 v31 = At<u64>((void*)v30, 0x0);
        Floats4f r9 = Fn_7100191968(v31, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
        u64 v32 = At<u64>((void*)v25, 0x208);
        u64 v33 = At<u64>((void*)m57, 0x2A8);
        u64 v34 = At<u64>((void*)v32, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x8);
        void* m75;
        f32 l4 = r9.f0;
        f32 l5 = r9.f1;
        f32 l6 = r9.f2;
        f32 l7 = r9.f3;
        u64 l8 = v33;
        for (;;) {
            if (l8 == 0) {
                m75 = (u8*)m57 + 0xF38;
                break;
            } else {
                u64 v36 = At<u64>((void*)l8, 0x18);
                u64 v37 = At<u64>((void*)l8, 0x20);
                u64 v38 = At<u64>((void*)l8, 0x28);
                u64 t25 = (u64)(v36 + (u64)((s64)v38 >> 1));
                u64 m73;
                if ((((u32)v38 >> 0) & 1) == 0) {
                    m73 = v37;
                } else {
                    u64 v39 = At<u64>((void*)t25, 0x0);
                    u64 t26 = (u64)((u8*)v39) + v37;
                    u64 v40 = At<u64>((void*)t26, 0x0);
                    m73 = v40;
                }
                u64 v41 = At<u64>((void*)l8, 0x10);
                u64 r10 = ((u64 (*)(u64, u64))m73)(t25, a1);
                if ((((u32)r10 >> 0) & 1) == 0) {
                    f32 nl4 = 0.0f;
                    f32 nl5 = 0.0f;
                    f32 nl6 = 0.0f;
                    f32 nl7 = 0.0f;
                    u64 nl8 = v41;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m75 = G_71013BFA7C;
                    break;
                }
            }
        }
        u64 v42 = At<u64>((void*)m57, 0x20);
        f32 v43 = At<f32>((void*)m75, 0x8);
        f32 v44 = At<f32>((void*)m75, 0x0);
        f32 v45 = At<f32>((void*)m75, 0x4);
        u64 v46 = At<u64>((void*)v42, 0x38);
        f32 v47 = At<f32>((void*)v46, 0x0);
        f32 v48 = At<f32>((void*)v46, 0x10);
        f32 v49 = At<f32>((void*)v46, 0x18);
        f32 t27 = v45 * v48;
        f32 t28 = __builtin_elementwise_fma(v47, v44, t27);
        f32 v50 = At<f32>((void*)v46, 0x20);
        f32 t29 = v45 * v49;
        f32 t30 = __builtin_elementwise_fma(v50, v43, t28);
        f32 v51 = At<f32>((void*)v46, 0x8);
        f32 t31 = __builtin_elementwise_fma(v51, v44, t29);
        f32 v52 = At<f32>((void*)v46, 0x28);
        u32 t32 = __builtin_bit_cast(u32, t30);
        f32 t33 = __builtin_elementwise_fma(v52, v43, t31);
        u32 t34 = (u32)(0x7F800000u & ~ t32);
        u32 t35 = __builtin_bit_cast(u32, t33);
        u32 t36 = (u32)(t35 & 0x7F800000u);
        f32 m86;
        u64 m90;
        if ((t34 != 0x0u) ? t36 == 0x7F800000u : 1) {
            m86 = 0.0f;  // cold
            m90 = 0x0;  // cold
        } else {
            f32 t37 = t33 * t33;
            f32 t38 = __builtin_elementwise_fma(t30, t30, t37);
            f32 v53 = At<f32>(G_71013BE960, 0);
            f32 m81;
            u64 m85;
            if (!(t38 >= v53)) {
                m81 = 0.0f;  // cold
                m85 = 0x0;  // cold
            } else {
                f32 t39 = t30 * t30;
                f32 t40 = __builtin_elementwise_fma(t33, t33, t39);
                f32 m77;
                if (!(t40 > 0.0f)) {
                    m77 = 0.0f;  // cold
                } else {
                    v4f t41 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v54 = At<f64>(G_71013BF2E0, 0);
                    v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t41, 0);
                    v4f t43 = vcombine_f32(vget_low_f32(vmaxq_f32(t42, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t43, t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t43, t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t49)), vdup_n_f32(0));
                    f32 t51 = t40 * vgetq_lane_f32(t50, 0);
                    m77 = t51;
                }
                f32 t52 = 1.0f / m77;
                f32 t53 = t30 * t52;
                f32 t54 = t33 * t52;
                u32 t55 = __builtin_bit_cast(u32, t54);
                u64 t56 = (u64)((u64)t55 << 32);
                m81 = t53;
                m85 = t56;
            }
            m86 = m81;
            m90 = m85;
        }
        f32 v55 = At<f32>((void*)m57, 0xF64);
        f32 t57 = f0 * 4.0f;
        f32 t58 = __builtin_fabsf(m86 - v55);
        f32 m91;
        if (!(t57 >= t58)) {
            f32 t59 = m86 - v55;  // cold
            f32 t60 = (t59 >= 0.0f) ? 1.0f : -1.0f;  // cold
            f32 t61 = __builtin_elementwise_fma(t57, t60, v55);  // cold
            At<f32>((void*)m57, 0xF64) = t61;  // cold
            m91 = t61;  // cold
        } else {
            u32 t62 = __builtin_bit_cast(u32, m86);
            u64 t63 = (u64)(m90 | (u64)t62);
            At<u64>((void*)m57, 0xF64) = t63;
            m91 = m86;
        }
        u32 v56 = At<u32>((void*)m57, 0x25EC);
        At<u32>((void*)m57, 0xF68) = 0x0;
        if (!((u32)(v56 + 0x1u) == 0)) {
            u32 v57 = (u32)At<u16>((void*)v35, 0x16);
            u64 t64 = (u64)(v35 + (u64)v57);
            if (((v56 >> 31) & 1) != 0) {
                u32 t65 = __builtin_bit_cast(u32, m91);  // warm 1
                Fn_RunOpsE56A68(t64, (u64)v56, (u64)t65);  // warm 1
            } else {
                u64 t66 = (u64)(((u64)v56 >> 21) & 0x7);
                u64 t67 = (u64)((u64)v56 & 0x3Full);
                u64 t68 = (u64)&((u64*)(t64))[t66];
                u64 v58 = At<u64>((void*)t68, 0x30);
                u64 t69 = (u64)&((u64*)(v58))[t67];
                u64 v59 = At<u64>((void*)t69, 0x0);
                u32 t70 = (u32)((v56 >> 6) & 0x3FF);
                u64 t71 = (u64)(v59 + ((u64)(u32)t70 << 2));
                At<f32>((void*)t71, 0x4) = m91;
            }
        }
    }
}

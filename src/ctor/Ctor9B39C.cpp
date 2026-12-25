// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_710009B5F8(void*, void*, u64, f32) __asm__("Fn_710009B5F8");

struct Obj9B39C {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u32 mUnk100;  // 0x100
    u8 mPad104[0xC];
    u32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    u8 mPad118[0x12];
    u8 mUnk12A;  // 0x12A
};

void Fn_710009B39C(Obj9B39C* self, u8* a1, u64 a2) __asm__("Fn_710009B39C");

// 0x710009B39C
void Fn_710009B39C(Obj9B39C* self, u8* a1, u64 a2) {
    f32 v0 = self->mUnk114;
    u32 v1 = (u32)self->mUnk12A;
    u64 m143;
    if (v1 != 0) {
        f32 t0 = __builtin_fabsf(v0);
        f32 v2 = G_71013BEEAC;
        u64 m136;
        if (t0 < v2) {
            f32 r0 = Fn_710009B5F8(self, a1, a2, v0);  // cold
            self->mUnk114 = r0;  // cold
            m136 = 0x0;  // cold
        } else {
            u32 v3 = self->mUnk110;
            u64 m128;
            u64 m120;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v3, 0xF0240D23u);
            if (!ent0) {
                m120 = (u64)(u64)self;
            } else {
                u64 m112;
                u64 m104;
                u64 m96;
                u64 v4 = (u64)ent0;
                u64 r1 = 0xF0240D23u;
                u64 v9 = self->mUnk18;
                u64 v10 = self->mUnk20;
                u64 v11 = self->mUnk28;
                u64 m83;
                if (v9 != 0) {
                    u64 t5 = (u64)(v11 & 0x1ull);
                    f32 v12 = self->mUnk114;
                    u64 t6 = (u64)(v9 + (u64)((s64)v11 >> 1));
                    u64 m0;
                    if (t5 == 0) {
                        m0 = v10;
                    } else {
                        u64 v13 = At<u64>((void*)t6, 0x0);
                        u64 t7 = (u64)((u8*)v13) + v10;
                        u64 v14 = At<u64>((void*)t7, 0x0);
                        m0 = v14;
                    }
                    f32 r2 = ((f32 (*)(u64, void*, f32))m0)(t6, a1, v12);
                    self->mUnk114 = r2;
                    m83 = 0x0;
                } else {
                    u64 t8 = (u64)(v11 & 0x1ull);
                    u64 t9 = (u64)(t8 | v10);
                    u32 t10 = (u32)(((v11 != 0x0ull) ? t9 == 0x0ull : 1) ? 1 : 0);
                    u64 m76;
                    if (v10 != 0) {
                        f32 v15 = self->mUnk114;
                        u64 t11 = (u64)(v9 + (u64)((s64)v11 >> 1));
                        u64 m2;
                        if (t8 == 0) {
                            m2 = v10;
                        } else {
                            u64 v16 = At<u64>((void*)t11, 0x0);
                            u64 t12 = (u64)((u8*)v16) + v10;
                            u64 v17 = At<u64>((void*)t12, 0x0);
                            m2 = v17;
                        }
                        f32 r3 = ((f32 (*)(u64, void*, f32))m2)(t11, a1, v15);
                        self->mUnk114 = r3;
                        m76 = 0x0;
                    } else {
                        u64 m69;
                        if (t10 == 0) {
                            f32 v18 = self->mUnk114;
                            u64 t13 = (u64)(v9 + (u64)((s64)v11 >> 1));
                            u64 m4;
                            if (t8 == 0) {
                                m4 = v10;
                            } else {
                                u64 v19 = At<u64>((void*)t13, 0x0);
                                u64 t14 = (u64)((u8*)v19) + v10;
                                u64 v20 = At<u64>((void*)t14, 0x0);
                                m4 = v20;
                            }
                            f32 r4 = ((f32 (*)(u64, void*, f32))m4)(t13, a1, v18);
                            self->mUnk114 = r4;
                            m69 = 0x0;
                        } else {
                            u64 v21 = self->mUnk30;
                            u64 m62;
                            if (v21 != 0) {
                                f32 v22 = self->mUnk114;
                                u64 t15 = (u64)(v9 + (u64)((s64)v11 >> 1));
                                u64 m6;
                                if (t8 == 0) {
                                    m6 = v10;
                                } else {
                                    u64 v23 = At<u64>((void*)t15, 0x0);
                                    u64 t16 = (u64)((u8*)v23) + v10;
                                    u64 v24 = At<u64>((void*)t16, 0x0);
                                    m6 = v24;
                                }
                                f32 r5 = ((f32 (*)(u64, void*, f32))m6)(t15, a1, v22);
                                self->mUnk114 = r5;
                                m62 = 0x0;
                            } else {
                                u32 v25 = self->mUnk04;
                                u64 m54;
                                u64 m47;
                                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v25, 0xBCA078F7u);
                                if (!ent1) {
                                    m47 = r1;
                                } else {
                                    u64 m40;
                                    u64 m33;
                                    u64 v26 = (u64)ent1;
                                    u64 v31 = At<u64>((void*)v26, 0x2E8);
                                    u64 v32 = At<u64>((void*)v31, 0x0);
                                    u64 v33 = At<u64>((void*)v32, 0x8);
                                    if (!(v33 == 0)) {
                                        u32 v34 = (u32)At<u16>((void*)v33, 0x16);
                                        u64 t21 = (u64)(v33 + (u64)v34);
                                        u32 v35 = (u32)At<u16>((void*)t21, 0x2A);
                                        if (!(v35 == 0)) {
                                            u64 t22 = (u64)(s16)v35;
                                            u64 t23 = (u64)(t21 + t22);
                                            f32 v36 = At<f32>((void*)t23, 0x10);
                                            f32 v37 = At<f32>((void*)t23, 0x14);
                                            f32 t24 = v36 * v36;
                                            f32 t25 = __builtin_elementwise_fma(v37, v37, t24);
                                            f32 v38 = At<f32>((void*)t23, 0x18);
                                            f32 t26 = __builtin_elementwise_fma(v38, v38, t25);
                                            f32 m8;
                                            if (!(t26 > 0.0f)) {
                                                m8 = 0.0f;
                                            } else {
                                                v4f t27 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f64 v39 = G_71013BF2E0;
                                                v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t27, 0);
                                                v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(t28, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t30 = vcombine_f32(vrsqrte_f32(vget_low_f32(t29)), vdup_n_f32(0));
                                                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                                                v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                                                v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                                                v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                                                v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t34)), vdup_n_f32(0));
                                                v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                                                f32 t37 = t26 * vgetq_lane_f32(t36, 0);
                                                m8 = t37;
                                            }
                                            u32 v40 = self->mUnk100;
                                            f32 v41 = self->mUnk114;
                                            u32 t38 = (u32)((v40 == 0x1u) ? (u32)-1 : 0);
                                            u32 t39 = (u32)((v40 != 0x0u) ? t38 : 0x0u + 1);
                                            f32 t40 = (f32)(s32)t39;
                                            f32 t41 = __builtin_elementwise_fma(m8, t40, v41);
                                            self->mUnk114 = t41;
                                        }
                                    }
                                    m33 = (u64)r1;
                                    m40 = m33;
                                    m47 = m40;
                                }
                                m54 = m47;
                                m62 = m54;
                            }
                            m69 = m62;
                        }
                        m76 = m69;
                    }
                    m83 = m76;
                }
                u64 v42 = At<u64>((void*)v4, 0x30);
                f32 v43 = At<f32>((void*)v4, 0x168);
                f32 v44 = self->mUnk114;
                u32 v45 = (u32)At<u8>((void*)v42, 0x40);
                if (v45 != 0) {
                    if (v44 > v43) {
                        f32 t42 = v44 - v43;
                        self->mUnk114 = t42;
                    } else {
                        if (!(!(v44 < 0.0f))) {
                            f32 t43 = v43 + v44;
                            self->mUnk114 = t43;
                        }
                    }
                } else {
                    f32 t44 = 0.0f - v44;
                    f32 t45 = (t44 >= 0.0f) ? 0.0f : v44;
                    f32 t46 = t45 - v43;
                    f32 t47 = (t46 >= 0.0f) ? v43 : t45;
                    self->mUnk114 = t47;
                }
                m96 = m83;
                m104 = m96;
                m112 = m104;
                m120 = m112;
            }
            m128 = m120;
            m136 = m128;
        }
        m143 = m136;
    } else {
        f32 r7 = Fn_710009B5F8(self, a1, a2, v0);
        self->mUnk114 = r7;
        m143 = 0x0;
    }
}

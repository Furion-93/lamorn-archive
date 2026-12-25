// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_Init2C5CF4(void*, void*, void*, void*, f32) __asm__("_Z10Init2C5CF4P9Obj2C5CF4PhS1_S1_f");

struct ObjF85190 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
};

u64 Fn_7100F85190(ObjF85190* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100F85190");

// 0x7100F85190
u64 Fn_7100F85190(ObjF85190* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc0[0x20];
    alignas(4) u8 loc4C[0x4];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = At<u64>((void*)v0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    At<u32>(loc4C, 0x0) = 0xFFFFFFFF;
    u64 m12;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)(v2 + (v3 << 2));
        u64 m1;
        if (v2 == t0) {
            m1 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v2 - v2);
            u64 t2 = (u64)(v4 + t1);
            m1 = t2;
        }
        m12 = m1;
    } else {
        u64 t3 = (u64)(v3 << 2);
        u64 m5;
        u64 l0 = v2;
        u64 l1 = t3;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v2))[v3];
                if (l0 == t4) {
                    m5 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v6 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v2);
                    u64 t6 = (u64)(v6 + t5);
                    m5 = t6;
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
                    m5 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m12 = m5;
    }
    f32 v7 = At<f32>((void*)v1, 0x8);
    f32 v8 = At<f32>((void*)v1, 0x18);
    f32 v9 = At<f32>((void*)v1, 0x28);
    u32 v10 = At<u32>((void*)m12, 0x0);
    void* m171;
    f32 m155;
    f32 m160;
    f32 m161;
    if ((u32)(v10 + 0x1u) == 0) {
        m171 = a1;
        m155 = v7;
        m160 = v8;
        m161 = v9;
    } else {
        u64 t8 = (u64)((u64)v10 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v11 = At<u64>((void*)t10, 0x0);
        void* m144;
        f32 m128;
        f32 m133;
        f32 m134;
        if (v11 == 0) {
            m144 = a1;
            m128 = v7;
            m133 = v8;
            m134 = v9;
        } else {
            u32 v12 = At<u32>((void*)v11, 0x18);
            void* m117;
            f32 m101;
            f32 m106;
            f32 m107;
            if (v12 != v10) {
                m117 = a1;
                m101 = v7;
                m106 = v8;
                m107 = v9;
            } else {
                u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                u32 t11 = (u32)(v13 & 0x6u);
                At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, v7);
                At<u64>(loc0, 0x8) = 0x0;
                void* m90;
                f32 m79;
                f32 m80;
                if (t11 != 0x2u) {
                    u64 v14 = At<u64>(loc0, 0x0);
                    u64 v15 = At<u64>(loc0, 0x8);
                    m90 = a1;
                    m79 = v8;
                    m80 = v9;
                } else {
                    u64 v16 = At<u64>((void*)v11, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32))v17)(v11, f0, f1, f2, v7);
                    u64 v18 = At<u64>(loc0, 0x0);
                    u64 v19 = At<u64>(loc0, 0x8);
                    void* m69;
                    f32 m64;
                    f32 m65;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m69 = a1;
                        m64 = v8;
                        m65 = v9;
                    } else {
                        u64 t12 = (u64)(a1) + 0x6F02B8ull;
                        u64 v20 = At<u64>((void*)t12, 0x0);
                        u64 m23;
                        if (v20 == 0) {
                            m23 = v20;
                        } else {
                            u32 v21 = At<u32>((void*)v11, 0x140);
                            u64 m21;
                            if ((u32)(v21 + 0x1u) == 0) {
                                m21 = 0x0;
                            } else {
                                u64 t13 = (u64)((u64)v21 & 0x7FFull);
                                u64 t14 = (u64)&((u64*)(v20))[t13];
                                u64 v22 = At<u64>((void*)t14, 0x10);
                                u64 m19;
                                if (v22 == 0) {
                                    m19 = 0x0;
                                } else {
                                    u32 v23 = At<u32>((void*)v22, 0x0);
                                    u64 m17;
                                    if (v23 != v21) {
                                        m17 = 0x0;
                                    } else {
                                        m17 = v22;
                                    }
                                    m19 = m17;
                                }
                                m21 = m19;
                            }
                            m23 = m21;
                        }
                        u32 v24 = At<u32>((void*)m23, 0x84);
                        f32 m54;
                        f32 m55;
                        if ((u32)(0x7F800000u & (u32)~v24) == 0) {
                            m54 = 0.0f;
                            m55 = 0.0f;
                        } else {
                            u32 v25 = At<u32>((void*)m23, 0x88);
                            f32 m44;
                            f32 m45;
                            if ((u32)(0x7F800000u & (u32)~v25) == 0) {
                                m44 = 0.0f;
                                m45 = 0.0f;
                            } else {
                                u32 v26 = At<u32>((void*)m23, 0x8C);
                                f32 m36;
                                f32 m37;
                                if ((u32)(0x7F800000u & (u32)~v26) == 0) {
                                    m36 = 0.0f;
                                    m37 = 0.0f;
                                } else {
                                    f32 t15 = __builtin_bit_cast(f32, v24);
                                    f32 t16 = __builtin_bit_cast(f32, v25);
                                    f32 t17 = t16 * t16;
                                    f32 t18 = __builtin_bit_cast(f32, v26);
                                    f32 t19 = __builtin_elementwise_fma(t15, t15, t17);
                                    f32 v27 = G_71013BE960;
                                    f32 t20 = __builtin_elementwise_fma(t18, t18, t19);
                                    f32 m29;
                                    f32 m30;
                                    if (!(t20 >= v27)) {
                                        m29 = 0.0f;
                                        m30 = 0.0f;
                                    } else {
                                        f64 v28 = At<f64>((void*)m23, 0x84);
                                        v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f64 t22 = __builtin_bit_cast(f64, (u64)v26);
                                        v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), 1));
                                        v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t21)), vdup_n_f32(0));
                                        v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                                        v4f t27 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t26)), vdup_n_f32(0));
                                        v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t27)), vdup_n_f32(0));
                                        v4f t29 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t28)), vdup_n_f32(0));
                                        v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t29)), vdup_n_f32(0));
                                        v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));
                                        v4f t32 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t31)), vdup_n_f32(0));
                                        v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t32)), vdup_n_f32(0));
                                        v4f t34 = vmulxq_laneq_f32(t23, t33, 0);
                                        f32 t35 = vgetq_lane_f32(t34, 2);
                                        f32 t36 = vgetq_lane_f32(t34, 1);
                                        m29 = t36;
                                        m30 = t35;
                                    }
                                    m36 = m29;
                                    m37 = m30;
                                }
                                m44 = m36;
                                m45 = m37;
                            }
                            m54 = m44;
                            m55 = m45;
                        }
                        m69 = a1;
                        m64 = m54;
                        m65 = m55;
                    }
                    m90 = m69;
                    m79 = m64;
                    m80 = m65;
                }
                m117 = m90;
                m101 = 0.0f;
                m106 = m79;
                m107 = m80;
            }
            m144 = m117;
            m128 = m101;
            m133 = m106;
            m134 = m107;
        }
        m171 = m144;
        m155 = m128;
        m160 = m133;
        m161 = m134;
    }
    u64 v29 = self->mUnk30;
    u64 v30 = self->mUnk20;
    u64 v31 = At<u64>((void*)v30, 0x38);
    f32 v32 = At<f32>((void*)v29, 0x20);
    f32 v33 = At<f32>((void*)v29, 0x24);
    f32 t37 = m155 * v33;
    f32 t38 = m160 * v33;
    f32 t39 = m161 * v33;
    f32 v34 = At<f32>((void*)v31, 0x3C);
    f32 v35 = At<f32>((void*)v31, 0x40);
    f32 t40 = v34 + t37;
    f32 t41 = t38 + v35;
    f32 v36 = At<f32>((void*)v31, 0x44);
    u64 t42 = (u64)((!(v32 == -1.0f)) ? 0x20ull : 0x1Cull);
    f32 t43 = t39 + v36;
    At<f32>(loc0, 0x14) = t40;
    At<f32>(loc0, 0x18) = t41;
    At<f32>(loc0, 0x1C) = t43;
    u64 t44 = (u64)((u8*)v29) + t42;
    f32 v37 = At<f32>((void*)t44, 0x0);
    u64 r1 = Fn_Init2C5CF4(self, m171, (loc0 + 0x14), (loc4C + 0x0), v37);
    u32 v38 = At<u32>(loc4C, 0x0);
    u64 m221;
    if ((((u32)r1 >> 0) & 1) == 0) {
        if (!((u32)(v38 + 0x1u) != 0)) {
            self->mUnk54 = 0xFFFFFFFF;
            self->mUnk64 = 0x0;
        }
        m221 = r1;
    } else {
        u64 m213;
        if ((u32)(v38 + 0x1u) == 0) {
            self->mUnk54 = 0xFFFFFFFF;
            self->mUnk64 = 0x0;
            m213 = r1;
        } else {
            u64 t45 = (u64)((u64)v38 & 0x1FFFFull);
            u64 t46 = (u64)((u64)(u64)m171 + (t45 << 4));
            u64 t47 = (u64)((u8*)t46) + 0x570160ull;
            u64 v39 = At<u64>((void*)t47, 0x0);
            u64 m205;
            if (v39 == 0) {
                m205 = v39;
            } else {
                u32 v40 = At<u32>((void*)v39, 0x18);
                u64 m197;
                if (v40 != v38) {
                    m197 = v39;
                } else {
                    u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                    u32 t48 = (u32)(v41 & 0x6u);
                    u64 m189;
                    if (t48 != 0x2u) {
                        m189 = v39;
                    } else {
                        u64 v42 = At<u64>((void*)v39, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x10);
                        u64 r2 = ((u64 (*)(u64))v43)(v39);
                        if (!((u32)r2 != 0x8DFC618Fu)) {
                            u32 v44 = self->mUnk54;
                            if (!(v38 == v44)) {
                                u64 v45 = At<u64>(loc0, 0x14);
                                self->mUnk54 = v38;
                                self->mUnk58 = v45;
                                u32 v46 = (u32)self->mUnk64;
                                u32 v47 = At<u32>(loc0, 0x1C);
                                self->mUnk60 = v47;
                                if (!(v46 != 0)) {
                                    self->mUnk64 = 0x1;
                                }
                            }
                        }
                        m189 = r2;
                    }
                    m197 = m189;
                }
                m205 = m197;
            }
            m213 = m205;
        }
        m221 = m213;
    }
    return m221;
}

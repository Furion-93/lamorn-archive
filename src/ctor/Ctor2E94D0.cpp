// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_710016E2D0(u64, void*, u64, void*, void*, f32) __asm__("Fn_710016E2D0");
Floats4f Fn_71001EDDCC(void*, u64, void*, f32) __asm__("Fn_71001EDDCC");
Result Fn_71002E98BC(void*, void*) __asm__("Fn_71002E98BC");
u64 Fn_71002E9B0C(void*, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002E9B0C");

struct Obj2E94D0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x20];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
};

u64 Fn_71002E94D0(Obj2E94D0* self, u8* a1, f32 f0) __asm__("Fn_71002E94D0");

// 0x71002E94D0
u64 Fn_71002E94D0(Obj2E94D0* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0xBC];
    u32 v0 = self->mUnk50;
    u64 m4;
    u64 m97;
    if ((u32)(v0 + 0x1u) == 0) {
        m4 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x86692789u) {
            m4 = r0;
            goto tail0;
        }
        u32 v6 = At<u32>((void*)v1, 0xCF8);
        u32 t4 = (u32)(v6 & 0xFFFFFFFEu);
        if (!(t4 == 0x2u)) {
            m4 = r0;
            goto tail0;
        }
        m97 = r0;
        goto tail5;
    }
    tail0:;
    {
        u32 v7 = self->mUnk48;
        u64 m19;
        u64 m11;
        u64 m17;
        if ((u32)(v7 + 0x1u) == 0) {
            m11 = m4;
            goto tail6;
        }
        {
            u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v8 = At<u64>((void*)t7, 0x0);
            if (v8 == 0) {
                m11 = m4;
                goto tail6;
            }
            u32 v9 = At<u32>((void*)v8, 0x18);
            if (v9 != v7) {
                m11 = m4;
                goto tail6;
            }
            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
            u32 t8 = (u32)(v10 & 0x6u);
            if (t8 != 0x2u) {
                m11 = m4;
                goto tail6;
            }
            u64 v11 = At<u64>((void*)v8, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            u64 r1 = ((u64 (*)(u64))v12)(v8);
            if ((u32)r1 != 0x21C57D2Bu) {
                m11 = r1;
                goto tail6;
            }
            m19 = v8;
            m17 = r1;
            goto tail8;
        }
        tail6:;
        {
            m19 = 0x0;
            m17 = m11;
        }
        tail8:;
        u64 t9 = (u64)(a1) + 0x6F02B8ull;
        u64 v13 = At<u64>((void*)t9, 0x0);
        u64 m89;
        if (v13 == 0) {
            m89 = m17;
        } else {
            u32 v14 = At<u32>((void*)m19, 0x140);
            u64 m81;
            if ((u32)(v14 + 0x1u) == 0) {
                m81 = m17;
            } else {
                u64 t10 = (u64)((u64)v14 & 0x7FFull);
                u64 t11 = (u64)&((u64*)(v13))[t10];
                u64 v15 = At<u64>((void*)t11, 0x10);
                u64 m73;
                if (v15 == 0) {
                    m73 = m17;
                } else {
                    u32 v16 = At<u32>((void*)v15, 0x0);
                    u64 m65;
                    if (v16 != v14) {
                        m65 = m17;
                    } else {
                        f32 v17 = G_71013BEEAC;
                        f32 m20;
                        if (f0 <= v17) {
                            f32 v18 = At<f32>((void*)v13, 0x4);
                            m20 = v18;
                        } else {
                            m20 = f0;
                        }
                        u32 v19 = self->mUnk48;
                        u64 v20 = self->mUnk58;
                        u64 m33;
                        if ((u32)(v19 + 0x1u) == 0) {
                            goto tail9;
                        }
                        {
                            u64 t12 = (u64)((u64)v19 & 0x1FFFFull);
                            u64 t13 = (u64)((u64)(u64)a1 + (t12 << 4));
                            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
                            u64 v21 = At<u64>((void*)t14, 0x0);
                            if (v21 == 0) {
                                goto tail9;
                            }
                            u32 v22 = At<u32>((void*)v21, 0x18);
                            if (v22 != v19) {
                                goto tail9;
                            }
                            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                            u32 t15 = (u32)(v23 & 0x6u);
                            if (t15 != 0x2u) {
                                goto tail9;
                            }
                            u64 v24 = At<u64>((void*)v21, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            u64 r2 = ((u64 (*)(u64, f32))v25)(v21, v17);
                            if ((u32)r2 != 0x21C57D2Bu) {
                                goto tail9;
                            }
                            m33 = v21;
                            goto tail11;
                        }
                        tail9:;
                        {
                            m33 = 0x0;
                        }
                        tail11:;
                        u64 v26 = At<u64>((void*)m33, 0x0);
                        f64 v27 = At<f64>((void*)v15, 0x28);
                        f64 v28 = At<f64>((void*)v15, 0x30);
                        f64 v29 = At<f64>((void*)v15, 0x38);
                        f64 v30 = At<f64>((void*)v15, 0x120);
                        f64 v31 = At<f64>((void*)v15, 0x128);
                        f64 v32 = At<f64>((void*)v15, 0x130);
                        u64 v33 = At<u64>((void*)v26, 0x80);
                        u64 r3 = ((u64 (*)(u64, void*, f32))v33)(m33, a1, JUNK_S(0));
                        u64 m38;
                        if (r3 == 0) {
                            m38 = r3;
                        } else {
                            f32 v34 = At<f32>((void*)r3, 0x8C);
                            f64 t16 = v29 - v32;
                            f64 t17 = v28 - v31;
                            f32 v35 = At<f32>((void*)r3, 0x84);
                            f32 v36 = At<f32>((void*)r3, 0x88);
                            f64 t18 = v27 - v30;
                            f32 t19 = m20 * v36;
                            f32 t20 = m20 * v34;
                            f32 t21 = m20 * v35;
                            f32 t22 = (f32)t16;
                            f32 t23 = (f32)t17;
                            f32 t24 = (f32)t18;
                            f32 t25 = t19 + t19;
                            f32 t26 = t20 + t20;
                            f32 t27 = t21 + t21;
                            f32 t28 = t25 + t23;
                            f32 t29 = t26 + t22;
                            f32 t30 = t27 + t24;
                            At<f32>(loc4, 0x8) = t29;
                            At<f32>(loc4, 0x0) = t30;
                            At<f32>(loc4, 0x4) = t28;
                            u64 r4 = Fn_710016E2D0(v20, a1, m33, (loc4 + 0x0), (u8*)self + 0xA8, m20);
                            m38 = r4;
                        }
                        u64 v37 = self->mUnk30;
                        u32 v38 = (u32)At<u8>((void*)v37, 0xD9);
                        u64 m58;
                        if (v38 == 0) {
                            m58 = m38;
                        } else {
                            u32 v39 = At<u32>((void*)v37, 0xBC);
                            u64 m51;
                            if (v39 == 0x1u) {
                                new ((loc4 + 0x0)) Result(Fn_71002E98BC(self, a1));
                                u64 v40 = self->mUnk58;
                                u32 v41 = (u32)At<u8>((void*)v40, 0x38);
                                u64 t31 = (u64)((v41 == 0x0u) ? v40 : (u64)((u64)v40 + 0x28));
                                u32 v42 = (u32)At<u8>((void*)t31, 0x10);
                                f32 m40;
                                f32 m42;
                                f32 m43;
                                f32 m41;
                                if (v42 == 0) {
                                    m40 = 1.0f;
                                    m42 = 0.0f;
                                    m43 = 0.0f;
                                    m41 = 0.0f;
                                } else {
                                    f32 v43 = At<f32>((void*)v40, 0x124);
                                    f32 v44 = G_71013BEF24;
                                    f32 t32 = m20 * v43;
                                    f32 v45 = At<f32>(loc4, 0x4);
                                    f32 v46 = At<f32>(loc4, 0x14);
                                    f32 v47 = At<f32>(loc4, 0x24);
                                    At<f32>(loc4, 0x38) = v47;
                                    f32 t33 = t32 * v44;
                                    At<f32>(loc4, 0x30) = v45;
                                    At<f32>(loc4, 0x34) = v46;
                                    At<f32>(loc4, 0x48) = t33;
                                    Floats4f r6 = Fn_71001EDDCC((loc4 + 0x30), t31, (loc4 + 0x48), t32);
                                    f32 v48 = At<f32>(loc4, 0x10);
                                    f32 t34 = r6.f2 * v48;
                                    f32 v49 = At<f32>(loc4, 0x0);
                                    f32 v50 = At<f32>(loc4, 0x18);
                                    f32 v51 = At<f32>(loc4, 0x8);
                                    f32 t35 = __builtin_elementwise_fma(v49, r6.f1, t34);
                                    f32 v52 = At<f32>(loc4, 0x20);
                                    f32 v53 = At<f32>(loc4, 0x28);
                                    f32 t36 = r6.f2 * v50;
                                    f32 t37 = __builtin_elementwise_fma(v52, r6.f3, t35);
                                    f32 t38 = v46 * r6.f2;
                                    f32 t39 = __builtin_elementwise_fma(v45, r6.f1, t38);
                                    f32 t40 = __builtin_elementwise_fma(v51, r6.f1, t36);
                                    f32 t41 = __builtin_elementwise_fma(v47, r6.f3, t39);
                                    f32 t42 = __builtin_elementwise_fma(v53, r6.f3, t40);
                                    m40 = r6.f0;
                                    m42 = t37;
                                    m43 = t41;
                                    m41 = t42;
                                }
                                f32 v54 = self->mUnk80;
                                f32 v55 = self->mUnk84;
                                f32 v56 = self->mUnk88;
                                f32 v57 = self->mUnk8C;
                                f32 t43 = m40 * v55;
                                f32 t44 = m40 * v57;
                                f32 t45 = __builtin_elementwise_fma(v54, m42, t43);
                                f32 t46 = m40 * v56;
                                f32 t47 = __builtin_elementwise_fma(v54, m43, t46);
                                f32 t48 = __builtin_elementwise_fma(v54, m41, t44);
                                f32 t49 = m43 * v56;
                                f32 t50 = __builtin_elementwise_fma(v55, m42, t49);
                                f32 t51 = __builtin_elementwise_fma(v56, m41, t45);
                                f32 t52 = __builtin_elementwise_fma(v57, m42, t47);
                                f32 t53 = __builtin_elementwise_fma(v55, m43, t48);
                                f32 t54 = __builtin_elementwise_fma(v57, m41, t50);
                                f32 t55 = __builtin_elementwise_fma(-(m43), v57, t51);
                                f32 t56 = __builtin_elementwise_fma(-(m41), v55, t52);
                                f32 t57 = __builtin_elementwise_fma(-(m42), v56, t53);
                                f32 t58 = __builtin_elementwise_fma(v54, m40, -(t54));
                                v4f t59 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f32 t60 = t56 * t56;
                                f32 t61 = __builtin_elementwise_fma(t55, t55, t60);
                                f32 t62 = __builtin_elementwise_fma(t57, t57, t61);
                                f32 t63 = __builtin_elementwise_fma(t58, t58, t62);
                                v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), t59, 0);
                                f64 v58 = G_71013BF2E0;
                                v4f t65 = vcombine_f32(vget_low_f32(vmaxq_f32(t64, vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t66 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t65)), vdup_n_f32(0));
                                v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t66, t66)), vdup_n_f32(0));
                                v4f t68 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t65, t67)), vdup_n_f32(0));
                                v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t66, t68)), vdup_n_f32(0));
                                v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                                v4f t71 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t65, t70)), vdup_n_f32(0));
                                v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t71)), vdup_n_f32(0));
                                f32 t73 = t58 * vgetq_lane_f32(t72, 0);
                                f32 t74 = t55 * vgetq_lane_f32(t72, 0);
                                f32 t75 = t56 * vgetq_lane_f32(t72, 0);
                                f32 t76 = t57 * vgetq_lane_f32(t72, 0);
                                u64 r7 = Fn_71002E9B0C(self, a1, t73, t74, t75, t76, vgetq_lane_f32(t72, 0), m43);
                                m51 = r7;
                            } else {
                                m51 = m38;
                            }
                            m58 = m51;
                        }
                        m65 = m58;
                    }
                    m73 = m65;
                }
                m81 = m73;
            }
            m89 = m81;
        }
        m97 = m89;
    }
    tail5:;
    return m97;
}

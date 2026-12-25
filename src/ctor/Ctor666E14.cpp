// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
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

extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats2f Fn_71003832C8(u64, u64) __asm__("Fn_71003832C8");
Result Fn_7100667178(void*, u64, void*) __asm__("Fn_7100667178");
u32 Fn_7100667DF0(void*, void*, void*, void*) __asm__("Fn_7100667DF0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj666E14 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x188];
    u8 mUnk1B0;  // 0x1B0
};

f32 Init666E14(Obj666E14* self, u64 a1, u8* a2);

// 0x7100666E14
f32 Init666E14(Obj666E14* self, u64 a1, u8* a2) {
    alignas(4) u8 loc54[0x7C];
    alignas(4) u8 loc24[0x30];
    alignas(4) u8 locC[0x18];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];  // warm 10
        u64 m0;  // warm 10
        if (v1 == t0) {  // warm 10
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // warm 10
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // warm 10
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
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
                    u64 nl0 = (u64)((u64)l0 + 0x4);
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
    f32 m79;
    if ((u32)(v6 + 0x1u) == 0) {
        m79 = 0.0f;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        f32 m74;
        if (v7 == 0) {
            m74 = 0.0f;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            f32 m69;
            if (v8 != v6) {
                m69 = 0.0f;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                f32 m64;
                if (t11 != 0x2u) {
                    m64 = 0.0f;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    f32 m59;
                    if ((u32)r0 != 0x9007569Fu) {
                        m59 = 0.0f;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        f32 m54;
                        if ((u32)r1 != 0x9007569Fu) {
                            m54 = 0.0f;
                        } else {
                            Floats2f r2 = Fn_71003832C8(v7, a1);
                            f32 v14 = At<f32>(a2, 0x8);
                            f32 v15 = At<f32>(a2, 0x18);
                            f32 v16 = At<f32>(a2, 0x28);
                            At<f32>(loc54, 0x0) = v14;
                            At<f32>(loc54, 0x4) = v15;
                            At<f32>(loc54, 0x8) = v16;
                            new ((loc24 + 0x0)) Result(Fn_7100667178(self, a1, (loc54 + 0x0)));
                            f32 v17 = At<f32>(loc24, 0x0);
                            f32 v18 = At<f32>(loc24, 0x4);
                            f32 t12 = r2.f1 * v18;
                            f32 v19 = At<f32>(loc24, 0x10);
                            f32 v20 = At<f32>(loc24, 0x14);
                            f32 t13 = r2.f1 * v20;
                            f32 v21 = At<f32>(loc24, 0x20);
                            f32 v22 = At<f32>(loc24, 0x24);
                            f32 t14 = r2.f1 * v22;
                            f32 t15 = r2.f0 * v17;
                            f32 t16 = r2.f0 * v21;
                            f32 t17 = t12 - t15;
                            f32 t18 = r2.f0 * v19;
                            f32 t19 = t14 - t16;
                            f32 t20 = t13 - t18;
                            f32 t21 = t17 * t17;
                            At<f32>(locC, 0x14) = t19;
                            f32 t22 = __builtin_elementwise_fma(t20, t20, t21);
                            At<f32>(locC, 0xC) = t17;
                            At<f32>(locC, 0x10) = t20;
                            f32 t23 = __builtin_elementwise_fma(t19, t19, t22);
                            f32 m48;
                            if (!(t23 > 0.0f)) {
                                f32 t24 = v15 * t20;  // warm 1
                                f32 t25 = __builtin_elementwise_fma(t17, v14, t24);  // warm 1
                                f32 t26 = __builtin_elementwise_fma(t19, v16, t25);  // warm 1
                                u32 v23 = (u32)self->mUnk1B0;  // warm 1
                                Fn_memcpy((u8*)self + 0x180, (loc24 + 0x0), 0x30);  // warm 1
                                if (!(v23 != 0)) {  // warm 1
                                    self->mUnk1B0 = 0x1;  // warm 1
                                }
                                At<u32>(self, 0x1B4) = 0x0;  // warm 1
                                At<u32>(self, 0x1B8) = 0x0;  // warm 1
                                At<f32>(self, 0x1BC) = t26;  // warm 1
                                f32 m15;  // warm 1
                                if (((0x0u >> 0) & 1) != 0) {  // warm 1
                                    m15 = t26;  // warm 1
                                } else {
                                    At<u32>(self, 0x1BC) = 0x0;  // warm 1
                                    At<u64>(self, 0x1B4) = 0x0;  // warm 1
                                    m15 = 0.0f;  // warm 1
                                }
                                m48 = m15;  // warm 1
                            } else {
                                v4f t27 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v24 = At<f64>(G_71013BF2E0, 0);
                                v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t27, 0);
                                v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(t28, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t30 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t29)), vdup_n_f32(0));
                                v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));
                                v4f t32 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t31)), vdup_n_f32(0));
                                v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t32)), vdup_n_f32(0));
                                v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
                                v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t34)), vdup_n_f32(0));
                                v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
                                f32 t37 = t23 * vgetq_lane_f32(t36, 0);
                                f32 t38 = v15 * t20;
                                f32 t39 = __builtin_elementwise_fma(t17, v14, t38);
                                f32 v25 = At<f32>(G_71013BEC88, 0);
                                f32 t40 = __builtin_elementwise_fma(t19, v16, t39);
                                f32 m40;
                                if (!(t37 > v25)) {
                                    u32 v26 = (u32)self->mUnk1B0;  // warm 1
                                    Fn_memcpy((u8*)self + 0x180, (loc24 + 0x0), 0x30);  // warm 1
                                    if (!(v26 != 0)) {  // warm 1
                                        self->mUnk1B0 = 0x1;  // warm 1
                                    }
                                    At<u32>(self, 0x1B4) = 0x0;  // warm 1
                                    At<u32>(self, 0x1B8) = 0x0;  // warm 1
                                    At<f32>(self, 0x1BC) = t40;  // warm 1
                                    f32 m16;  // warm 1
                                    if (((0x0u >> 0) & 1) != 0) {  // warm 1
                                        m16 = t40;  // warm 1
                                    } else {
                                        At<u32>(self, 0x1BC) = 0x0;  // warm 1
                                        At<u64>(self, 0x1B4) = 0x0;  // warm 1
                                        m16 = 0.0f;  // warm 1
                                    }
                                    m40 = m16;  // warm 1
                                } else {
                                    f32 t41 = r2.f0 * r2.f0;
                                    f32 t42 = __builtin_elementwise_fma(r2.f1, r2.f1, t41);
                                    f32 m19;
                                    if (!(t42 > 0.0f)) {
                                        m19 = 0.0f;  // warm 1
                                    } else {
                                        v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t27, 0);
                                        v4f t44 = vcombine_f32(vget_low_f32(vmaxq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                                        v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t46)), vdup_n_f32(0));
                                        v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
                                        v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
                                        v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t49)), vdup_n_f32(0));
                                        v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
                                        f32 t52 = t42 * vgetq_lane_f32(t51, 0);
                                        m19 = t52;
                                    }
                                    f32 v27 = At<f32>(G_71013BE564, 0);
                                    f32 t53 = 1.0f / m19;
                                    f32 v28 = At<f32>(self, 0x1B8);
                                    f32 t54 = r2.f0 * t53;
                                    f32 t55 = r2.f1 * t53;
                                    f32 v29 = At<f32>(self, 0x1B4);
                                    f32 t56 = t55 * v28;
                                    f32 t57 = __builtin_elementwise_fma(t54, v29, t56);
                                    f32 m34;
                                    if (!(t57 > v27)) {
                                        f32 t58 = v18 * v28;  // warm 1
                                        f32 t59 = v20 * v28;  // warm 1
                                        f32 t60 = v17 * v29;  // warm 1
                                        f32 t61 = v19 * v29;  // warm 1
                                        f32 t62 = v22 * v28;  // warm 1
                                        f32 t63 = v21 * v29;  // warm 1
                                        f32 t64 = t58 - t60;  // warm 1
                                        f32 t65 = t59 - t61;  // warm 1
                                        At<f32>(locC, 0x0) = t64;  // warm 1
                                        At<f32>(locC, 0x4) = t65;  // warm 1
                                        f32 t66 = t62 - t63;  // warm 1
                                        At<f32>(locC, 0x8) = t66;  // warm 1
                                        u32 r6 = Fn_7100667DF0(self, (locC + 0xC), (locC + 0x0), (loc54 + 0x0));  // warm 1
                                        f32 m27;  // warm 1
                                        if ((((u32)r6 >> 0) & 1) != 0) {  // warm 1
                                            f32 v30 = At<f32>(self, 0x1BC);  // warm 1
                                            f32 t67 = -(t37);  // warm 1
                                            f32 t68 = (v30 >= 0.0f) ? t37 : t67;  // warm 1
                                            m27 = t68;  // warm 1
                                        } else {
                                            f32 t69 = __builtin_fabsf(t40);  // warm 1
                                            f32 m22;  // warm 1
                                            u32 m23;  // warm 1
                                            if (t69 > v25) {  // warm 1
                                                f32 t70 = -(t37);  // warm 1
                                                f32 t71 = (t40 >= 0.0f) ? t37 : t70;  // warm 1
                                                m22 = t71;  // warm 1
                                                m23 = 0x1;  // warm 1
                                            } else {
                                                m22 = t40;  // warm 1
                                                m23 = 0x0;  // warm 1
                                            }
                                            u32 v31 = (u32)self->mUnk1B0;  // warm 1
                                            Fn_memcpy((u8*)self + 0x180, (loc24 + 0x0), 0x30);  // warm 1
                                            if (!(v31 != 0)) {  // warm 1
                                                self->mUnk1B0 = 0x1;  // warm 1
                                            }
                                            At<f32>(self, 0x1B4) = t54;  // warm 1
                                            At<f32>(self, 0x1B8) = t55;  // warm 1
                                            At<f32>(self, 0x1BC) = m22;  // warm 1
                                            f32 m24;  // warm 1
                                            if (((m23 >> 0) & 1) != 0) {  // warm 1
                                                m24 = m22;  // warm 1
                                            } else {
                                                At<u32>(self, 0x1BC) = 0x0;  // warm 1
                                                At<u64>(self, 0x1B4) = 0x0;  // warm 1
                                                m24 = 0.0f;  // warm 1
                                            }
                                            m27 = m24;  // warm 1
                                        }
                                        m34 = m27;  // warm 1
                                    } else {
                                        f32 v32 = At<f32>(self, 0x1BC);
                                        f32 t72 = -(t37);
                                        f32 t73 = (v32 >= 0.0f) ? t37 : t72;
                                        m34 = t73;
                                    }
                                    m40 = m34;
                                }
                                m48 = m40;
                            }
                            m54 = m48;
                        }
                        m59 = m54;
                    }
                    m64 = m59;
                }
                m69 = m64;
            }
            m74 = m69;
        }
        m79 = m74;
    }
    return m79;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71017BE490[] __asm__("g_71017BE490");
void Fn_71001F43E4(void*) __asm__("Fn_71001F43E4");
Floats3f Fn_710025609C(void*, u64) __asm__("Fn_710025609C");
u64 Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
f32 Fn_7100587A74(void*, f32, f32, f32) __asm__("Fn_7100587A74");
u64 Fn_71005F134C(u64) __asm__("Fn_71005F134C");
u64 Fn_710072EC24(u64) __asm__("Fn_710072EC24");
void Fn_7100772AB8(u64, u64, u64, u64, void*) __asm__("Fn_7100772AB8");
Result Fn_7100772C40(u64, u64, void*) __asm__("Fn_7100772C40");
void Fn_DestroySharedPtrSmallArray(void*) __asm__("_Z26DestroySharedPtrSmallArrayP19SharedPtrSmallArray");
void Fn_Record3DB598_C1ERKS_(void*, void*) __asm__("_ZN12Record3DB598C1ERKS_");
void Fn_Record68431C_C2EP12So(void*, u64) __asm__("_ZN12Record68431CC2EP12Source68431C");
u64 Fn_WithinAngle(void*, u64, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj5F0E7C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x9C];
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0xC];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x38];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x9C];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x20];
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x4];
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x18];
    f32 mUnk218;  // 0x218
    f32 mUnk21C;  // 0x21C
    f32 mUnk220;  // 0x220
    u8 mPad224[0x8];
    f32 mUnk22C;  // 0x22C
    u8 mPad230[0x4];
    f32 mUnk234;  // 0x234
};

void Fn_71005F0E7C(Obj5F0E7C* self, u64 a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_71005F0E7C");

// 0x71005F0E7C
void Fn_71005F0E7C(Obj5F0E7C* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x2A0];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = At<u64>(a2, 0x38);
    f32 v3 = At<f32>((void*)v2, 0x44);
    f32 v4 = At<f32>((void*)v2, 0x3C);
    f32 v5 = At<f32>((void*)v2, 0x40);
    At<f32>(frame, 0x258) = v3;
    f32 v6 = At<f32>((void*)v1, 0x8);
    f32 v7 = At<f32>((void*)v1, 0xC);
    f32 t0 = v4 - v7;
    f32 v8 = At<f32>((void*)v1, 0x18);
    f32 v9 = At<f32>((void*)v1, 0x1C);
    f32 t1 = v5 - v9;
    f32 v10 = At<f32>((void*)v1, 0x28);
    f32 v11 = At<f32>((void*)v1, 0x2C);
    f32 t2 = v3 - v11;
    f32 v12 = At<f32>((void*)v1, 0x0);
    f32 v13 = At<f32>((void*)v1, 0x10);
    f32 t3 = t1 * v8;
    f32 t4 = __builtin_elementwise_fma(v6, t0, t3);
    f32 t5 = t1 * v13;
    f32 t6 = __builtin_elementwise_fma(v12, t0, t5);
    f32 v14 = At<f32>((void*)v1, 0x20);
    f32 t7 = __builtin_elementwise_fma(v10, t2, t4);
    v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t9 = __builtin_elementwise_fma(v14, t2, t6);
    f32 t10 = t9 * t9;
    f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
    f32 m0;
    if (!(t11 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v15 = G_71013BF2E0;  // cold
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t8, 0);  // cold
        v4f t13 = vcombine_f32(vget_low_f32(vmaxq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
        v4f t14 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t13)), vdup_n_f32(0));  // cold
        v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t14)), vdup_n_f32(0));  // cold
        v4f t16 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t13, t15)), vdup_n_f32(0));  // cold
        v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t16)), vdup_n_f32(0));  // cold
        v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t17)), vdup_n_f32(0));  // cold
        v4f t19 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t13, t18)), vdup_n_f32(0));  // cold
        v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t19)), vdup_n_f32(0));  // cold
        f32 t21 = t11 * vgetq_lane_f32(t20, 0);  // cold
        m0 = t21;  // cold
    }
    f32 v16 = At<f32>((void*)v1, 0x14);
    f32 v17 = At<f32>((void*)v1, 0x4);
    At<f32>(frame, 0x8) = v16;
    At<f32>(frame, 0xC) = v17;
    f32 v18 = At<f32>((void*)v1, 0x24);
    At<f32>(frame, 0x4) = v18;
    f32 m10;
    if (!(m0 > 1.1920928955078125e-07f)) {
        m10 = 0.0f;
    } else {
        v4f t22 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t8)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t23)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t27)), vdup_n_f32(0));
        f32 m4;
        if (!(vgetq_lane_f32(t28, 0) > 1.1920928955078125e-07f)) {
            m4 = 0.0f;
        } else {
            f32 t29 = __builtin_elementwise_fma(t9, 0.0f, 0.0f);
            f32 t30 = m0 * vgetq_lane_f32(t28, 0);
            f32 t31 = t29 + t7;
            f32 t32 = t31 / t30;
            f32 t33 = -1.0f - t32;
            f32 t34 = (t33 >= 0.0f) ? -1.0f : t32;
            f32 t35 = t34 + -1.0f;
            f32 t36 = (t35 >= 0.0f) ? 1.0f : t34;
            f32 r0 = Fn_acosf(t36);
            u64 xj0_0 = JUNK_X(0);
            f32 v19 = G_71013BEE04;
            [[gnu::nodebug]] f32 t37 = r0 * v19;
            f32 t38 = t37 * 360.0f;
            m4 = t38;
        }
        m10 = m4;
    }
    f32 v20 = self->mUnk22C;
    f32 t39 = v20 + 1.0f;
    f32 v21 = G_71013BEEAC;
    f32 t40 = __builtin_fabsf(t39);
    if (!(!(t40 < v21))) {
        goto tail0;
    }
    {
        u64 v22 = self->mUnk30;
        f32 v23 = At<f32>((void*)v22, 0x10C);
        if (!(m10 > v23)) {
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        f32 v24 = self->mUnk21C;
        f32 t41 = __builtin_elementwise_fma(t9, t9, 0.0f);
        f32 v25 = self->mUnk220;
        f32 v26 = self->mUnk218;
        f32 t42 = v24 * v24;
        f32 t43 = v25 * v25;
        f32 t44 = v26 + f0;
        f32 t45 = __builtin_elementwise_fma(t7, t7, t41);
        f32 t46 = t42 - t43;
        f32 t47 = t44 * t44;
        f32 t48 = (t46 >= 0.0f) ? t43 : t42;
        if ((!(t45 > t47)) ? !(t45 < t48) : 0) {
            u64 v27 = self->mUnk30;
            u32 v28 = (u32)At<u8>((void*)v27, 0x137);
            if (!(v28 != 0)) {
                goto tail2;
            }
            {
                u32 v29 = self->mUnk1F0;
                u32 m37;
                u64 m38;
                if ((s32)v29 < (s32)0x1u) {
                    m37 = v29;
                    m38 = (u64)v29;
                } else {
                    f32 v30 = At<f32>(frame, 0x258);
                    u32 m26;
                    u64 m27;
                    f32 l1 = 3.4028234663852886e+38f;
                    u64 l3 = (u64)v29;
                    u64 l4 = 0x0;
                    u64 l5 = 0x0;
                    for (;;) {
                        u64 v31 = self->mUnk1F8;
                        u64 t49 = (u64)(v31 + l4);
                        f32 v32 = At<f32>((void*)t49, 0xC);
                        f32 v33 = At<f32>((void*)t49, 0x14);
                        At<u32>(frame, 0x14) = 0x0;
                        f32 t50 = v32 - v4;
                        At<f32>(frame, 0x10) = t50;
                        f32 t51 = v33 - v30;
                        At<f32>(frame, 0x18) = t51;
                        Floats3f r1 = Fn_710025609C((frame + 0x10), t49);
                        u64 xj1_0 = JUNK_X(0);
                        f32 t52 = r1.f1 * r1.f1;
                        f32 t53 = __builtin_elementwise_fma(r1.f0, r1.f0, t52);
                        u64 v34 = (u64)(s32)self->mUnk1F0;
                        f32 t54 = __builtin_elementwise_fma(r1.f2, r1.f2, t53);
                        f32 t55 = (t54 < l1) ? t54 : l1;
                        u32 t56 = (u32)((t54 < l1) ? (u32)l5 : (u32)l3);
                        if ((s64)(u64)((u64)l5 + 0x1) < (s64)v34) {
                            f32 nl1 = t55;
                            u64 nl3 = (u64)t56;
                            u64 nl4 = (u64)((u64)l4 + 0x1C);
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            l1 = nl1;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m26 = t56;
                            m27 = v34;
                            break;
                        }
                    }
                    m37 = m26;
                    m38 = m27;
                }
                if (!(((m37 >> 31) & 1) != 0)) {
                    if (!((s32)m37 > (s32)(u32)m38)) {
                        u64 v35 = self->mUnk1F8;
                        u64 t57 = (u64)(v35 + (u64)(u64)(u32)m37 * (u64)(u64)(u32)0x1Cu);
                        f32 v36 = At<f32>((void*)t57, 0x18);
                        if (!(v36 == -3.4028234663852886e+38f)) {
                            f32 v37 = At<f32>(frame, 0x8);
                            f32 v38 = At<f32>(frame, 0xC);
                            f32 t58 = t1 * v37;
                            f32 t59 = __builtin_elementwise_fma(v38, t0, t58);
                            f32 v39 = At<f32>(frame, 0x4);
                            f32 v40 = At<f32>(a3, 0x10);
                            f32 t60 = __builtin_elementwise_fma(v39, t2, t59);
                            f32 v41 = At<f32>(a3, 0x4);
                            f32 t61 = v40 - v41;
                            f32 t62 = __builtin_elementwise_fma(t61, 0.5f, t60);
                            if (!(t62 < v36)) {
                                f32 r2 = Fn_7100587A74(self, t62, 0.5f, JUNK_S(2));
                                u64 xj2_0 = JUNK_X(0);
                                f32 t63 = v36 + r2;
                                if (!(t60 > t63)) {
                                    f32 v42 = self->mUnk234;
                                    f32 v43 = G_71013BEF24;
                                    f32 v44 = At<f32>((void*)v1, 0xC);
                                    At<u32>(frame, 0x14) = 0x0;
                                    f32 t64 = v4 - v44;
                                    f32 v45 = At<f32>((void*)v1, 0x2C);
                                    f32 t65 = v42 * v43;
                                    At<f32>(frame, 0x10) = t64;
                                    At<f32>(frame, 0x188) = t65;
                                    f32 v46 = At<f32>(frame, 0x258);
                                    f32 t66 = v46 - v45;
                                    At<f32>(frame, 0x18) = t66;
                                    u64 r3 = Fn_WithinAngle((frame + 0x10), t57, (frame + 0x188));
                                    if ((((u32)r3 >> 0) & 1) != 0) {
                                        goto tail2;
                                    }
                                }
                            }
                        }
                    }
                }
                goto tail3;
            }
            tail2:;
            {
                u32 v47 = At<u32>(a2, 0x18);
                At<u32>(frame, 0x25C) = v47;
                u64 v48 = (u64)(s32)self->mUnk128;
                if ((u32)v48 == 0) {
                    goto tail4;
                }
                {
                    u64 v49 = self->mUnk1C8;
                    u64 t67 = (u64)(v48 << 2);
                    u64 l6 = v49;
                    u64 l7 = t67;
                    for (;;) {
                        u32 v50 = At<u32>((void*)l6, 0x0);
                        if (v50 == v47) {
                            break;
                        } else {
                            u64 t68 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                u64 nl7 = t68;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                goto tail4;
                            }
                        }
                    }
                    goto tail5;
                }
                tail4:;
                {
                    u64 v51 = self->mUnkE8;
                    if (!(v51 != 0)) {
                        goto tail6;
                    }
                    {
                        u64 v52 = self->mUnk20;
                        Fn_Record68431C_C2EP12So((frame + 0x188), v52);
                        Fn_Record68431C_C2EP12So((frame + 0x110), (u64)(u64)a2);
                        At<void*>(frame, 0x10) = G_71017BE490;
                        At<void*>(frame, 0x18) = self;
                        Fn_Record3DB598_C1ERKS_((frame + 0x20), (frame + 0x188));
                        Fn_Record3DB598_C1ERKS_((frame + 0x98), (frame + 0x110));
                        u64 v53 = self->mUnkE8;
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x20);
                        u64 r8 = ((u64 (*)(u64, u64, void*))v55)(v53, a1, (frame + 0x10));
                        if (!((((u32)r8 >> 0) & 1) == 0)) {
                            goto tail6;
                        }
                        goto tail7;
                    }
                    tail6:;
                    {
                        u32 v56 = self->mUnkD4;
                        u64 m70;
                        if ((u32)(v56 + 0x1u) == 0) {
                            goto tail8;
                        }
                        {
                            EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v56);
                            if (!ent0) {
                                goto tail8;
                            } else {
                                u64 v57 = (u64)ent0;
                                m70 = v57;
                                goto tail10;
                            }
                        }
                        tail8:;
                        {
                            m70 = 0x0;
                        }
                        tail10:;
                        u64 r9 = Fn_710072EC24(m70);
                        u32 v60 = self->mUnkD8;
                        u64 t73 = (u64)((u64)v60 & 0x1FFFFull);
                        u64 t74 = (u64)((Stride<16>*)(u64)a1 + t73);
                        u64 t75 = (u64)((u8*)t74) + 0x570160ull;
                        u64 v61 = At<u64>((void*)t75, 0x0);
                        u64 v62 = At<u64>((void*)v61, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x10);
                        ((void (*)(u64))v63)(v61);
                        u64 r11 = Fn_71005F134C(v61);
                        u64 v64 = self->mUnk20;
                        u64 v65 = At<u64>((void*)v64, 0x38);
                        new ((frame + 0x10)) Result(Fn_7100772C40(r11, v1, (u8*)v65 + 0x30));
                        Fn_7100772AB8(r9, a1, (u64)v47, 0xFFFFFFFF, (frame + 0x10));
                        Fn_DestroySharedPtrSmallArray((frame + 0x10));
                        Fn_71001F43E4((u8*)self + 0x128);
                        Fn_710026DFF8((u8*)self + 0x128, (frame + 0x25C));
                    }
                    tail7:;
                }
                tail5:;
            }
            tail3:;
        }
    }
    tail1:;
}

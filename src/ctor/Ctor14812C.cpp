// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: tools/synth/Fn14812C.py (1200 states) no difference, 87 % of the original / 57 % of this draft (its
// duplicated tails); mutate 24: 12 caught, 10 not executed.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats4f Fn_71001DD7C4(u64, f32) __asm__("Fn_71001DD7C4");
Pair2 Fn_ResolveParamObject062890(u64, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj14812C {
    u8 mPad0[0x70];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x1F08];
    u32 mUnk1F7C;  // 0x1F7C
};

u64 Fn_710014812C(Obj14812C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710014812C");

// 0x710014812C
u64 Fn_710014812C(Obj14812C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x70];
    alignas(8) u8 loc78[0x48];
    At<void*>(loc8, 0x60) = a1;
    At<void*>(loc8, 0x50) = (u8*)a1 + 0x6F0268;
    u64 v0 = At<u64>(a1, 0x6F0298);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 v2 = (u32)At<u8>((void*)v1, 0x134);
    u64 v3 = At<u64>((void*)v1, 0x198);
    At<u64>(loc8, 0x8) = v1;
    u64 v4 = At<u64>((void*)v1, 0x190);
    At<u64>(loc8, 0x30) = v3;
    u32 m8;
    if ((v2 == 0x0u) ? v4 == 0x0ull : 0) {
        u64 t0 = (u64)(self) + 0x1F80ull;
        At<u8>((void*)t0, 0x0) = 0x0;
        u32 v5 = self->mUnk70;
        m8 = v5;
    } else {
        u32 v6 = self->mUnk70;
        if (!((s32)v6 <= (s32)0x0u)) {
            u64 l0 = (u64)((u64)self + 0x78);
            u64 l1 = 0x0;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x0);
                if (v7 == 0) {
                    self->mUnk1F7C = (u32)l1;
                    u64 t1 = (u64)((u64)(u64)self + 0x1F7Cull);
                    At<u8>((void*)t1, 0x4) = 0x1;
                    break;
                } else {
                    if ((u64)v6 != (u64)((u64)l1 + 0x1)) {
                        u64 nl0 = (u64)((u64)l0 + 0xF80);
                        u64 nl1 = (u64)((u64)l1 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        m8 = v6;
    }
    At<void*>(loc8, 0x68) = self;
    At<void*>(loc8, 0x0) = (u8*)self + 0x78;
    f32 m784;
    f32 m785;
    f32 m786;
    f32 m787;
    u64 m789;
    if (m8 == 0) {
        m784 = f4;
        m785 = f5;
        m786 = f6;
        m787 = f7;
        m789 = (u64)(u64)self;
    } else {
        u64 v8 = At<u64>(loc8, 0x0);
        v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u64 t3 = (u64)(v8 + (u64)(s64)(s32)m8 * (u64)(s64)(s32)0xF80u);
        u64 v9 = At<u64>(loc8, 0x60);
        u64 v10 = At<u64>(loc8, 0x68);
        At<u64>(loc8, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 0);
        At<u64>(loc8, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 1);
        At<void*>(loc8, 0x18) = (u8*)v9 + 0x570160;
        At<u64>(loc8, 0x20) = t3;
        f32 v11 = At<f32>(G_71013BEEAC, 0);
        f64 v12 = At<f64>(G_71013BF2E0, 0);
        f32 m759;
        f32 m760;
        f32 m761;
        f32 m762;
        u64 m764;
        v4f l2 = t2;
        u64 l3 = (u64)(u64)self;
        u64 l4 = v10;
        u64 l5 = v8;
        for (;;) {
            At<u64>((void*)l5, 0xF78) = 0x0;
            At<u64>((void*)l5, 0xF70) = 0x0;
            At<void*>(loc8, 0x28) = (u8*)l5 + 0xF50;
            u64 v13 = (u64)(s32)At<u32>((void*)l5, 0x8);
            At<u64>((void*)l5, 0xF68) = 0x0;
            At<u64>((void*)l5, 0xF60) = 0x0;
            At<u64>((void*)l5, 0xF58) = 0x0;
            At<u64>((void*)l5, 0xF50) = 0x0;
            At<u32>(loc78, 0x1C) = 0x0;
            u64 m661;
            f32 m655;
            f32 m656;
            f32 m657;
            f32 m658;
            u64 m660;
            if ((u32)v13 == 0) {
                m661 = 0x0;
                m655 = 0.0f;
                m656 = 0.0f;
                m657 = 0.0f;
                m658 = 0.0f;
                m660 = l3;
            } else {
                u64 v14 = At<u64>(loc8, 0x68);
                u64 t4 = (u64)((u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x1E8u);
                At<void*>(loc8, 0x58) = (u8*)l5 + 0xF5C;
                At<void*>(loc8, 0x10) = (u8*)l5 + 0xF68;
                f32 m100;
                u64 m112;
                u64 m113;
                f32 m107;
                f32 m108;
                f32 m109;
                f32 m110;
                v4f l6 = l2;
                u64 l7 = l3;
                u64 l8 = 0x0;
                u64 l9 = v13;
                for (;;) {
                    u64 t5 = (u64)(l4 + l8);
                    f32 v15 = At<f32>((void*)t5, 0x26C);
                    f32 v16 = At<f32>((void*)t5, 0x90);
                    f32 t6 = v15 + f0;
                    At<f32>((void*)t5, 0x26C) = t6;
                    f32 m83;
                    u64 m95;
                    u64 m98;
                    u64 m96;
                    f32 m90;
                    f32 m91;
                    f32 m92;
                    f32 m93;
                    if (t6 >= v16) {
                        u64 t7 = (u64)(l8 >> 3);
                        u32 t8 = (u32)((u32)t7 * 0xC10C9715u);
                        u64 v17 = (u64)(s32)At<u32>(loc78, 0x1C);
                        u64 t9 = (u64)((loc78 + 0x20)) + (v17 << 2);
                        At<u32>((void*)t9, 0x0) = t8;
                        u32 v18 = At<u32>(loc78, 0x1C);
                        u32 t10 = (u32)(v18 + 0x1u);
                        At<u32>(loc78, 0x1C) = t10;
                        m83 = t6;
                        m95 = l7;
                        m98 = (u64)t10;
                        m96 = 0x0;
                        m90 = 0.0f;
                        m91 = 0.0f;
                        m92 = 0.0f;
                        m93 = 0.0f;
                    } else {
                        u64 t11 = (u64)(t5 + 0x88ull);
                        Floats4f r0 = Fn_71001DD7C4(t11, t6);
                        u64 xj0_0 = JUNK_X(0);
                        u64 xj0_1 = JUNK_X(1);
                        u32 v19 = At<u32>((void*)t5, 0x8C);
                        f32 m48;
                        f32 m47;
                        f32 m46;
                        f32 m52;
                        u32 m56;
                        u64 m53;
                        u64 m54;
                        if (((v19 >> 0) & 1) == 0) {
                            m48 = r0.f0;
                            m47 = r0.f1;
                            m46 = r0.f2;
                            m52 = r0.f3;
                            m56 = v19;
                            m53 = xj0_0;
                            m54 = xj0_1;
                        } else {
                            f32 v20 = At<f32>((void*)t5, 0x94);
                            f32 t12 = __builtin_fabsf(v20);
                            f32 m35;
                            f32 m34;
                            f32 m33;
                            f32 m39;
                            u32 m43;
                            u64 m40;
                            u64 m41;
                            if (t12 < v11) {
                                m35 = r0.f0;
                                m34 = r0.f1;
                                m33 = r0.f2;
                                m39 = r0.f3;
                                m43 = v19;
                                m40 = xj0_0;
                                m41 = xj0_1;
                            } else {
                                u32 v21 = (u32)At<u8>((void*)t5, 0xA4);
                                u64 m16;
                                u64 m17;
                                if (v21 == 0) {
                                    m16 = xj0_0;
                                    m17 = xj0_1;
                                } else {
                                    u32 v22 = At<u32>((void*)t11, 0x0);
                                    u64 v23 = At<u64>(loc8, 0x60);
                                    Pair2 p1 = Fn_ResolveParamObject062890((u64)v22, v23);
                                    u64 r1 = p1.x;
                                    u64 y1 = p1.y;
                                    if (!(r1 == 0)) {
                                        u64 v24 = At<u64>((void*)r1, 0x38);
                                        u64 v25 = At<u64>((void*)v24, 0x3C);
                                        u32 v26 = At<u32>((void*)v24, 0x44);
                                        At<u32>((void*)t5, 0xA0) = v26;
                                        At<u64>((void*)t5, 0x98) = v25;
                                    }
                                    m16 = r1;
                                    m17 = y1;
                                }
                                u64 v27 = At<u64>(loc8, 0x50);
                                u64 v28 = At<u64>((void*)v27, 0x0);
                                u64 v29 = At<u64>((void*)v28, 0x20);
                                f32 m25;
                                if (v29 == 0) {
                                    m25 = 0.0f;
                                } else {
                                    u64 v30 = At<u64>((void*)v29, 0x38);
                                    f32 v31 = At<f32>((void*)t5, 0x98);
                                    f32 v32 = At<f32>((void*)t5, 0x9C);
                                    f32 v33 = At<f32>((void*)t5, 0xA0);
                                    f32 v34 = At<f32>((void*)v30, 0x3C);
                                    f32 v35 = At<f32>((void*)v30, 0x40);
                                    f32 v36 = At<f32>((void*)v30, 0x44);
                                    f32 t13 = v32 - v35;
                                    f32 t14 = v31 - v34;
                                    f32 t15 = v33 - v36;
                                    f32 t16 = t14 * t14;
                                    f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
                                    f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
                                    v4f m24;
                                    f32 m20;
                                    if (!(t18 > 0.0f)) {
                                        u64 v37 = At<u64>(loc8, 0x38);
                                        u64 v38 = At<u64>(loc8, 0x40);
                                        m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38)));
                                        m20 = 0.0f;
                                    } else {
                                        u64 v39 = At<u64>(loc8, 0x38);
                                        u64 v40 = At<u64>(loc8, 0x40);
                                        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
                                        v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                                        v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                                        f32 t28 = t18 * vgetq_lane_f32(t27, 0);
                                        m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40)));
                                        m20 = t28;
                                    }
                                    u64 t29 = (u64)(t5 + 0x94ull);
                                    f32 v41 = At<f32>((void*)t29, 0x0);
                                    v4f t30 = vsetq_lane_f32(v41, m24, 0);
                                    v4f t31 = vcombine_f32(vrecpe_f32(vget_low_f32(t30)), vdup_n_f32(0));
                                    v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t31), vget_low_f32(t30)), vdup_n_f32(0));
                                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t32)), vdup_n_f32(0));
                                    v4f t34 = vcombine_f32(vrecps_f32(vget_low_f32(t33), vget_low_f32(t30)), vdup_n_f32(0));
                                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t34)), vdup_n_f32(0));
                                    f32 t36 = m20 * vgetq_lane_f32(t35, 0);
                                    f32 t37 = 0.0f - t36;
                                    f32 t38 = (t37 >= 0.0f) ? 0.0f : t36;
                                    f32 t39 = t38 + -1.0f;
                                    f32 t40 = 1.0f - t38;
                                    f32 t41 = (t39 >= 0.0f) ? 0.0f : t40;
                                    m25 = t41;
                                }
                                f32 t42 = r0.f0 * m25;
                                f32 t43 = r0.f1 * m25;
                                u32 v42 = At<u32>((void*)t5, 0x8C);
                                f32 t44 = r0.f2 * m25;
                                f32 t45 = r0.f3 * m25;
                                m35 = t42;
                                m34 = t43;
                                m33 = t44;
                                m39 = t45;
                                m43 = v42;
                                m40 = m16;
                                m41 = m17;
                            }
                            m48 = m35;
                            m47 = m34;
                            m46 = m33;
                            m52 = m39;
                            m56 = m43;
                            m53 = m40;
                            m54 = m41;
                        }
                        f32 v43 = At<f32>((void*)v14, 0x1F98);
                        f32 t46 = m48 * v43;
                        f32 t47 = m47 * v43;
                        f32 t48 = m46 * v43;
                        f32 t49 = m52 * v43;
                        u32 v44 = At<u32>((void*)l5, 0x0);
                        f32 v45 = At<f32>((void*)l5, 0xF64);
                        f32 t50 = v43 * t46;
                        f32 t51 = v43 * t47;
                        f32 m61;
                        f32 m62;
                        if (v44 == 0x1u) {
                            if (!(!(v45 < t49))) {
                                At<f32>((void*)l5, 0xF64) = t49;
                                u64 m57;
                                if (((m56 >> 5) & 1) != 0) {
                                    u64 v46 = At<u64>(loc8, 0x28);
                                    At<f32>((void*)l5, 0xF5C) = t50;
                                    At<f32>((void*)l5, 0xF60) = t51;
                                    At<u32>((void*)v46, 0x8) = 0x0;
                                    m57 = v46;
                                } else {
                                    u64 v47 = At<u64>(loc8, 0x58);
                                    At<f32>((void*)l5, 0xF50) = t46;
                                    At<f32>((void*)l5, 0xF54) = t47;
                                    At<f32>((void*)l5, 0xF58) = t48;
                                    m57 = v47;
                                }
                                At<u64>((void*)m57, 0x0) = 0x0;
                            }
                            m61 = v45;
                            m62 = 0.0f;
                        } else {
                            f32 t52 = t49 + v45;
                            At<f32>((void*)l5, 0xF64) = t52;
                            f32 m59;
                            f32 m60;
                            if (((m56 >> 5) & 1) == 0) {
                                f32 v48 = At<f32>((void*)l5, 0xF50);
                                f32 t53 = t46 + v48;
                                f32 v49 = At<f32>((void*)l5, 0xF54);
                                f32 t54 = t47 + v49;
                                At<f32>((void*)l5, 0xF50) = t53;
                                f32 v50 = At<f32>((void*)l5, 0xF58);
                                At<f32>((void*)l5, 0xF54) = t54;
                                f32 t55 = t48 + v50;
                                At<f32>((void*)l5, 0xF58) = t55;
                                m59 = t55;
                                m60 = t54;
                            } else {
                                f32 v51 = At<f32>((void*)l5, 0xF5C);
                                f32 t56 = t50 + v51;
                                At<f32>((void*)l5, 0xF5C) = t56;
                                f32 v52 = At<f32>((void*)l5, 0xF60);
                                f32 t57 = t51 + v52;
                                At<f32>((void*)l5, 0xF60) = t57;
                                m59 = t57;
                                m60 = 0.0f;
                            }
                            m61 = m59;
                            m62 = m60;
                        }
                        u32 v53 = At<u32>((void*)t5, 0x8C);
                        f32 m76;
                        u64 m82;
                        f32 m79;
                        f32 m80;
                        f32 m81;
                        if (((v53 >> 6) & 1) != 0) {
                            m76 = t48;
                            m82 = (u64)v44;
                            m79 = t50;
                            m80 = t49;
                            m81 = m61;
                        } else {
                            f32 v54 = At<f32>((void*)l5, 0xF7C);
                            f32 m70;
                            u64 m75;
                            f32 m73;
                            f32 m74;
                            if (v44 == 0x1u) {
                                u64 m65;
                                if (!(v54 < t49)) {
                                    m65 = (u64)v44;
                                } else {
                                    At<f32>((void*)l5, 0xF7C) = t49;
                                    u64 m64;
                                    if (((v53 >> 5) & 1) != 0) {
                                        u64 v55 = At<u64>(loc8, 0x10);
                                        At<f32>((void*)l5, 0xF74) = t50;
                                        At<f32>((void*)l5, 0xF78) = t51;
                                        At<u32>((void*)v55, 0x8) = 0x0;
                                        At<u64>((void*)v55, 0x0) = 0x0;
                                        m64 = v55;
                                    } else {
                                        u64 v56 = At<u64>(loc8, 0x58);
                                        At<f32>((void*)l5, 0xF68) = t46;
                                        At<f32>((void*)l5, 0xF6C) = t47;
                                        At<f32>((void*)l5, 0xF70) = t48;
                                        At<u64>((void*)v56, 0x18) = 0x0;
                                        m64 = v56;
                                    }
                                    m65 = m64;
                                }
                                m70 = t48;
                                m75 = m65;
                                m73 = t50;
                                m74 = t49;
                            } else {
                                f32 t58 = t49 + v54;
                                At<f32>((void*)l5, 0xF7C) = t58;
                                f32 m66;
                                f32 m69;
                                if (((v53 >> 5) & 1) == 0) {
                                    f32 v57 = At<f32>((void*)l5, 0xF6C);
                                    f32 t59 = t47 + v57;
                                    f32 v58 = At<f32>((void*)l5, 0xF68);
                                    f32 t60 = t46 + v58;
                                    At<f32>((void*)l5, 0xF6C) = t59;
                                    f32 v59 = At<f32>((void*)l5, 0xF70);
                                    At<f32>((void*)l5, 0xF68) = t60;
                                    f32 t61 = t48 + v59;
                                    At<f32>((void*)l5, 0xF70) = t61;
                                    m66 = t61;
                                    m69 = v57;
                                } else {
                                    f32 v60 = At<f32>((void*)l5, 0xF74);
                                    f32 t62 = t50 + v60;
                                    At<f32>((void*)l5, 0xF74) = t62;
                                    f32 v61 = At<f32>((void*)l5, 0xF78);
                                    f32 t63 = t51 + v61;
                                    At<f32>((void*)l5, 0xF78) = t63;
                                    m66 = t63;
                                    m69 = t50;
                                }
                                m70 = m66;
                                m75 = (u64)v44;
                                m73 = m69;
                                m74 = t58;
                            }
                            m76 = m70;
                            m82 = m75;
                            m79 = m73;
                            m80 = m74;
                            m81 = v54;
                        }
                        m83 = m76;
                        m95 = m53;
                        m98 = m82;
                        m96 = m54;
                        m90 = m79;
                        m91 = m80;
                        m92 = m81;
                        m93 = m62;
                    }
                    if (t4 != (u64)((u64)l8 + 0x1E8)) {
                        v4f nl6 = vsetq_lane_f32(m83, vdupq_n_f32(0), 0);
                        u64 nl7 = m95;
                        u64 nl8 = (u64)((u64)l8 + 0x1E8);
                        u64 nl9 = m98;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m100 = m83;
                        m112 = m95;
                        m113 = m96;
                        m107 = m90;
                        m108 = m91;
                        m109 = m92;
                        m110 = m93;
                        break;
                    }
                }
                u64 v62 = (u64)(s32)At<u32>(loc78, 0x1C);
                u64 m639;
                f32 m634;
                f32 m635;
                f32 m636;
                f32 m637;
                u64 m638;
                if ((u32)v62 == 0) {
                    m639 = m113;
                    m634 = m107;
                    m635 = m108;
                    m636 = m109;
                    m637 = m110;
                    m638 = m112;
                } else {
                    u64 t64 = (u64)((u64)(u64)((loc78 + 0x20)) + (v62 << 2));
                    u64 m622;
                    u64 m621;
                    f32 l10 = m100;
                    u64 l11 = m112;
                    u64 l12 = t64;
                    for (;;) {
                        u64 v63 = At<u64>(loc8, 0x68);
                        u32 v64 = At<u32>((void*)l12, -0x4);
                        u64 t65 = (u64)((u64)((u64)l5 + 0x10) + (u64)(u64)(u32)v64 * (u64)(u64)(u32)0x1E8u);
                        u64 v65 = At<u64>((void*)v63, 0x38);
                        u64 m131;
                        u64 m132;
                        if (v65 == 0) {
                            m131 = l11;
                            m132 = 0x0;
                        } else {
                            u32 v66 = At<u32>((void*)t65, 0x1E0);
                            u64 m124;
                            u64 m125;
                            f32 l13 = l10;
                            u64 l14 = l11;
                            u64 l15 = v65;
                            for (;;) {
                                u64 v67 = At<u64>((void*)l15, 0x18);
                                u64 v68 = At<u64>((void*)l15, 0x20);
                                u64 v69 = At<u64>((void*)l15, 0x28);
                                u64 t66 = (u64)(v67 + (u64)((s64)v69 >> 1));
                                u64 m118;
                                if ((((u32)v69 >> 0) & 1) == 0) {
                                    m118 = v68;
                                } else {
                                    u64 v70 = At<u64>((void*)t66, 0x0);
                                    u64 t67 = (u64)((u8*)v70) + v68;
                                    u64 v71 = At<u64>((void*)t67, 0x0);
                                    m118 = v71;
                                }
                                u64 v72 = At<u64>(loc8, 0x60);
                                u64 v73 = At<u64>((void*)l15, 0x10);
                                f32 r2 = ((f32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m118)(t66, v72, (u64)v66, l13, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                u64 xj2_0 = JUNK_X(0);
                                u64 xj2_1 = JUNK_X(1);
                                if (v73 != 0) {
                                    f32 nl13 = r2;
                                    u64 nl14 = xj2_0;
                                    u64 nl15 = v73;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m124 = xj2_0;
                                    m125 = xj2_1;
                                    break;
                                }
                            }
                            m131 = m124;
                            m132 = m125;
                        }
                        u64 v74 = (u64)(s32)At<u32>((void*)l5, 0x8);
                        u64 m608;
                        u64 m609;
                        if ((u64)v64 == v74) {
                            m608 = m131;
                            m609 = m132;
                        } else {
                            u64 t68 = (u64)((u64)((u64)l5 + 0x10) + (u64)(s64)(s32)(u32)v74 * (u64)(s64)(s32)0x1E8u);
                            u64 t69 = (u64)(t65 + 0x1E8ull);
                            u64 m374;
                            u64 m368;
                            if ((u8*)t69 == (u8*)t68) {
                                m374 = v74;
                                m368 = m131;
                            } else {
                                u64 t70 = (u64)((u64)((u64)l5 + 0x10) + (u64)((u64)v74 - 0x1) * 0x1E8ull);
                                Fn_memcpy(t65, t70, 0x24);
                                if ((u64)v64 == (u64)((u64)v74 - 0x1)) {
                                    u64 v75 = At<u64>((void*)t70, 0x48);
                                    u32 v76 = At<u32>((void*)t70, 0x4F);
                                    At<u32>((void*)t65, 0x4F) = v76;
                                    At<u64>((void*)t65, 0x48) = v75;
                                    u64 v77 = At<u64>((void*)t70, 0x78);
                                    u32 v78 = At<u32>((void*)t70, 0x7F);
                                    At<u32>((void*)t65, 0x7F) = v78;
                                    At<u64>((void*)t65, 0x78) = v77;
                                    u32 v79 = At<u32>((void*)t70, 0x88);
                                    At<u32>((void*)t65, 0x88) = v79;
                                    u64 v80 = At<u64>((void*)t70, 0xB0);
                                    u32 v81 = At<u32>((void*)t70, 0xB7);
                                    At<u32>((void*)t65, 0xB7) = v81;
                                    At<u64>((void*)t65, 0xB0) = v80;
                                    u64 v82 = At<u64>((void*)t70, 0xE0);
                                    u32 v83 = At<u32>((void*)t70, 0xE7);
                                    At<u32>((void*)t65, 0xE7) = v83;
                                    At<u64>((void*)t65, 0xE0) = v82;
                                    u64 t71 = (u64)(t70 + 0xF8ull);
                                    u32 v84 = At<u32>((void*)t70, 0xF0);
                                    At<u32>((void*)t65, 0xF0) = v84;
                                    u64 t72 = (u64)(t65 + 0xF8ull);
                                    u64 v85 = At<u64>((void*)t70, 0x118);
                                    u32 v86 = At<u32>((void*)t71, 0x27);
                                    At<u32>((void*)t72, 0x27) = v86;
                                    At<u64>((void*)t65, 0x118) = v85;
                                    u64 v87 = At<u64>((void*)t70, 0x148);
                                    u32 v88 = At<u32>((void*)t71, 0x57);
                                    At<u32>((void*)t72, 0x57) = v88;
                                    At<u64>((void*)t65, 0x148) = v87;
                                    u32 v89 = At<u32>((void*)t70, 0x158);
                                    At<u32>((void*)t65, 0x158) = v89;
                                } else {
                                    u64 v90 = At<u64>((void*)t65, 0x40);
                                    u64 t73 = (u64)(t65 + 0x28ull);
                                    At<u32>((void*)t65, 0x38) = 0x0;
                                    u64 v91 = At<u64>((void*)t65, 0x30);
                                    if ((u8*)v91 != (u8*)v90) {
                                        if (v90 != 0) {
                                            u64 v92 = At<u64>(G_710182C348, 0x10);
                                            u64 v93 = At<u64>(G_710182C348, 0);
                                            u64 t74 = (u64)(v90 - v93);
                                            u64 t75 = (u64)(t74 >> 17);
                                            u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
                                            u64 t77 = (u64)((u8*)v92) + t76;
                                            u64 v94 = At<u64>((void*)t77, 0x0);
                                            u64 v95 = At<u64>(G_710182C348, 0x20);
                                            u64 t78 = (u64)((v94 == 0x0ull) ? v95 : v94);
                                            if (!(t78 == 0)) {
                                                u64 v96 = At<u64>((void*)t78, 0x0);
                                                u64 v97 = At<u64>((void*)v96, 0x30);
                                                ((void (*)(u64, u64))v97)(t78, v90);
                                            }
                                        }
                                    } else {
                                        At<u64>((void*)t65, 0x30) = t73;
                                    }
                                    u64 v98 = At<u64>((void*)t70, 0x28);
                                    u64 t79 = (u64)(t70 + 0x28ull);
                                    At<u64>((void*)t65, 0x28) = v98;
                                    At<u64>((void*)t65, 0x30) = 0x0;
                                    u64 v99 = At<u64>((void*)t70, 0x30);
                                    if (v99 != 0) {
                                        if ((u8*)v99 == (u8*)t79) {
                                            At<u64>((void*)t65, 0x30) = t73;
                                        } else {
                                            At<u64>((void*)t70, 0x30) = t79;
                                            At<u64>((void*)t65, 0x30) = v99;
                                        }
                                    } else {
                                        At<u64>((void*)t70, 0x30) = t79;
                                    }
                                    u32 v100 = At<u32>((void*)t70, 0x38);
                                    u32 v101 = At<u32>((void*)t70, 0x3C);
                                    u64 t80 = (u64)(t65 + 0x58ull);
                                    At<u32>((void*)t65, 0x38) = v100;
                                    At<u32>((void*)t65, 0x3C) = v101;
                                    u64 v102 = At<u64>((void*)t70, 0x40);
                                    At<u64>((void*)t65, 0x40) = v102;
                                    At<u64>((void*)t70, 0x38) = 0x0;
                                    At<u64>((void*)t70, 0x40) = 0x0;
                                    u32 v103 = At<u32>((void*)t70, 0x4F);
                                    u64 v104 = At<u64>((void*)t70, 0x48);
                                    u64 v105 = At<u64>((void*)t65, 0x70);
                                    At<u32>((void*)t65, 0x68) = 0x0;
                                    At<u64>((void*)t65, 0x48) = v104;
                                    At<u32>((void*)t65, 0x4F) = v103;
                                    u64 v106 = At<u64>((void*)t65, 0x60);
                                    if ((u8*)v106 != (u8*)v105) {
                                        if (v105 != 0) {
                                            u64 v107 = At<u64>(G_710182C348, 0x10);
                                            u64 v108 = At<u64>(G_710182C348, 0);
                                            u64 t81 = (u64)(v105 - v108);
                                            u64 t82 = (u64)(t81 >> 17);
                                            u64 t83 = (u64)(t82 & 0x7FFFFFFFFFF8ull);
                                            u64 t84 = (u64)((u8*)v107) + t83;
                                            u64 v109 = At<u64>((void*)t84, 0x0);
                                            u64 v110 = At<u64>(G_710182C348, 0x20);
                                            u64 t85 = (u64)((v109 == 0x0ull) ? v110 : v109);
                                            if (!(t85 == 0)) {
                                                u64 v111 = At<u64>((void*)t85, 0x0);
                                                u64 v112 = At<u64>((void*)v111, 0x30);
                                                ((void (*)(u64, u64))v112)(t85, v105);
                                            }
                                        }
                                    } else {
                                        At<u64>((void*)t65, 0x60) = t80;
                                    }
                                    u64 v113 = At<u64>((void*)t70, 0x58);
                                    u64 t86 = (u64)(t70 + 0x58ull);
                                    At<u64>((void*)t65, 0x58) = v113;
                                    At<u64>((void*)t65, 0x60) = 0x0;
                                    u64 v114 = At<u64>((void*)t70, 0x60);
                                    if (v114 != 0) {
                                        if ((u8*)v114 == (u8*)t86) {
                                            At<u64>((void*)t65, 0x60) = t80;
                                        } else {
                                            At<u64>((void*)t70, 0x60) = t86;
                                            At<u64>((void*)t65, 0x60) = v114;
                                        }
                                    } else {
                                        At<u64>((void*)t70, 0x60) = t86;
                                    }
                                    u32 v115 = At<u32>((void*)t70, 0x68);
                                    u32 v116 = At<u32>((void*)t70, 0x6C);
                                    u64 t87 = (u64)(t65 + 0x90ull);
                                    At<u32>((void*)t65, 0x68) = v115;
                                    At<u32>((void*)t65, 0x6C) = v116;
                                    u64 v117 = At<u64>((void*)t70, 0x70);
                                    At<u64>((void*)t65, 0x70) = v117;
                                    At<u64>((void*)t70, 0x68) = 0x0;
                                    At<u64>((void*)t70, 0x70) = 0x0;
                                    u32 v118 = At<u32>((void*)t70, 0x7F);
                                    u64 v119 = At<u64>((void*)t70, 0x78);
                                    u64 v120 = At<u64>((void*)t65, 0xA8);
                                    At<u64>((void*)t65, 0x78) = v119;
                                    At<u32>((void*)t65, 0x7F) = v118;
                                    u32 v121 = At<u32>((void*)t70, 0x88);
                                    At<u32>((void*)t65, 0xA0) = 0x0;
                                    At<u32>((void*)t65, 0x88) = v121;
                                    u64 v122 = At<u64>((void*)t65, 0x98);
                                    if ((u8*)v122 != (u8*)v120) {
                                        if (v120 != 0) {
                                            u64 v123 = At<u64>(G_710182C348, 0x10);
                                            u64 v124 = At<u64>(G_710182C348, 0);
                                            u64 t88 = (u64)(v120 - v124);
                                            u64 t89 = (u64)(t88 >> 17);
                                            u64 t90 = (u64)(t89 & 0x7FFFFFFFFFF8ull);
                                            u64 t91 = (u64)((u8*)v123) + t90;
                                            u64 v125 = At<u64>((void*)t91, 0x0);
                                            u64 v126 = At<u64>(G_710182C348, 0x20);
                                            u64 t92 = (u64)((v125 == 0x0ull) ? v126 : v125);
                                            if (!(t92 == 0)) {
                                                u64 v127 = At<u64>((void*)t92, 0x0);
                                                u64 v128 = At<u64>((void*)v127, 0x30);
                                                ((void (*)(u64, u64))v128)(t92, v120);
                                            }
                                        }
                                    } else {
                                        At<u64>((void*)t65, 0x98) = t87;
                                    }
                                    u64 v129 = At<u64>((void*)t70, 0x90);
                                    u64 t93 = (u64)(t70 + 0x90ull);
                                    At<u64>((void*)t65, 0x90) = v129;
                                    At<u64>((void*)t65, 0x98) = 0x0;
                                    u64 v130 = At<u64>((void*)t70, 0x98);
                                    if (v130 != 0) {
                                        if ((u8*)v130 == (u8*)t93) {
                                            At<u64>((void*)t65, 0x98) = t87;
                                        } else {
                                            At<u64>((void*)t70, 0x98) = t93;
                                            At<u64>((void*)t65, 0x98) = v130;
                                        }
                                    } else {
                                        At<u64>((void*)t70, 0x98) = t93;
                                    }
                                    u32 v131 = At<u32>((void*)t70, 0xA0);
                                    u32 v132 = At<u32>((void*)t70, 0xA4);
                                    u64 t94 = (u64)(t65 + 0xC0ull);
                                    At<u32>((void*)t65, 0xA0) = v131;
                                    At<u32>((void*)t65, 0xA4) = v132;
                                    u64 v133 = At<u64>((void*)t70, 0xA8);
                                    At<u64>((void*)t65, 0xA8) = v133;
                                    At<u64>((void*)t70, 0xA0) = 0x0;
                                    At<u64>((void*)t70, 0xA8) = 0x0;
                                    u32 v134 = At<u32>((void*)t70, 0xB7);
                                    u64 v135 = At<u64>((void*)t70, 0xB0);
                                    u64 v136 = At<u64>((void*)t65, 0xD8);
                                    At<u32>((void*)t65, 0xD0) = 0x0;
                                    At<u64>((void*)t65, 0xB0) = v135;
                                    At<u32>((void*)t65, 0xB7) = v134;
                                    u64 v137 = At<u64>((void*)t65, 0xC8);
                                    if ((u8*)v137 != (u8*)v136) {
                                        if (v136 != 0) {
                                            u64 v138 = At<u64>(G_710182C348, 0x10);
                                            u64 v139 = At<u64>(G_710182C348, 0);
                                            u64 t95 = (u64)(v136 - v139);
                                            u64 t96 = (u64)(t95 >> 17);
                                            u64 t97 = (u64)(t96 & 0x7FFFFFFFFFF8ull);
                                            u64 t98 = (u64)((u8*)v138) + t97;
                                            u64 v140 = At<u64>((void*)t98, 0x0);
                                            u64 v141 = At<u64>(G_710182C348, 0x20);
                                            u64 t99 = (u64)((v140 == 0x0ull) ? v141 : v140);
                                            if (!(t99 == 0)) {
                                                u64 v142 = At<u64>((void*)t99, 0x0);
                                                u64 v143 = At<u64>((void*)v142, 0x30);
                                                ((void (*)(u64, u64))v143)(t99, v136);
                                            }
                                        }
                                    } else {
                                        At<u64>((void*)t65, 0xC8) = t94;
                                    }
                                    u64 v144 = At<u64>((void*)t70, 0xC0);
                                    u64 t100 = (u64)(t70 + 0xC0ull);
                                    At<u64>((void*)t65, 0xC0) = v144;
                                    At<u64>((void*)t65, 0xC8) = 0x0;
                                    u64 v145 = At<u64>((void*)t70, 0xC8);
                                    if (v145 != 0) {
                                        if ((u8*)v145 == (u8*)t100) {
                                            At<u64>((void*)t65, 0xC8) = t94;
                                        } else {
                                            At<u64>((void*)t70, 0xC8) = t100;
                                            At<u64>((void*)t65, 0xC8) = v145;
                                        }
                                    } else {
                                        At<u64>((void*)t70, 0xC8) = t100;
                                    }
                                    u32 v146 = At<u32>((void*)t70, 0xD0);
                                    u32 v147 = At<u32>((void*)t70, 0xD4);
                                    u64 t101 = (u64)(t65 + 0xF8ull);
                                    At<u32>((void*)t65, 0xD0) = v146;
                                    At<u32>((void*)t65, 0xD4) = v147;
                                    u64 v148 = At<u64>((void*)t70, 0xD8);
                                    At<u64>((void*)t65, 0xD8) = v148;
                                    At<u64>((void*)t70, 0xD0) = 0x0;
                                    At<u64>((void*)t70, 0xD8) = 0x0;
                                    u32 v149 = At<u32>((void*)t70, 0xE7);
                                    u64 v150 = At<u64>((void*)t70, 0xE0);
                                    u64 v151 = At<u64>((void*)t65, 0x110);
                                    At<u64>((void*)t65, 0xE0) = v150;
                                    At<u32>((void*)t65, 0xE7) = v149;
                                    u32 v152 = At<u32>((void*)t70, 0xF0);
                                    At<u32>((void*)t65, 0x108) = 0x0;
                                    At<u32>((void*)t65, 0xF0) = v152;
                                    u64 v153 = At<u64>((void*)t65, 0x100);
                                    if ((u8*)v153 != (u8*)v151) {
                                        if (v151 != 0) {
                                            u64 v154 = At<u64>(G_710182C348, 0x10);
                                            u64 v155 = At<u64>(G_710182C348, 0);
                                            u64 t102 = (u64)(v151 - v155);
                                            u64 t103 = (u64)(t102 >> 17);
                                            u64 t104 = (u64)(t103 & 0x7FFFFFFFFFF8ull);
                                            u64 t105 = (u64)((u8*)v154) + t104;
                                            u64 v156 = At<u64>((void*)t105, 0x0);
                                            u64 v157 = At<u64>(G_710182C348, 0x20);
                                            u64 t106 = (u64)((v156 == 0x0ull) ? v157 : v156);
                                            if (!(t106 == 0)) {
                                                u64 v158 = At<u64>((void*)t106, 0x0);
                                                u64 v159 = At<u64>((void*)v158, 0x30);
                                                ((void (*)(u64, u64))v159)(t106, v151);
                                            }
                                        }
                                    } else {
                                        At<u64>((void*)t65, 0x100) = t101;
                                    }
                                    u64 v160 = At<u64>((void*)t70, 0xF8);
                                    u64 t107 = (u64)(t70 + 0xF8ull);
                                    At<u64>((void*)t65, 0xF8) = v160;
                                    At<u64>((void*)t65, 0x100) = 0x0;
                                    u64 v161 = At<u64>((void*)t70, 0x100);
                                    if (v161 != 0) {
                                        if ((u8*)v161 == (u8*)t107) {
                                            At<u64>((void*)t65, 0x100) = t101;
                                        } else {
                                            At<u64>((void*)t70, 0x100) = t107;
                                            At<u64>((void*)t65, 0x100) = v161;
                                        }
                                    } else {
                                        At<u64>((void*)t70, 0x100) = t107;
                                    }
                                    u32 v162 = At<u32>((void*)t70, 0x108);
                                    u64 t108 = (u64)(t65 + 0x128ull);
                                    At<u32>((void*)t65, 0x108) = v162;
                                    u32 v163 = At<u32>((void*)t70, 0x10C);
                                    At<u32>((void*)t65, 0x10C) = v163;
                                    u64 t109 = (u64)(t65 + 0x11Full);
                                    u64 v164 = At<u64>((void*)t70, 0x110);
                                    At<u64>((void*)t65, 0x110) = v164;
                                    u64 t110 = (u64)(t70 + 0x11Full);
                                    At<u64>((void*)t70, 0x108) = 0x0;
                                    At<u64>((void*)t70, 0x110) = 0x0;
                                    u32 v165 = At<u32>((void*)t110, 0x0);
                                    u64 v166 = At<u64>((void*)t70, 0x118);
                                    u64 v167 = At<u64>((void*)t65, 0x140);
                                    At<u32>((void*)t65, 0x138) = 0x0;
                                    At<u64>((void*)t65, 0x118) = v166;
                                    At<u32>((void*)t109, 0x0) = v165;
                                    u64 v168 = At<u64>((void*)t65, 0x130);
                                    if ((u8*)v168 != (u8*)v167) {
                                        if (v167 != 0) {
                                            u64 v169 = At<u64>(G_710182C348, 0x10);
                                            u64 v170 = At<u64>(G_710182C348, 0);
                                            u64 t111 = (u64)(v167 - v170);
                                            u64 t112 = (u64)(t111 >> 17);
                                            u64 t113 = (u64)(t112 & 0x7FFFFFFFFFF8ull);
                                            u64 t114 = (u64)((u8*)v169) + t113;
                                            u64 v171 = At<u64>((void*)t114, 0x0);
                                            u64 v172 = At<u64>(G_710182C348, 0x20);
                                            u64 t115 = (u64)((v171 == 0x0ull) ? v172 : v171);
                                            if (!(t115 == 0)) {
                                                u64 v173 = At<u64>((void*)t115, 0x0);
                                                u64 v174 = At<u64>((void*)v173, 0x30);
                                                ((void (*)(u64, u64))v174)(t115, v167);
                                            }
                                        }
                                    } else {
                                        At<u64>((void*)t65, 0x130) = t108;
                                    }
                                    u64 v175 = At<u64>((void*)t70, 0x128);
                                    u64 t116 = (u64)(t70 + 0x128ull);
                                    At<u64>((void*)t65, 0x128) = v175;
                                    At<u64>((void*)t65, 0x130) = 0x0;
                                    u64 v176 = At<u64>((void*)t70, 0x130);
                                    if (v176 != 0) {
                                        if ((u8*)v176 == (u8*)t116) {
                                            At<u64>((void*)t65, 0x130) = t108;
                                        } else {
                                            At<u64>((void*)t70, 0x130) = t116;
                                            At<u64>((void*)t65, 0x130) = v176;
                                        }
                                    } else {
                                        At<u64>((void*)t70, 0x130) = t116;
                                    }
                                    u32 v177 = At<u32>((void*)t70, 0x138);
                                    u64 t117 = (u64)(t65 + 0x14Full);
                                    u64 t118 = (u64)(t65 + 0x160ull);
                                    u32 v178 = At<u32>((void*)t70, 0x13C);
                                    At<u32>((void*)t65, 0x138) = v177;
                                    At<u32>((void*)t65, 0x13C) = v178;
                                    u64 t119 = (u64)(t70 + 0x14Full);
                                    u64 v179 = At<u64>((void*)t70, 0x140);
                                    At<u64>((void*)t65, 0x140) = v179;
                                    At<u64>((void*)t70, 0x138) = 0x0;
                                    At<u64>((void*)t70, 0x140) = 0x0;
                                    u32 v180 = At<u32>((void*)t119, 0x0);
                                    u64 v181 = At<u64>((void*)t70, 0x148);
                                    u64 v182 = At<u64>((void*)t65, 0x178);
                                    At<u64>((void*)t65, 0x148) = v181;
                                    At<u32>((void*)t117, 0x0) = v180;
                                    u32 v183 = At<u32>((void*)t70, 0x158);
                                    At<u32>((void*)t65, 0x170) = 0x0;
                                    At<u32>((void*)t65, 0x158) = v183;
                                    u64 v184 = At<u64>((void*)t65, 0x168);
                                    if ((u8*)v184 != (u8*)v182) {
                                        if (v182 != 0) {
                                            u64 v185 = At<u64>(G_710182C348, 0x10);
                                            u64 v186 = At<u64>(G_710182C348, 0);
                                            u64 t120 = (u64)(v182 - v186);
                                            u64 t121 = (u64)(t120 >> 17);
                                            u64 t122 = (u64)(t121 & 0x7FFFFFFFFFF8ull);
                                            u64 t123 = (u64)((u8*)v185) + t122;
                                            u64 v187 = At<u64>((void*)t123, 0x0);
                                            u64 v188 = At<u64>(G_710182C348, 0x20);
                                            u64 t124 = (u64)((v187 == 0x0ull) ? v188 : v187);
                                            if (!(t124 == 0)) {
                                                u64 v189 = At<u64>((void*)t124, 0x0);
                                                u64 v190 = At<u64>((void*)v189, 0x30);
                                                ((void (*)(u64, u64))v190)(t124, v182);
                                            }
                                        }
                                    } else {
                                        At<u64>((void*)t65, 0x168) = t118;
                                    }
                                    u64 v191 = At<u64>((void*)t70, 0x160);
                                    u64 t125 = (u64)(t70 + 0x160ull);
                                    At<u64>((void*)t65, 0x160) = v191;
                                    At<u64>((void*)t65, 0x168) = 0x0;
                                    u64 v192 = At<u64>((void*)t70, 0x168);
                                    if (v192 != 0) {
                                        if ((u8*)v192 == (u8*)t125) {
                                            At<u64>((void*)t65, 0x168) = t118;
                                        } else {
                                            At<u64>((void*)t70, 0x168) = t125;
                                            At<u64>((void*)t65, 0x168) = v192;
                                        }
                                    } else {
                                        At<u64>((void*)t70, 0x168) = t125;
                                    }
                                    u32 v193 = At<u32>((void*)t70, 0x170);
                                    At<u32>((void*)t65, 0x170) = v193;
                                    u32 v194 = At<u32>((void*)t70, 0x174);
                                    At<u32>((void*)t65, 0x174) = v194;
                                    u64 v195 = At<u64>((void*)t70, 0x178);
                                    At<u64>((void*)t65, 0x178) = v195;
                                    At<u64>((void*)t70, 0x170) = 0x0;
                                    At<u64>((void*)t70, 0x178) = 0x0;
                                }
                                u64 t126 = (u64)(t70 + 0x187ull);
                                u64 v196 = At<u64>((void*)t70, 0x180);
                                u64 t127 = (u64)(t65 + 0x187ull);
                                u32 v197 = At<u32>((void*)t126, 0x0);
                                At<u32>((void*)t127, 0x0) = v197;
                                At<u64>((void*)t65, 0x180) = v196;
                                u64 v198 = At<u64>((void*)t70, 0x190);
                                u64 v199 = At<u64>((void*)t70, 0x198);
                                At<u64>((void*)t65, 0x190) = v198;
                                At<u64>((void*)t65, 0x198) = v199;
                                u64 v200 = At<u64>((void*)t65, 0x1A8);
                                if (v200 != 0) {
                                    u32 m323;
                                    u32 t128 = __atomic_fetch_sub((u32*)((u8*)v200 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m323 = (u32)(t128 != 0x1u);
                                    if (!(m323 != 0)) {
                                        u64 v201 = At<u64>((void*)t65, 0x1A8);
                                        if (!(v201 == 0)) {
                                            u64 v202 = At<u64>(G_710182C348, 0x10);
                                            u64 v203 = At<u64>(G_710182C348, 0);
                                            u64 t132 = (u64)(v201 - v203);
                                            u64 t133 = (u64)(t132 >> 17);
                                            u64 t134 = (u64)(t133 & 0x7FFFFFFFFFF8ull);
                                            u64 t135 = (u64)((u8*)v202) + t134;
                                            u64 v204 = At<u64>((void*)t135, 0x0);
                                            u64 v205 = At<u64>(G_710182C348, 0x20);
                                            u64 t136 = (u64)((v204 == 0x0ull) ? v205 : v204);
                                            if (!(t136 == 0)) {
                                                u64 v206 = At<u64>((void*)t136, 0x0);
                                                u64 v207 = At<u64>((void*)v206, 0x30);
                                                ((void (*)(u64, u64))v207)(t136, v201);
                                            }
                                        }
                                    }
                                }
                                u64 v208 = At<u64>((void*)t70, 0x1A0);
                                u64 t137 = (u64)(t65 + 0x1B8ull);
                                u64 t138 = (u64)(t70 + 0x1B8ull);
                                u64 t139 = (u64)(t65 + 0x1E0ull);
                                At<u64>((void*)t65, 0x1A0) = v208;
                                u64 v209 = At<u64>((void*)t70, 0x1A8);
                                At<u64>((void*)t65, 0x1A8) = v209;
                                u64 v210 = At<u64>((void*)t70, 0x1B0);
                                At<u64>((void*)t65, 0x1B0) = v210;
                                At<u64>((void*)t70, 0x1B0) = 0x0;
                                At<void*>((void*)t70, 0x1A0) = G_71013BF994;
                                At<u64>((void*)t70, 0x1A8) = 0x0;
                                u64 r12 = Fn_memcpy(t137, t138, 0x28);
                                u64 t140 = (u64)((u64)((u64)l5 + 0x10) + (u64)((u64)v74 - 0x1) * 0x1E8ull);
                                u64 v211 = At<u64>((void*)t140, 0x1E0);
                                At<u64>((void*)t139, 0x0) = v211;
                                u64 v212 = (u64)(s32)At<u32>((void*)l5, 0x8);
                                m374 = v212;
                                m368 = r12;
                            }
                            u64 t141 = (u64)((u64)((u64)l5 + 0x10) + (u64)(s64)(s32)(u32)m374 * (u64)(s64)(s32)0x1E8u);
                            u64 v213 = At<u64>((void*)t141, -0x40);
                            u64 m410;
                            if (v213 != 0) {
                                u32 m378;
                                u32 t142 = __atomic_fetch_sub((u32*)((u8*)v213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m378 = (u32)(t142 != 0x1u);
                                u64 m401;
                                if (m378 != 0) {
                                    m401 = m368;
                                } else {
                                    u64 v214 = At<u64>((void*)t141, -0x40);
                                    u64 m392;
                                    if (v214 == 0) {
                                        m392 = m368;
                                    } else {
                                        u64 v215 = At<u64>(G_710182C348, 0x10);
                                        u64 v216 = At<u64>(G_710182C348, 0);
                                        u64 t146 = (u64)(v214 - v216);
                                        u64 t147 = (u64)(t146 >> 17);
                                        u64 t148 = (u64)(t147 & 0x7FFFFFFFFFF8ull);
                                        u64 t149 = (u64)((u8*)v215) + t148;
                                        u64 v217 = At<u64>((void*)t149, 0x0);
                                        u64 v218 = At<u64>(G_710182C348, 0x20);
                                        u64 t150 = (u64)((v217 == 0x0ull) ? v218 : v217);
                                        u64 m383;
                                        if (t150 == 0) {
                                            m383 = t150;
                                        } else {
                                            u64 v219 = At<u64>((void*)t150, 0x0);
                                            u64 v220 = At<u64>((void*)v219, 0x30);
                                            u64 r13 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v220)(t150, v214, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                            m383 = r13;
                                        }
                                        m392 = m383;
                                    }
                                    m401 = m392;
                                }
                                m410 = m401;
                            } else {
                                m410 = m368;
                            }
                            u64 v221 = At<u64>((void*)t141, -0x70);
                            u64 v222 = At<u64>((void*)t141, -0x80);
                            u64 m437;
                            if ((u8*)v222 != (u8*)v221) {
                                u64 m428;
                                if (v221 != 0) {
                                    u64 v223 = At<u64>(G_710182C348, 0x10);
                                    u64 v224 = At<u64>(G_710182C348, 0);
                                    u64 t151 = (u64)(v221 - v224);
                                    u64 t152 = (u64)(t151 >> 17);
                                    u64 t153 = (u64)(t152 & 0x7FFFFFFFFFF8ull);
                                    u64 t154 = (u64)((u8*)v223) + t153;
                                    u64 v225 = At<u64>((void*)t154, 0x0);
                                    u64 v226 = At<u64>(G_710182C348, 0x20);
                                    u64 t155 = (u64)((v225 == 0x0ull) ? v226 : v225);
                                    u64 m419;
                                    if (t155 == 0) {
                                        m419 = t155;
                                    } else {
                                        u64 v227 = At<u64>((void*)t155, 0x0);
                                        u64 v228 = At<u64>((void*)v227, 0x30);
                                        u64 r14 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v228)(t155, v221, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        m419 = r14;
                                    }
                                    m428 = m419;
                                } else {
                                    m428 = m410;
                                }
                                m437 = m428;
                            } else {
                                u64 t156 = (u64)(t141 - 0x88ull);
                                At<u64>((void*)t141, -0x80) = t156;
                                m437 = m410;
                            }
                            u64 v229 = At<u64>((void*)t141, -0xA8);
                            u64 v230 = At<u64>((void*)t141, -0xB8);
                            u64 m464;
                            if ((u8*)v230 != (u8*)v229) {
                                u64 m455;
                                if (v229 != 0) {
                                    u64 v231 = At<u64>(G_710182C348, 0x10);
                                    u64 v232 = At<u64>(G_710182C348, 0);
                                    u64 t157 = (u64)(v229 - v232);
                                    u64 t158 = (u64)(t157 >> 17);
                                    u64 t159 = (u64)(t158 & 0x7FFFFFFFFFF8ull);
                                    u64 t160 = (u64)((u8*)v231) + t159;
                                    u64 v233 = At<u64>((void*)t160, 0x0);
                                    u64 v234 = At<u64>(G_710182C348, 0x20);
                                    u64 t161 = (u64)((v233 == 0x0ull) ? v234 : v233);
                                    u64 m446;
                                    if (t161 == 0) {
                                        m446 = t161;
                                    } else {
                                        u64 v235 = At<u64>((void*)t161, 0x0);
                                        u64 v236 = At<u64>((void*)v235, 0x30);
                                        u64 r15 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v236)(t161, v229, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        m446 = r15;
                                    }
                                    m455 = m446;
                                } else {
                                    m455 = m437;
                                }
                                m464 = m455;
                            } else {
                                u64 t162 = (u64)(t141 - 0xC0ull);
                                At<u64>((void*)t141, -0xB8) = t162;
                                m464 = m437;
                            }
                            u64 v237 = At<u64>((void*)t141, -0xD8);
                            u64 v238 = At<u64>((void*)t141, -0xE8);
                            u64 m491;
                            if ((u8*)v238 != (u8*)v237) {
                                u64 m482;
                                if (v237 != 0) {
                                    u64 v239 = At<u64>(G_710182C348, 0x10);
                                    u64 v240 = At<u64>(G_710182C348, 0);
                                    u64 t163 = (u64)(v237 - v240);
                                    u64 t164 = (u64)(t163 >> 17);
                                    u64 t165 = (u64)(t164 & 0x7FFFFFFFFFF8ull);
                                    u64 t166 = (u64)((u8*)v239) + t165;
                                    u64 v241 = At<u64>((void*)t166, 0x0);
                                    u64 v242 = At<u64>(G_710182C348, 0x20);
                                    u64 t167 = (u64)((v241 == 0x0ull) ? v242 : v241);
                                    u64 m473;
                                    if (t167 == 0) {
                                        m473 = t167;
                                    } else {
                                        u64 v243 = At<u64>((void*)t167, 0x0);
                                        u64 v244 = At<u64>((void*)v243, 0x30);
                                        u64 r16 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v244)(t167, v237, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        m473 = r16;
                                    }
                                    m482 = m473;
                                } else {
                                    m482 = m464;
                                }
                                m491 = m482;
                            } else {
                                u64 t168 = (u64)(t141 - 0xF0ull);
                                At<u64>((void*)t141, -0xE8) = t168;
                                m491 = m464;
                            }
                            u64 t169 = (u64)(t141 - 0x1E8ull);
                            u64 v245 = At<u64>((void*)t169, 0xC8);
                            u64 v246 = At<u64>((void*)t169, 0xD8);
                            u64 m518;
                            if ((u8*)v245 != (u8*)v246) {
                                u64 m509;
                                if (v246 != 0) {
                                    u64 v247 = At<u64>(G_710182C348, 0x10);
                                    u64 v248 = At<u64>(G_710182C348, 0);
                                    u64 t170 = (u64)(v246 - v248);
                                    u64 t171 = (u64)(t170 >> 17);
                                    u64 t172 = (u64)(t171 & 0x7FFFFFFFFFF8ull);
                                    u64 t173 = (u64)((u8*)v247) + t172;
                                    u64 v249 = At<u64>((void*)t173, 0x0);
                                    u64 v250 = At<u64>(G_710182C348, 0x20);
                                    u64 t174 = (u64)((v249 == 0x0ull) ? v250 : v249);
                                    u64 m500;
                                    if (t174 == 0) {
                                        m500 = t174;
                                    } else {
                                        u64 v251 = At<u64>((void*)t174, 0x0);
                                        u64 v252 = At<u64>((void*)v251, 0x30);
                                        u64 r17 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v252)(t174, v246, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        m500 = r17;
                                    }
                                    m509 = m500;
                                } else {
                                    m509 = m491;
                                }
                                m518 = m509;
                            } else {
                                u64 t175 = (u64)(t141 - 0x128ull);
                                At<u64>((void*)t169, 0xC8) = t175;
                                m518 = m491;
                            }
                            u64 v253 = At<u64>((void*)t169, 0x98);
                            u64 v254 = At<u64>((void*)t169, 0xA8);
                            u64 m545;
                            if ((u8*)v253 != (u8*)v254) {
                                u64 m536;
                                if (v254 != 0) {
                                    u64 v255 = At<u64>(G_710182C348, 0x10);
                                    u64 v256 = At<u64>(G_710182C348, 0);
                                    u64 t176 = (u64)(v254 - v256);
                                    u64 t177 = (u64)(t176 >> 17);
                                    u64 t178 = (u64)(t177 & 0x7FFFFFFFFFF8ull);
                                    u64 t179 = (u64)((u8*)v255) + t178;
                                    u64 v257 = At<u64>((void*)t179, 0x0);
                                    u64 v258 = At<u64>(G_710182C348, 0x20);
                                    u64 t180 = (u64)((v257 == 0x0ull) ? v258 : v257);
                                    u64 m527;
                                    if (t180 == 0) {
                                        m527 = t180;
                                    } else {
                                        u64 v259 = At<u64>((void*)t180, 0x0);
                                        u64 v260 = At<u64>((void*)v259, 0x30);
                                        u64 r18 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v260)(t180, v254, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        m527 = r18;
                                    }
                                    m536 = m527;
                                } else {
                                    m536 = m518;
                                }
                                m545 = m536;
                            } else {
                                u64 t181 = (u64)(t141 - 0x158ull);
                                At<u64>((void*)t169, 0x98) = t181;
                                m545 = m518;
                            }
                            u64 v261 = At<u64>((void*)t169, 0x60);
                            u64 v262 = At<u64>((void*)t169, 0x70);
                            u64 m572;
                            if ((u8*)v261 != (u8*)v262) {
                                u64 m563;
                                if (v262 != 0) {
                                    u64 v263 = At<u64>(G_710182C348, 0x10);
                                    u64 v264 = At<u64>(G_710182C348, 0);
                                    u64 t182 = (u64)(v262 - v264);
                                    u64 t183 = (u64)(t182 >> 17);
                                    u64 t184 = (u64)(t183 & 0x7FFFFFFFFFF8ull);
                                    u64 t185 = (u64)((u8*)v263) + t184;
                                    u64 v265 = At<u64>((void*)t185, 0x0);
                                    u64 v266 = At<u64>(G_710182C348, 0x20);
                                    u64 t186 = (u64)((v265 == 0x0ull) ? v266 : v265);
                                    u64 m554;
                                    if (t186 == 0) {
                                        m554 = t186;
                                    } else {
                                        u64 v267 = At<u64>((void*)t186, 0x0);
                                        u64 v268 = At<u64>((void*)v267, 0x30);
                                        u64 r19 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v268)(t186, v262, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        m554 = r19;
                                    }
                                    m563 = m554;
                                } else {
                                    m563 = m545;
                                }
                                m572 = m563;
                            } else {
                                u64 t187 = (u64)(t141 - 0x190ull);
                                At<u64>((void*)t169, 0x60) = t187;
                                m572 = m545;
                            }
                            u64 v269 = At<u64>((void*)t169, 0x30);
                            u64 v270 = At<u64>((void*)t169, 0x40);
                            u64 m599;
                            u64 m600;
                            if ((u8*)v269 != (u8*)v270) {
                                u64 m590;
                                u64 m591;
                                if (v270 != 0) {
                                    u64 v271 = At<u64>(G_710182C348, 0x10);
                                    u64 v272 = At<u64>(G_710182C348, 0);
                                    u64 t188 = (u64)(v270 - v272);
                                    u64 t189 = (u64)(t188 >> 17);
                                    u64 t190 = (u64)(t189 & 0x7FFFFFFFFFF8ull);
                                    u64 t191 = (u64)((u8*)v271) + t190;
                                    u64 v273 = At<u64>((void*)t191, 0x0);
                                    u64 v274 = At<u64>(G_710182C348, 0x20);
                                    u64 t192 = (u64)((v273 == 0x0ull) ? v274 : v273);
                                    u64 m581;
                                    u64 m582;
                                    if (t192 == 0) {
                                        m581 = t192;
                                        m582 = v270;
                                    } else {
                                        u64 v275 = At<u64>((void*)t192, 0x0);
                                        u64 v276 = At<u64>((void*)v275, 0x30);
                                        Pair2 p20 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v276)(t192, v270, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        u64 r20 = p20.x;
                                        u64 y20 = p20.y;
                                        m581 = r20;
                                        m582 = y20;
                                    }
                                    m590 = m581;
                                    m591 = m582;
                                } else {
                                    m590 = m572;
                                    m591 = v270;
                                }
                                m599 = m590;
                                m600 = m591;
                            } else {
                                u64 t193 = (u64)(t141 - 0x1C0ull);
                                At<u64>((void*)t169, 0x30) = t193;
                                m599 = m572;
                                m600 = v270;
                            }
                            u32 v277 = At<u32>((void*)l5, 0x8);
                            u32 t194 = (u32)(v277 - 0x1u);
                            At<u32>((void*)l5, 0x8) = t194;
                            m608 = m599;
                            m609 = m600;
                        }
                        if ((u64)((u64)l12 - 0x4) != (u64)(u64)((loc78 + 0x20))) {
                            u64 nl11 = m608;
                            u64 nl12 = (u64)((u64)l12 - 0x4);
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m622 = m609;
                            m621 = m608;
                            break;
                        }
                    }
                    m639 = m622;
                    m634 = 0.0f;
                    m635 = 0.0f;
                    m636 = 0.0f;
                    m637 = 0.0f;
                    m638 = m621;
                }
                m661 = m639;
                m655 = m634;
                m656 = m635;
                m657 = m636;
                m658 = m637;
                m660 = m638;
            }
            u64 v278 = At<u64>(loc8, 0x30);
            u32 v279 = At<u32>((void*)v278, 0x18);
            u64 m746;
            f32 m742;
            f32 m743;
            f32 m744;
            f32 m745;
            if (v279 == 0) {
                m746 = m660;
                m742 = m655;
                m743 = m656;
                m744 = m657;
                m745 = m658;
            } else {
                u64 v280 = At<u64>(loc8, 0x30);
                u32 v281 = At<u32>((void*)v280, 0xC);
                u64 m732;
                f32 m728;
                f32 m729;
                f32 m730;
                f32 m731;
                if ((u32)(v281 + 0x1u) == 0) {
                    m732 = m660;
                    m728 = m655;
                    m729 = m656;
                    m730 = m657;
                    m731 = m658;
                } else {
                    u64 v282 = At<u64>(loc8, 0x18);
                    u64 t195 = (u64)((u64)v281 & 0x1FFFFull);
                    u64 t197 = (u64)&((Elem10*)((u8*)v282))[t195];
                    u64 v283 = At<u64>((void*)t197, 0x0);
                    u64 m718;
                    f32 m714;
                    f32 m715;
                    f32 m716;
                    f32 m717;
                    if (v283 == 0) {
                        m718 = v283;
                        m714 = m655;
                        m715 = m656;
                        m716 = m657;
                        m717 = m658;
                    } else {
                        u32 v284 = At<u32>((void*)v283, 0x18);
                        u64 m704;
                        f32 m700;
                        f32 m701;
                        f32 m702;
                        f32 m703;
                        if (v284 != v281) {
                            m704 = v283;
                            m700 = m655;
                            m701 = m656;
                            m702 = m657;
                            m703 = m658;
                        } else {
                            u32 v285 = (u32)At<u8>((void*)v283, 0x1C);
                            u32 t198 = (u32)(v285 & 0x6u);
                            u64 m690;
                            f32 m686;
                            f32 m687;
                            f32 m688;
                            f32 m689;
                            if (t198 != 0x2u) {
                                m690 = v283;
                                m686 = m655;
                                m687 = m656;
                                m688 = m657;
                                m689 = m658;
                            } else {
                                u64 v286 = At<u64>((void*)v283, 0x0);
                                u64 v287 = At<u64>((void*)v286, 0x18);
                                u64 r21 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v287)(v283, m661, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m655, m656, m657, m658);
                                u64 m678;
                                if ((u32)r21 != 0x79E2181u) {
                                    m678 = r21;
                                } else {
                                    u64 v288 = At<u64>(loc8, 0x30);
                                    u64 v289 = At<u64>(loc8, 0x18);
                                    u32 v290 = At<u32>((void*)v288, 0xC);
                                    u64 t199 = (u64)((u64)v290 & 0x1FFFFull);
                                    u64 t201 = (u64)&((Elem10*)((u8*)v289))[t199];
                                    u64 v291 = At<u64>((void*)t201, 0x0);
                                    u64 v292 = At<u64>((void*)v291, 0x0);
                                    u64 v293 = At<u64>((void*)v292, 0x18);
                                    ((void (*)(u64))v293)(v291);
                                    u64 v294 = At<u64>((void*)v291, 0x0);
                                    u64 v295 = At<u64>((void*)v294, 0x10);
                                    u64 r23 = ((u64 (*)(u64))v295)(v291);
                                    u64 v296 = At<u64>((void*)v291, 0x30);
                                    u32 v297 = (u32)At<u8>((void*)v296, 0x3DC);
                                    if (!(v297 != 0)) {
                                        u64 v298 = At<u64>(loc8, 0x8);
                                        u32 v299 = (u32)At<u8>((void*)v298, 0x134);
                                        if (!(v299 != 0)) {
                                            u64 v300 = At<u64>(loc8, 0x8);
                                            u64 v301 = At<u64>((void*)v300, 0x190);
                                            if (!(v301 != 0)) {
                                                u64 v302 = At<u64>(loc8, 0x28);
                                                At<u64>((void*)v302, 0x20) = 0x0;
                                                At<u64>((void*)v302, 0x28) = 0x0;
                                                At<u64>((void*)v302, 0x10) = 0x0;
                                                At<u64>((void*)v302, 0x18) = 0x0;
                                                At<u64>((void*)v302, 0x0) = 0x0;
                                                At<u64>((void*)v302, 0x8) = 0x0;
                                            }
                                        }
                                    }
                                    m678 = r23;
                                }
                                m690 = m678;
                                m686 = 0.0f;
                                m687 = 0.0f;
                                m688 = 0.0f;
                                m689 = 0.0f;
                            }
                            m704 = m690;
                            m700 = m686;
                            m701 = m687;
                            m702 = m688;
                            m703 = m689;
                        }
                        m718 = m704;
                        m714 = m700;
                        m715 = m701;
                        m716 = m702;
                        m717 = m703;
                    }
                    m732 = m718;
                    m728 = m714;
                    m729 = m715;
                    m730 = m716;
                    m731 = m717;
                }
                m746 = m732;
                m742 = m728;
                m743 = m729;
                m744 = m730;
                m745 = m731;
            }
            u64 v303 = At<u64>(loc8, 0x20);
            if ((u8*)((u64)l5 + 0xF80) != (u8*)v303) {
                u64 nl3 = m746;
                u64 nl4 = (u64)((u64)l4 + 0xF80);
                u64 nl5 = (u64)((u64)l5 + 0xF80);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m759 = m742;
                m760 = m743;
                m761 = m744;
                m762 = m745;
                m764 = m746;
                break;
            }
        }
        m784 = m759;
        m785 = m760;
        m786 = m761;
        m787 = m762;
        m789 = m764;
    }
    u64 v304 = At<u64>(loc8, 0x68);
    u64 t202 = (u64)(v304 + 0x1F7Cull);
    u64 t203 = (u64)(v304 + 0x1F78ull);
    u32 v305 = (u32)At<u8>((void*)t202, 0x4);
    u64 v306 = At<u64>((void*)v304, 0x60);
    u64 t204 = (u64)((v305 == 0x0u) ? t203 : t202);
    u32 v307 = At<u32>((void*)t204, 0x0);
    u64 v308 = At<u64>((void*)v304, 0x50);
    u64 v309 = At<u64>((void*)v304, 0x58);
    u64 m814;
    u64 m833;
    u64 m828;
    if (v308 != 0) {
        u64 t205 = (u64)(v306 & 0x1ull);
        m814 = t205;
        goto tail0;
    }
    {
        u64 t206 = (u64)(v306 & 0x1ull);
        u64 t207 = (u64)(t206 | v309);
        u32 t208 = (u32)(((v306 != 0x0ull) ? t207 == 0x0ull : 1) ? 1 : 0);
        if (v309 != 0) {
            m814 = t206;
            goto tail0;
        }
        if (t208 == 0) {
            m814 = t206;
            goto tail0;
        }
        u64 v310 = At<u64>((void*)v304, 0x68);
        u64 m811;
        if (v310 == 0) {
            goto tail3;
        } else {
            m814 = t206;
            goto tail0;
        }
        tail3:;
        {
            u64 v311 = At<u64>(loc8, 0x0);
            u64 t209 = (u64)(v311 + (u64)(u64)(u32)v307 * (u64)(u64)(u32)0xF80u);
            u64 t210 = (u64)(t209 + 0xF68ull);
            m811 = t210;
        }
        m833 = m811;
        m828 = m789;
        goto tail5;
    }
    tail0:;
    {
        u64 t211 = (u64)(v308 + (u64)((s64)v306 >> 1));
        u64 m817;
        if (m814 == 0) {
            m817 = v309;
        } else {
            u64 v312 = At<u64>((void*)t211, 0x0);
            u64 t212 = (u64)((u8*)v312) + v309;
            u64 v313 = At<u64>((void*)t212, 0x0);
            m817 = v313;
        }
        u64 v314 = At<u64>(loc8, 0x60);
        new ((loc78 + 0x1C)) Result(((Result (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m817)(t211, v314, (u64)v307, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m784, m785, m786, m787));
        u32 v315 = (u32)At<u8>(loc78, 0x34);
        u64 m818;
        if (v315 != 0) {
            m818 = (u64)(u64)(loc78 + 0x1C);
        } else {
            u64 v316 = At<u64>(loc8, 0x0);
            u64 t213 = (u64)(v316 + (u64)(u64)(u32)v307 * (u64)(u64)(u32)0xF80u);
            u64 t214 = (u64)(t213 + 0xF68ull);
            m818 = t214;
        }
        m833 = m818;
        m828 = 0x0;
    }
    tail5:;
    u64 v317 = At<u64>((void*)m833, 0x0);
    u64 v318 = At<u64>((void*)m833, 0x8);
    At<u64>(loc78, 0x0) = v317;
    At<u64>(loc78, 0x8) = v318;
    u64 v319 = At<u64>((void*)m833, 0x10);
    u64 v320 = At<u64>((void*)v304, 0x8);
    At<u64>(loc78, 0x10) = v319;
    u64 m859;
    if (v320 != 0) {
        u64 m848;  // cold
        u64 l16 = m828;  // cold
        u64 l17 = v320;  // cold
        for (;;) {  // cold
            u64 v321 = At<u64>((void*)l17, 0x18);  // cold
            u64 v322 = At<u64>((void*)l17, 0x20);  // cold
            u64 v323 = At<u64>((void*)l17, 0x28);  // cold
            u64 t215 = (u64)(v321 + (u64)((s64)v323 >> 1));  // cold
            u64 m842;  // cold
            if ((((u32)v323 >> 0) & 1) == 0) {  // cold
                m842 = v322;  // cold
            } else {
                u64 v324 = At<u64>((void*)t215, 0x0);  // cold
                u64 t216 = (u64)((u8*)v324) + v322;  // cold
                u64 v325 = At<u64>((void*)t216, 0x0);  // cold
                m842 = v325;  // cold
            }
            u64 v326 = At<u64>(loc8, 0x60);  // cold
            u64 v327 = At<u64>((void*)l17, 0x10);  // cold
            u64 r25 = ((u64 (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))m842)(t215, v326, (loc78 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
            if (v327 == 0) {  // cold
                m848 = r25;  // cold
                break;
            } else {
                u64 nl16 = r25;  // cold
                u64 nl17 = v327;  // cold
                l16 = nl16;  // cold
                l17 = nl17;  // cold
                continue;
            }
        }
        m859 = m848;  // cold
    } else {
        m859 = m828;
    }
    f32 v328 = At<f32>((void*)v304, 0x1F8C);
    f32 m874;
    if (!(v328 >= 0.0f)) {
        m874 = v328;
    } else {
        f32 t217 = v328 + f0;
        u32 v329 = At<u32>((void*)v304, 0x1F9C);
        f32 v330 = At<f32>((void*)v304, 0x1F90);
        u32 t218 = (u32)((v329 == 0x3u) ? 0x0u : v329 + 1);
        At<f32>((void*)v304, 0x1F8C) = t217;
        At<u32>((void*)v304, 0x1F9C) = t218;
        if (!(!(t217 >= v330))) {
            At<u32>((void*)v304, 0x1F8C) = 0xBF800000;
            At<u32>((void*)v304, 0x1F9C) = 0xFFFFFFFF;
        }
        m874 = t217;
    }
    return m859;
}

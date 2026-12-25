// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2E88[] __asm__("g_71013C2E88");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_Init156388(void*) __asm__("_Z10Init156388P9Obj156388");
Pair2 Fn_Init15DA80(u64, u64, u64) __asm__("_Z10Init15DA80P9Obj15DA80Phm");
Pair2 Fn_SlotParams_Reserve(u64, u64) __asm__("_ZN10SlotParams7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj155E80 {
    u8 mPad0[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0xDE];
    f32 mUnk114;  // 0x114
    u8 mPad118[0x4];
    f32 mUnk11C;  // 0x11C
    u8 mPad120[0x8];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x2];
    u8 mUnk13A;  // 0x13A
    u8 mUnk13B;  // 0x13B
    u8 mPad13C[0x164];
    u32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0x4];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x3A8];
    u32 mUnk658;  // 0x658
    u8 mPad65C[0x97C];
    u64 mUnkFD8;  // 0xFD8
    f32 mUnkFE0;  // 0xFE0
    f32 mUnkFE4;  // 0xFE4
    f32 mUnkFE8;  // 0xFE8
    f32 mUnkFEC;  // 0xFEC
    f32 mUnkFF0;  // 0xFF0
    f32 mUnkFF4;  // 0xFF4
    u8 mPadFF8[0xE8];
    u64 mUnk10E0;  // 0x10E0
    u64 mUnk10E8;  // 0x10E8
    u64 mUnk10F0;  // 0x10F0
    u64 mUnk10F8;  // 0x10F8
    u64 mUnk1100;  // 0x1100
    u64 mUnk1108;  // 0x1108
    u8 mPad1110[0x10];
    f64 mUnk1120;  // 0x1120
    f32 mUnk1128;  // 0x1128
    u8 mPad112C[0x8];
    f32 mUnk1134;  // 0x1134
    u8 mPad1138[0x34];
    f32 mUnk116C;  // 0x116C
    u32 mUnk1170;  // 0x1170
    u32 mUnk1174;  // 0x1174
    u32 mUnk1178;  // 0x1178
    u8 mPad117C[0x4];
    u32 mUnk1180;  // 0x1180
    u32 mUnk1184;  // 0x1184
    u64 mUnk1188;  // 0x1188
    u32 mUnk1190;  // 0x1190
};

u64 Init155E80(Obj155E80* self, u64 a1);

// 0x7100155E80
u64 Init155E80(Obj155E80* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk35;
    u32 t0 = (u32)(v0 & 0xFFFFFFFDu);
    self->mUnk35 = (u8)t0;
    u32 v1 = self->mUnk1190;
    u64 m4;
    u64 m148;
    if (!(v1 != 0x3u)) {
        m4 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 r0 = Fn_Init156388(self);
        u32 v2 = self->mUnk1190;
        if (v2 == 0x3u) {
            m4 = r0;
            goto tail0;
        }
        m148 = r0;
        goto tail1;
    }
    tail0:;
    {
        u32 v3 = self->mUnk1170;
        u32 v4 = self->mUnk2A0;
        u64 m140;
        if (v3 >= v4) {
            m140 = m4;
        } else {
            u32 v5 = (u32)self->mUnk13A;
            u64 t1 = (u64)((u64)(u64)self + 0x112Cull);
            u64 t2 = (u64)((u64)(u64)self + 0x10B0ull);
            u64 t3 = (u64)((u64)(u64)self + 0x10E0ull);
            u64 m19;
            u64 m11;
            u64 m17;
            u64 m12;
            u64 m18;
            if (!(((v5 >> 7) & 1) != 0)) {
                Pair2 p2 = Fn_memcpy(t3, t2, 0x30);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m11 = r2;
                m12 = y2;
                goto tail2;
            }
            {
                Pair2 p1 = Fn_Init15DA80(a1, t2, t3);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v6 = self->mUnk1190;
                u32 v7 = (u32)self->mUnk13B;
                if (((v7 >> 2) & 1) == 0) {
                    if (v6 == 0x3u) {
                        m11 = r1;
                        m12 = y1;
                        goto tail2;
                    } else {
                        goto tail3;
                    }
                } else {
                    if ((s32)v6 > (s32)0x2u) {
                        m11 = r1;
                        m12 = y1;
                        goto tail2;
                    } else {
                        goto tail3;
                    }
                }
                tail3:;
                {
                }
                m19 = (u64)(u64)G_71013C2E88;
                m17 = r1;
                m18 = y1;
                goto tail5;
            }
            tail2:;
            {
                f32 v8 = self->mUnkFEC;
                f32 v9 = self->mUnkFE0;
                f32 t4 = v8 - v9;
                f32 v10 = self->mUnkFF0;
                f32 v11 = self->mUnkFE4;
                f32 v12 = self->mUnkFE8;
                f32 t5 = v10 - v11;
                f32 v13 = self->mUnkFF4;
                f32 t6 = v13 - v12;
                f32 t7 = t4 - t5;
                f32 t8 = (t7 >= 0.0f) ? t5 : t4;
                f32 t9 = t8 - t6;
                f32 t10 = (t9 >= 0.0f) ? t6 : t8;
                u64 t11 = (u64)((t10 < 0.0f) ? (u64)((u64)self + 0x158) : (u64)((u64)self + 0xFE0));
                m19 = t11;
                m17 = m11;
                m18 = m12;
            }
            tail5:;
            u32 v14 = At<u32>((void*)m19, 0x8);
            u64 t12 = (u64)((u64)v14 | 0x3F80000000000000ull);
            f64 v15 = At<f64>((void*)m19, 0x0);
            f64 v16 = At<f64>((void*)m19, 0xC);
            u32 v17 = At<u32>((void*)m19, 0x14);
            u64 t13 = (u64)((u64)v17 | 0x3F80000000000000ull);
            u64 v18 = self->mUnk10F0;
            u64 v19 = self->mUnk10F8;
            u64 v20 = self->mUnk1100;
            u64 v21 = self->mUnk1108;
            f64 t14 = __builtin_bit_cast(f64, t12);
            v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
            f64 t16 = __builtin_bit_cast(f64, t13);
            u64 v22 = (u64)(s32)self->mUnk658;
            v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));
            u64 v23 = self->mUnk10E0;
            u64 v24 = self->mUnk10E8;
            v4f t18 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
            v4f t19 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), t15);
            v4f t20 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
            v4f t21 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), t17);
            v4f t22 = vmulq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
            v4f t23 = vmulq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
            v4f t24 = vminq_f32(t19, t21);
            v4f t25 = vmaxq_f32(t19, t21);
            v4f t26 = vminq_f32(t18, t22);
            v4f t27 = vmaxq_f32(t18, t22);
            v4f t28 = vminq_f32(t20, t23);
            v4f t29 = vmaxq_f32(t20, t23);
            v4f t30 = vextq_f32(t24, t24, 2);
            v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t24)), vdup_n_f32(0));
            v4f t32 = vextq_f32(t25, t25, 2);
            v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t25)), vdup_n_f32(0));
            v4f t34 = vextq_f32(t26, t26, 2);
            v4f t35 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t26)), vdup_n_f32(0));
            v4f t37 = vextq_f32(t27, t27, 2);
            v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t37, t27)), vdup_n_f32(0));
            v4f t40 = vextq_f32(t28, t28, 2);
            v4f t41 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t28)), vdup_n_f32(0));
            v4f t43 = vextq_f32(t29, t29, 2);
            v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t29)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vzip1_f32(vget_low_f32(t35), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vzip1_f32(vget_low_f32(t38), vget_low_f32(t44)), vdup_n_f32(0));
            self->mUnk1120 = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
            v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
            self->mUnk1128 = vgetq_lane_f32(t47, 0);
            At<f64>((void*)t1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
            self->mUnk1134 = vgetq_lane_f32(t49, 0);
            u64 m32;
            u64 m33;
            if ((u32)v22 != 0) {
                u64 v25 = self->mUnkFD8;
                u64 t50 = (u64)((u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x258u);
                u64 m25;
                u64 m26;
                v4f l0 = t49;
                u64 l1 = m17;
                u8* l2 = (u8*)v25 + 0x18;
                u8* e3 = (u8*)((u64)(l2 + (t50)));
                for (;;) {
                    Pair2 p3 = Fn_memcpy((u64)l2, t3, 0x30);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u8* nl2 = l2 + 0x258;
                    if (nl2 == e3) {
                        m25 = r3;
                        m26 = y3;
                        break;
                    } else {
                        v4f nl0 = vsetq_lane_f32(r3, vdupq_n_f32(0), 0);
                        u64 nl1 = r3;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                }
                m32 = m25;
                m33 = m26;
            } else {
                m32 = m17;
                m33 = m18;
            }
            u32 v26 = (u32)At<u8>((void*)t1, 0x68);
            u64 m131;
            if (((v26 >> 1) & 1) != 0) {
                u32 v27 = (u32)self->mUnk13B;
                self->mUnk1174 = 0x0;
                self->mUnk1180 = 0x0;
                u32 m115;
                u64 m118;
                u64 m119;
                u64 m113;
                if (((v27 >> 3) & 1) != 0) {
                    u32 v28 = self->mUnk1170;
                    u64 v29 = self->mUnk2A8;
                    u64 t52 = (u64)(v29 + ((u64)v28 << 5));
                    u32 v30 = At<u32>((void*)t52, 0x4);
                    u32 m104;
                    u64 m107;
                    u64 m108;
                    u64 m102;
                    if (v30 == 0) {
                        m104 = v30;
                        m107 = (u64)v28;
                        m108 = v29;
                        m102 = m32;
                    } else {
                        u64 t53 = (u64)((u64)(u64)self + 0x1180ull);
                        u64 m96;
                        u64 m97;
                        u64 m91;
                        f32 l4 = 1.0f;
                        f32 l5 = 0.0f;
                        v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                        u64 l7 = m32;
                        u64 l8 = m33;
                        u64 l9 = (u64)(u64)G_71013B3A56;
                        u64 l10 = 0x0;
                        u64 l11 = (u64)v28;
                        u64 l12 = v29;
                        for (;;) {
                            u32 v31 = self->mUnk128;
                            f32 m40;
                            v4f m41;
                            if (v31 != 0) {
                                u64 v32 = self->mUnk130;
                                f32 m35;
                                u8* l14 = (u8*)v32 + 0x4;
                                u8* e13 = (u8*)((u64)(l14 + ((u64)v31) * 0x8));
                                for (;;) {
                                    u32 v33 = At<u32>(l14, 0x0);
                                    if (v33 >= (u32)l10) {
                                        f32 v34 = At<f32>(l14, -0x4);
                                        f32 t54 = (v33 == (u32)l10) ? v34 : l5;
                                        m35 = t54;
                                        break;
                                    } else {
                                        u8* nl14 = l14 + 0x8;
                                        if (nl14 != e13) {
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            m35 = l5;
                                            break;
                                        }
                                    }
                                }
                                m40 = m35;
                                m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            } else {
                                m40 = l5;
                                m41 = l6;
                            }
                            f32 v35 = self->mUnk116C;
                            f32 t56 = v35 - m40;
                            f32 v36 = self->mUnk114;
                            f32 t57 = t56 / v36;
                            f32 t58 = (t57 < 0.0f) ? vgetq_lane_f32(m41, 0) : t57;
                            f32 t59 = (t58 > l4) ? l4 : t58;
                            u64 m86;
                            u64 m85;
                            u64 m84;
                            f32 m77;
                            f32 m76;
                            v4f m78;
                            u64 m80;
                            u64 m81;
                            u64 m82;
                            if (!(t59 == l4)) {
                                if (!(t59 > 0.0f)) {
                                    m96 = l11;
                                    m97 = l12;
                                    m91 = l7;
                                    break;
                                } else {
                                    u32 v37 = self->mUnk1180;
                                    u64 t60 = (u64)(s32)v37;
                                    u64 v38 = (u64)(s32)self->mUnk1184;
                                    u64 t61 = (u64)(t60 + 0x1ull);
                                    u32 m67;
                                    u64 m65;
                                    f32 m59;
                                    f32 m61;
                                    u64 m64;
                                    u64 m66;
                                    f32 m58;
                                    v4f m60;
                                    u64 m62;
                                    u64 m63;
                                    if (t61 > v38) {
                                        u32 t62 = (u32)((u32)v38 << 1);
                                        At<f32>(frame, 0x28) = m40;
                                        At<f32>(frame, 0x2C) = t59;
                                        At<u32>(frame, 0xC) = (u32)l10;
                                        u32 t63 = (u32)((t62 > 0x1u) ? t62 : 0x0u + 1);
                                        u64 t64 = (u64)(s32)t63;
                                        u64 l15 = t64;
                                        for (;;) {
                                            u64 t65 = (u64)(l15 << 1);
                                            if (l15 < t61) {
                                                l15 = t65;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 t66 = (u64)(l15 << 2);
                                        u32 m47;
                                        u64 m48;
                                        u64 m46;
                                        u64 m44;
                                        if (t66 == 0) {
                                            m47 = v37;
                                            m48 = t60;
                                            m46 = 0x0;
                                            m44 = t66;
                                        } else {
                                            u64 r4 = Fn__ZnamPKcPv(t66, G_71013B3A56, 0x0);
                                            u32 v39 = At<u32>((void*)t53, 0x0);
                                            u64 t67 = (u64)(s32)v39;
                                            m47 = v39;
                                            m48 = t67;
                                            m46 = r4;
                                            m44 = r4;
                                        }
                                        u64 v40 = self->mUnk1188;
                                        u64 m51;
                                        if (m47 != 0) {
                                            u64 t68 = (u64)(m48 << 2);
                                            u64 l16 = v40;
                                            u64 l17 = t68;
                                            u64 l18 = m46;
                                            for (;;) {
                                                f32 v41 = At<f32>((void*)l16, 0x0);
                                                u64 t69 = (u64)(l17 - 0x4ull);
                                                At<f32>((void*)l18, 0x0) = v41;
                                                if (l17 != 0x4ull) {
                                                    u64 nl16 = (u64)((u64)l16 + 0x4);
                                                    u64 nl17 = t69;
                                                    u64 nl18 = (u64)((u64)l18 + 0x4);
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v42 = self->mUnk1188;
                                            m51 = v42;
                                        } else {
                                            m51 = v40;
                                        }
                                        u64 m56;
                                        u64 m57;
                                        if (m51 != 0) {
                                            u64 v43 = At<u64>(G_710182C348, 0x10);
                                            u64 v44 = At<u64>(G_710182C348, 0);
                                            u64 t70 = (u64)(m51 - v44);
                                            u64 t71 = (u64)(t70 >> 17);
                                            u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
                                            u64 t73 = (u64)((u8*)v43) + t72;
                                            u64 v45 = At<u64>((void*)t73, 0x0);
                                            u64 v46 = At<u64>(G_710182C348, 0x20);
                                            u64 t74 = (u64)((v45 == 0x0ull) ? v46 : v45);
                                            u64 m54;
                                            u64 m55;
                                            if (t74 == 0) {
                                                m54 = t74;
                                                m55 = m51;
                                            } else {
                                                u64 v47 = At<u64>((void*)t74, 0x0);
                                                u64 v48 = At<u64>((void*)v47, 0x30);
                                                Pair2 p5 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v48)(t74, m51, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                                                u64 r5 = p5.x;
                                                u64 y5 = p5.y;
                                                m54 = r5;
                                                m55 = y5;
                                            }
                                            m56 = m54;
                                            m57 = m55;
                                        } else {
                                            m56 = m44;
                                            m57 = m51;
                                        }
                                        f32 v49 = At<f32>(frame, 0x28);
                                        f32 v50 = At<f32>(frame, 0x2C);
                                        u32 v51 = self->mUnk1180;
                                        u32 v52 = At<u32>(frame, 0xC);
                                        self->mUnk1188 = m46;
                                        self->mUnk1184 = (u32)l15;
                                        m67 = v51;
                                        m65 = l15;
                                        m59 = v49;
                                        m61 = v50;
                                        m64 = (u64)(u64)G_71013B3A56;
                                        m66 = (u64)v52;
                                        m58 = 1.0f;
                                        m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m62 = m56;
                                        m63 = m57;
                                    } else {
                                        m67 = v37;
                                        m65 = v38;
                                        m59 = m40;
                                        m61 = t59;
                                        m64 = l9;
                                        m66 = l10;
                                        m58 = l4;
                                        m60 = m41;
                                        m62 = l7;
                                        m63 = l8;
                                    }
                                    u32 m75;
                                    f32 m71;
                                    f32 m69;
                                    f32 m68;
                                    v4f m70;
                                    u64 m72;
                                    u64 m73;
                                    u64 m74;
                                    if ((s32)m67 >= (s32)(u32)m65) {
                                        u32 t75 = (u32)((u32)m65 << 1);
                                        At<f32>(frame, 0x28) = m59;
                                        At<f32>(frame, 0x2C) = m61;
                                        u32 t76 = (u32)(((u32)m65 == 0x0u) ? 0x4u : t75);
                                        u64 t77 = (u64)(s32)t76;
                                        Pair2 p6 = Fn_SlotParams_Reserve(t53, t77);
                                        u64 r6 = p6.x;
                                        u64 y6 = p6.y;
                                        f32 v53 = At<f32>(frame, 0x28);
                                        f32 v54 = At<f32>(frame, 0x2C);
                                        u32 v55 = At<u32>((void*)t53, 0x0);
                                        m75 = v55;
                                        m71 = v54;
                                        m69 = v53;
                                        m68 = 1.0f;
                                        m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m72 = r6;
                                        m73 = y6;
                                        m74 = m64;
                                    } else {
                                        m75 = m67;
                                        m71 = m61;
                                        m69 = m59;
                                        m68 = m58;
                                        m70 = m60;
                                        m72 = m62;
                                        m73 = m63;
                                        m74 = m64;
                                    }
                                    u64 v56 = self->mUnk1188;
                                    u32 t78 = (u32)(m75 + 0x1u);
                                    self->mUnk1180 = t78;
                                    u64 t79 = (u64)((u8*)v56) + ((u64)(s32)m75 << 2);
                                    At<f32>((void*)t79, 0x0) = m71;
                                    u32 v57 = self->mUnk1170;
                                    u64 v58 = self->mUnk2A8;
                                    m86 = v58;
                                    m85 = (u64)v57;
                                    m84 = m66;
                                    m77 = m69;
                                    m76 = m68;
                                    m78 = m70;
                                    m80 = m72;
                                    m81 = m73;
                                    m82 = m74;
                                    goto tail6;
                                }
                            } else {
                                u32 v59 = self->mUnk1174;
                                u32 t80 = (u32)(v59 + 0x1u);
                                self->mUnk1174 = t80;
                                m86 = l12;
                                m85 = l11;
                                m84 = l10;
                                m77 = m40;
                                m76 = l4;
                                m78 = m41;
                                m80 = l7;
                                m81 = l8;
                                m82 = l9;
                                goto tail6;
                            }
                            tail6:;
                            {
                                f32 v60 = self->mUnk11C;
                                u64 t81 = (u64)(m86 + (m85 << 5));
                                u32 t82 = (u32)((u32)m84 + 0x1u);
                                u32 v61 = At<u32>((void*)t81, 0x4);
                                f32 t83 = m77 + v60;
                                if (t82 < v61) {
                                    f32 nl4 = m76;
                                    f32 nl5 = t83;
                                    v4f nl6 = m78;
                                    u64 nl7 = m80;
                                    u64 nl8 = m81;
                                    u64 nl9 = m82;
                                    u64 nl10 = (u64)t82;
                                    u64 nl11 = m85;
                                    u64 nl12 = m86;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m96 = m85;
                                    m97 = m86;
                                    m91 = m80;
                                    break;
                                }
                            }
                        }
                        u32 v62 = self->mUnk1174;
                        m104 = v62;
                        m107 = m96;
                        m108 = m97;
                        m102 = m91;
                    }
                    m115 = m104;
                    m118 = m107;
                    m119 = m108;
                    m113 = m102;
                } else {
                    u32 v63 = self->mUnk1170;
                    u64 v64 = self->mUnk2A8;
                    u64 t84 = (u64)(v64 + ((u64)v63 << 5));
                    u32 v65 = At<u32>((void*)t84, 0x4);
                    self->mUnk1174 = v65;
                    m115 = v65;
                    m118 = (u64)v63;
                    m119 = v64;
                    m113 = m32;
                }
                u64 v66 = (u64)(s32)self->mUnk658;
                self->mUnk1178 = m115;
                if ((u32)v66 != 0) {
                    u64 v67 = self->mUnkFD8;
                    u64 t85 = (u64)((u64)(s64)(s32)(u32)v66 * (u64)(s64)(s32)0x258u);
                    u64 t86 = (u64)(m118 << 5);
                    u64 l19 = (u64)((u64)v67 + 0x240);
                    u64 l20 = t85;
                    u64 l21 = (u64)m115;
                    for (;;) {
                        u32 v68 = At<u32>((void*)l19, 0x0);
                        u64 m121;
                        if ((u64)v68 != m118) {
                            m121 = l21;
                        } else {
                            u64 t87 = (u64)((u8*)m119) + t86;
                            u32 v69 = At<u32>((void*)t87, 0x0);
                            u32 v70 = At<u32>((void*)l19, -0x4);
                            u32 t88 = (u32)(v70 - v69);
                            u64 m120;
                            if (m115 <= t88) {
                                m120 = l21;
                            } else {
                                u32 t89 = (u32)((u32)l21 - 0x1u);
                                self->mUnk1178 = t89;
                                m120 = (u64)t89;
                            }
                            m121 = m120;
                        }
                        u64 t90 = (u64)(l20 - 0x258ull);
                        if (l20 == 0x258ull) {
                            break;
                        } else {
                            u64 nl19 = (u64)((u64)l19 + 0x258);
                            u64 nl20 = t90;
                            u64 nl21 = m121;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        }
                    }
                }
                u32 v71 = (u32)At<u8>((void*)t1, 0x68);
                u32 t91 = (u32)(v71 & 0xFFFFFFFDu);
                At<u8>((void*)t1, 0x68) = (u8)t91;
                m131 = m113;
            } else {
                m131 = m32;
            }
            u32 v72 = (u32)self->mUnk35;
            u32 t92 = (u32)(v72 | 0x4u);
            self->mUnk35 = (u8)t92;
            m140 = m131;
        }
        m148 = m140;
    }
    tail1:;
    return m148;
}

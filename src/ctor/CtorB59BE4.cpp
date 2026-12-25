// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018239B0[] __asm__("g_71018239B0") __attribute__((aligned(8)));
extern u8 G_7101823D78[] __asm__("g_7101823D78") __attribute__((aligned(8)));
Floats4f Fn_71001756D0(void*, u64, u64) __asm__("Fn_71001756D0");
u64 Fn_7100340854(void*) __asm__("Fn_7100340854");
Floats4f Fn_7100340E20(void*, void*) __asm__("Fn_7100340E20");
u64 Fn_7100A9982C(void*) __asm__("Fn_7100A9982C");
u64 Fn_7100B59FA0() __asm__("Fn_7100B59FA0");
Floats4f Fn_7100B5A050(void*, void*, u64) __asm__("Fn_7100B5A050");

struct ObjB59BE4 {
    u8 mPad0[0x30];
    u16 mUnk30;  // 0x30
    u8 mPad32[0x3];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    f64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    u8 mPad44[0x8];
    f32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x17];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x17C];
    u32 mUnk254;  // 0x254
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
    u8 mPad26C[0xA7];
    u8 mUnk313;  // 0x313
    u8 mPad314[0x6C];
    u8 mUnk380;  // 0x380
    u8 mUnk381;  // 0x381
    u8 mPad382[0x7E];
    u64 mUnk400;  // 0x400
};

u64 InitB59BE4(ObjB59BE4* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100B59BE4
u64 InitB59BE4(ObjB59BE4* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnk30;
    u64 v1 = At<u64>(G_7101823D78, 0);
    u32 v2 = (u32)At<u16>((void*)v1, 0x0);
    u32 t0 = (u32)((v0 == v2) ? 1 : 0);
    self->mUnk381 = (u8)t0;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    u64 m5;
    if (v0 == v2) {
        u64 v3 = At<u64>(G_7101823D78, 0x8);
        f32 v4 = At<f32>((void*)v3, 0x0);
        u64 v5 = self->mUnk400;
        u64 v6 = At<u64>((void*)v5, 0x30);
        u64 r0 = ((u64 (*)(void*, u64))v6)((u8*)self + 0x400, 0x30);
        if (!(r0 == 0)) {
            At<f32>((void*)r0, 0x0) = v4;
            At<u64>((void*)r0, 0x4) = 0x0;
            At<u32>((void*)r0, 0xC) = 0x0;
        }
        m0 = 0.0f;
        m1 = 0.0f;
        m2 = 0.0f;
        m3 = 0.0f;
        m5 = r0;
    } else {
        m0 = f4;
        m1 = f5;
        m2 = f6;
        m3 = f7;
        m5 = (u64)(u64)self;
    }
    u32 v7 = (u32)self->mUnk380;
    f32 m15;
    f32 m16;
    f32 m17;
    f32 m18;
    f32 m19;
    f32 m20;
    f32 m21;
    f32 m22;
    u64 m23;
    if (v7 != 0) {
        u64 r1 = Fn_7100B59FA0();
        Floats4f r2 = Fn_7100B5A050((u8*)self + 0x398, (u8*)self + 0x384, r1);
        u64 xj2_0 = JUNK_X(0);
        m15 = r2.f0;
        m16 = r2.f1;
        m17 = r2.f2;
        m18 = r2.f3;
        m19 = 0.0f;
        m20 = 0.0f;
        m21 = 0.0f;
        m22 = 0.0f;
        m23 = xj2_0;
    } else {
        m15 = 0.0f;
        m16 = 0.0f;
        m17 = 0.0f;
        m18 = 0.0f;
        m19 = m0;
        m20 = m1;
        m21 = m2;
        m22 = m3;
        m23 = m5;
    }
    u32 v8 = (u32)self->mUnk35;
    u32 t1 = (u32)(v8 & 0xFFFFFFFDu);
    self->mUnk35 = (u8)t1;
    u32 v9 = (u32)self->mUnk90;
    u32 m121;
    u64 m120;
    u64 m109;
    if (v9 == 0) {
        goto tail0;
    }
    {
        u64 v10 = self->mUnkA8;
        if (v10 == 0) {
            goto tail0;
        }
        m121 = 0x1;
        m120 = v10;
        m109 = m23;
        goto tail1;
    }
    tail0:;
    {
        Floats4f r3 = Fn_71001756D0((u8*)self + 0x50, a1, 0x0);
        u64 xj3_0 = JUNK_X(0);
        u32 v11 = (u32)self->mUnk90;
        u64 v12 = self->mUnkA8;
        u32 m100;
        u64 m99;
        u64 m94;
        if (v11 == 0) {
            m100 = v11;
            m99 = v12;
            m94 = xj3_0;
        } else {
            u32 m89;
            u64 m88;
            u64 m83;
            if (v12 == 0) {
                m89 = v11;
                m88 = v12;
                m83 = xj3_0;
            } else {
                u64 v13 = At<u64>(G_71018239B0, 0);
                u32 v14 = (u32)self->mUnk313;
                At<u8>(loc8, 0x8) = 0x1;
                At<u8>(loc8, 0x14) = 0x0;
                u32 t2 = (u32)((v14 >> 5) & 0x1);
                At<void*>(loc8, 0x0) = (u8*)v13 + 0x10;
                u64 v15 = (u64)(s32)self->mUnkC8;
                At<u8>(loc8, 0x9) = (u8)t2;
                f32 m67;
                f32 m68;
                f32 m69;
                f32 m70;
                if ((u32)v15 != 0) {
                    u64 v16 = self->mUnkD0;
                    u64 t3 = (u64)(v15 << 3);
                    u64 m40;
                    f32 m36;
                    f32 m37;
                    f32 m38;
                    f32 m39;
                    u64 l0 = v16;
                    u64 l1 = t3;
                    for (;;) {
                        u64 v17 = At<u64>((void*)l0, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x38);
                        Floats4f r4 = ((Floats4f (*)(u64, void*, void*))v19)(v17, (loc8 + 0x0), (loc8 + 0x14));
                        u64 xj4_0 = JUNK_X(0);
                        u64 t4 = (u64)(l1 - 0x8ull);
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t4;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m40 = xj4_0;
                            m36 = r4.f0;
                            m37 = r4.f1;
                            m38 = r4.f2;
                            m39 = r4.f3;
                            break;
                        }
                    }
                    u32 v20 = (u32)At<u8>(loc8, 0x14);
                    f32 m57;
                    f32 m58;
                    f32 m59;
                    f32 m60;
                    if (((v20 >> 0) & 1) == 0) {
                        m57 = m36;
                        m58 = m37;
                        m59 = m38;
                        m60 = m39;
                    } else {
                        u64 v21 = (u64)(s32)self->mUnkC8;
                        u32 m53;
                        f32 m47;
                        f32 m48;
                        f32 m49;
                        f32 m50;
                        if ((u32)v21 != 0) {
                            u64 v22 = self->mUnkD0;
                            u64 t5 = (u64)(v21 << 3);
                            u32 m45;
                            u64 l2 = m40;
                            u64 l3 = 0x0;
                            u64 l4 = v22;
                            u64 l5 = t5;
                            for (;;) {
                                u64 v23 = At<u64>((void*)l4, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x18);
                                u64 r5 = ((u64 (*)(u64))v25)(v23);
                                u32 t6 = (u32)((u32)r5 | (u32)l3);
                                u64 t7 = (u64)(l5 - 0x8ull);
                                if (l5 == 0x8ull) {
                                    m45 = t6;
                                    break;
                                } else {
                                    u64 nl2 = r5;
                                    u64 nl3 = (u64)t6;
                                    u64 nl4 = (u64)((u64)l4 + 0x8);
                                    u64 nl5 = t7;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                            m53 = m45;
                            m47 = 0.0f;
                            m48 = 0.0f;
                            m49 = 0.0f;
                            m50 = 0.0f;
                        } else {
                            m53 = 0x0;
                            m47 = m36;
                            m48 = m37;
                            m49 = m38;
                            m50 = m39;
                        }
                        self->mUnkB0 = (u8)m53;
                        m57 = m47;
                        m58 = m48;
                        m59 = m49;
                        m60 = m50;
                    }
                    m67 = m57;
                    m68 = m58;
                    m69 = m59;
                    m70 = m60;
                } else {
                    m67 = r3.f0;
                    m68 = r3.f1;
                    m69 = r3.f2;
                    m70 = r3.f3;
                }
                u64 r6 = Fn_7100340854(self);
                u32 v26 = (u32)self->mUnk90;
                u64 v27 = self->mUnkA8;
                m89 = v26;
                m88 = v27;
                m83 = r6;
            }
            m100 = m89;
            m99 = m88;
            m94 = m83;
        }
        m121 = m100;
        m120 = m99;
        m109 = m94;
    }
    tail1:;
    u64 m271;
    if (m121 == 0) {
        m271 = m109;
    } else {
        u64 m247;
        if (m120 == 0) {
            m247 = m109;
        } else {
            u64 v28 = self->mUnk50;
            u64 v29 = At<u64>((void*)v28, 0x10);
            u64 r7 = ((u64 (*)(void*))v29)((u8*)self + 0x50);
            f32 v30 = At<f32>((void*)r7, 0x0);
            f32 v31 = At<f32>((void*)r7, 0x4);
            f32 v32 = At<f32>((void*)r7, 0x8);
            f32 v33 = At<f32>((void*)r7, 0xC);
            f32 t8 = v33 - v30;
            f32 v34 = At<f32>((void*)r7, 0x10);
            f32 v35 = At<f32>((void*)r7, 0x14);
            f32 t9 = v34 - v31;
            f32 t10 = v35 - v32;
            f32 t11 = t8 - t9;
            f32 t12 = (t11 >= 0.0f) ? t9 : t8;
            f32 t13 = t12 - t10;
            f32 t14 = (t13 >= 0.0f) ? t10 : t12;
            v4f m125;
            v4f m122;
            v4f m124;
            v4f m123;
            if (t14 < 0.0f) {
                f64 v36 = At<f64>((void*)r7, 0x0);
                f64 v37 = At<f64>((void*)r7, 0xC);
                m125 = vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0));
                m122 = vsetq_lane_f32(v32, vdupq_n_f32(0), 0);
                m124 = vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0));
                m123 = vsetq_lane_f32(v35, vdupq_n_f32(0), 0);
            } else {
                v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u64 v38 = self->mUnk68;
                u64 v39 = self->mUnk70;
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v35, vdupq_n_f32(0), 0), 0), t15, 0);
                f64 v40 = At<f64>((void*)r7, 0x0);
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v32, vdupq_n_f32(0), 0), 0), t15, 0);
                f64 v41 = At<f64>((void*)r7, 0xC);
                v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0))), 1));
                u64 v42 = self->mUnk58;
                u64 v43 = self->mUnk60;
                v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0))), 1));
                v4f t20 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), t18);
                v4f t21 = vmulq_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))));
                v4f t22 = vmulq_f32(t19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))));
                v4f t23 = vmulq_f32(t19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))));
                v4f t24 = vminq_f32(t22, t20);
                v4f t25 = vmaxq_f32(t22, t20);
                v4f t26 = vminq_f32(t23, t21);
                v4f t27 = vmaxq_f32(t23, t21);
                v4f t28 = vextq_f32(t24, t24, 2);
                v4f t29 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t24)), vdup_n_f32(0));
                v4f t30 = vextq_f32(t25, t25, 2);
                v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t25)), vdup_n_f32(0));
                v4f t32 = vextq_f32(t26, t26, 2);
                v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t26)), vdup_n_f32(0));
                u64 v44 = self->mUnk78;
                u64 v45 = self->mUnk80;
                v4f t35 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vpadd_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                v4f t37 = vmulq_f32(t19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))));
                v4f t38 = vcombine_f32(vzip1_f32(vget_low_f32(t33), vget_low_f32(t36)), vdup_n_f32(0));
                v4f t39 = vmulq_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))));
                v4f t40 = vextq_f32(t27, t27, 2);
                v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t27)), vdup_n_f32(0));
                v4f t42 = vminq_f32(t37, t39);
                v4f t43 = vmaxq_f32(t37, t39);
                v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                v4f t45 = vextq_f32(t42, t42, 2);
                v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t42)), vdup_n_f32(0));
                v4f t47 = vextq_f32(t43, t43, 2);
                v4f t48 = vcombine_f32(vzip1_f32(vget_low_f32(t35), vget_low_f32(t44)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t43)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                m125 = t38;
                m122 = t50;
                m124 = t48;
                m123 = t51;
            }
            u32 v46 = self->mUnk258;
            self->mUnk38 = vgetq_lane_f64(vreinterpretq_f64_f32(m125), 0);
            self->mUnk40 = vgetq_lane_f32(m122, 0);
            At<f64>(self, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(m124), 0);
            self->mUnk4C = vgetq_lane_f32(m123, 0);
            u64 m222;
            if (v46 != 0) {
                u64 m211;
                v4f l6 = m122;
                u64 l7 = 0x0;
                u64 l8 = 0x0;
                u64 l9 = 0x0;
                for (;;) {
                    u32 v47 = self->mUnk254;
                    u32 t52 = (u32)(v47 >> ((u32)l7 & 31));
                    u64 m204;
                    u64 m206;
                    u64 m200;
                    if (((t52 >> 0) & 1) != 0) {
                        u32 v48 = (u32)self->mUnk90;
                        u64 m193;
                        u64 m195;
                        u64 m189;
                        if (v48 == 0) {
                            m193 = l8;
                            m195 = l9;
                            m189 = 0x0;
                        } else {
                            u64 v49 = self->mUnkA8;
                            u64 m182;
                            u64 m184;
                            u64 m178;
                            if (v49 == 0) {
                                m182 = l8;
                                m184 = l9;
                                m178 = 0x0;
                            } else {
                                u64 v50 = self->mUnk260;
                                u64 t53 = (u64)(l7 << 4);
                                u64 t54 = (u64)((u8*)v50) + t53;
                                u64 v51 = At<u64>((void*)t54, 0x0);
                                u64 v52 = (u64)(s32)self->mUnkC8;
                                At<u8>(loc8, 0x0) = 0x0;
                                u64 m171;
                                u64 m173;
                                u64 m167;
                                if ((u32)v52 == 0) {
                                    m171 = l8;
                                    m173 = t53;
                                    m167 = 0x0;
                                } else {
                                    u64 v53 = self->mUnkD0;
                                    u64 t55 = (u64)(v52 << 3);
                                    u64 m132;
                                    u64 m134;
                                    v4f l10 = l6;
                                    u64 l11 = v53;
                                    u64 l12 = t55;
                                    for (;;) {
                                        u64 v54 = At<u64>((void*)l11, 0x0);
                                        u64 v55 = At<u64>((void*)v54, 0x0);
                                        u64 v56 = At<u64>((void*)v55, 0x38);
                                        u64 r8 = ((u64 (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32))v56)(v54, v51, (loc8 + 0x0), vgetq_lane_f32(l10, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                                        u64 t56 = (u64)(l12 - 0x8ull);
                                        if (l12 != 0x8ull) {
                                            v4f nl10 = vsetq_lane_f32(r8, vdupq_n_f32(0), 0);
                                            u64 nl11 = (u64)((u64)l11 + 0x8);
                                            u64 nl12 = t56;
                                            l10 = nl10;
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            m132 = r8;
                                            m134 = t56;
                                            break;
                                        }
                                    }
                                    u32 v57 = (u32)At<u8>(loc8, 0x0);
                                    u64 m161;
                                    u64 m157;
                                    if (((v57 >> 0) & 1) == 0) {
                                        m161 = m134;
                                        m157 = m132;
                                    } else {
                                        u64 v58 = (u64)(s32)self->mUnkC8;
                                        u32 m149;
                                        u64 m151;
                                        u64 m147;
                                        if ((u32)v58 != 0) {
                                            u64 v59 = self->mUnkD0;
                                            u64 t57 = (u64)(v58 << 3);
                                            u32 m141;
                                            u64 m142;
                                            u64 m139;
                                            u64 l13 = m132;
                                            u64 l14 = 0x0;
                                            u64 l15 = v59;
                                            u64 l16 = t57;
                                            for (;;) {
                                                u64 v60 = At<u64>((void*)l15, 0x0);
                                                u64 v61 = At<u64>((void*)v60, 0x0);
                                                u64 v62 = At<u64>((void*)v61, 0x18);
                                                u64 r9 = ((u64 (*)(u64))v62)(v60);
                                                u32 t58 = (u32)((u32)r9 | (u32)l14);
                                                u64 t59 = (u64)(l16 - 0x8ull);
                                                if (l16 == 0x8ull) {
                                                    m141 = t58;
                                                    m142 = t59;
                                                    m139 = r9;
                                                    break;
                                                } else {
                                                    u64 nl13 = r9;
                                                    u64 nl14 = (u64)t58;
                                                    u64 nl15 = (u64)((u64)l15 + 0x8);
                                                    u64 nl16 = t59;
                                                    l13 = nl13;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    continue;
                                                }
                                            }
                                            m149 = m141;
                                            m151 = m142;
                                            m147 = m139;
                                        } else {
                                            m149 = 0x0;
                                            m151 = m134;
                                            m147 = m132;
                                        }
                                        self->mUnkB0 = (u8)m149;
                                        m161 = m151;
                                        m157 = m147;
                                    }
                                    m171 = m161;
                                    m173 = 0x0;
                                    m167 = m157;
                                }
                                m182 = m171;
                                m184 = m173;
                                m178 = m167;
                            }
                            m193 = m182;
                            m195 = m184;
                            m189 = m178;
                        }
                        m204 = m193;
                        m206 = m195;
                        m200 = m189;
                    } else {
                        m204 = l8;
                        m206 = l9;
                        m200 = 0x0;
                    }
                    if ((u64)((u64)l7 + 0x1) != (u64)v46) {
                        u64 nl7 = (u64)((u64)l7 + 0x1);
                        u64 nl8 = m204;
                        u64 nl9 = m206;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m211 = m200;
                        break;
                    }
                }
                self->mUnk254 = 0x0;
                m222 = m211;
            } else {
                m222 = r7;
            }
            u32 v63 = self->mUnk268;
            u64 m234;
            if (v63 != 0) {
                Floats4f r10 = Fn_7100340E20((u8*)self + 0x50, (u8*)self + 0x268);
                u64 r11 = Fn_7100A9982C((u8*)self + 0x268);
                m234 = r11;
            } else {
                m234 = m222;
            }
            m247 = m234;
        }
        m271 = m247;
    }
    return m271;
}

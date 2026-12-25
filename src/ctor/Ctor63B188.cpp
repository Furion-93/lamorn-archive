// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC78[] __asm__("g_71013BEC78") __attribute__((aligned(8)));
extern u8 G_71013BEC9C[] __asm__("g_71013BEC9C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019FA000[] __asm__("g_71019FA000");
extern u8 G_71019FA150[] __asm__("g_71019FA150") __attribute__((aligned(8)));
Floats2f Fn_71003832C8(void*, void*, f32, f32, f32, f32) __asm__("Fn_71003832C8");
u64 Fn_FindEntity551E70(u64, u64, u64, u64) __asm__("_Z16FindEntity551E70RK8ParamSetP11EntityWorld");
u64 Fn_ResetRecord50E9E4(void*, void*) __asm__("_Z17ResetRecord50E9E4P18KeyedRecords50E9E4PKj");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
Floats2f Fn_fn_710063C2A4(void*, void*) __asm__("fn_710063C2A4") NOCAPTURE;

struct Obj63B188 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF24];
    u32 mUnkF5C;  // 0xF5C
    u8 mPadF60[0x1728];
    u32 mUnk2688;  // 0x2688
    u32 mUnk268C;  // 0x268C
};

void Fn_710063B188(Obj63B188* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710063B188");

// M: void (the callers ignore x0); synth states tools/synth/Steer63B188.py (--real --no-step-in) REAL-EQUAL, 95 % of
// the original covered (82 % of this draft, which repeats paths); all 24 break tests caught.
// 0x710063B188
void Fn_710063B188(Obj63B188* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x3FFFCCB4u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u64 m1175;
    f32 m1163;
    f32 m1164;
    f32 m1168;
    f32 m1169;
    if ((u32)(v5 + 0x1u) == 0) {
        m1175 = (u64)(u64)self;
        m1163 = f0;
        m1164 = f1;
        m1168 = f2;
        m1169 = f3;
    } else {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        u64 m1136;
        f32 m1124;
        f32 m1125;
        f32 m1129;
        f32 m1130;
        if (v6 == 0) {
            m1136 = (u64)(u64)self;
            m1124 = f0;
            m1125 = f1;
            m1129 = f2;
            m1130 = f3;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m1097;
            f32 m1085;
            f32 m1086;
            f32 m1090;
            f32 m1091;
            if (v7 != v5) {
                m1097 = (u64)(u64)self;
                m1085 = f0;
                m1086 = f1;
                m1090 = f2;
                m1091 = f3;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t8 = (u32)(v8 & 0x6u);
                u64 m1058;
                f32 m1046;
                f32 m1047;
                f32 m1051;
                f32 m1052;
                if (t8 != 0x2u) {
                    m1058 = (u64)(u64)self;
                    m1046 = f0;
                    m1047 = f1;
                    m1051 = f2;
                    m1052 = f3;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v10)(v6);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m1023;
                    if ((u32)r0 != 0x3FFFCCB4u) {
                        m1023 = r0;
                    } else {
                        u32 v11 = At<u32>((void*)v6, 0x598);
                        u32 m16;
                        if ((u32)(v11 + 0x1u) != 0) {
                            m16 = v11;
                        } else {
                            u32 v12 = At<u32>((void*)v6, 0x594);
                            m16 = v12;
                        }
                        u32 m184;
                        f32 m171;
                        f32 m172;
                        f32 m173;
                        f32 m174;
                        u64 m177;
                        u64 m176;
                        if ((s32)m16 > (s32)0x0u) {
                            m184 = m16;
                            m171 = 0.0f;
                            m172 = 0.0f;
                            m173 = 0.0f;
                            m174 = 0.0f;
                            m177 = y0;
                            m176 = r0;
                        } else {
                            Floats2f r1 = Fn_71003832C8(self, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            u64 xj1_0 = JUNK_X(0);
                            u64 xj1_1 = JUNK_X(1);
                            u32 t9 = __builtin_bit_cast(u32, r1.f0);
                            At<f32>(frame, 0x28) = r1.f0;
                            At<f32>(frame, 0x2C) = r1.f1;
                            u32 m23;
                            if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                                m23 = 0x0;
                            } else {
                                u32 t10 = __builtin_bit_cast(u32, r1.f1);
                                u32 t11 = (u32)(t10 & 0x7F800000u);
                                u32 m19;
                                if (t11 == 0x7F800000u) {
                                    m19 = 0x0;
                                } else {
                                    f32 t12 = r1.f1 * r1.f1;
                                    f32 t13 = __builtin_elementwise_fma(r1.f0, r1.f0, t12);
                                    f32 v13 = At<f32>(G_71013BE960, 0);
                                    u32 t14 = (u32)((t13 >= v13) ? 1 : 0);
                                    m19 = t14;
                                }
                                m23 = m19;
                            }
                            u32 v14 = At<u32>(self, 0xF48);
                            u32 m165;
                            f32 m153;
                            f32 m154;
                            f32 m155;
                            f32 m156;
                            u64 m159;
                            u64 m158;
                            if ((u32)(0x7F800000u & (u32)~v14) == 0) {
                                goto tail2;  // warm 1
                            }
                            {
                                u32 v15 = At<u32>(self, 0xF4C);
                                u32 t15 = (u32)(v15 & 0x7F800000u);
                                if (t15 == 0x7F800000u) {
                                    goto tail2;  // warm 2
                                }
                                f32 t16 = __builtin_bit_cast(f32, v15);
                                f32 t17 = t16 * t16;
                                f32 t18 = __builtin_bit_cast(f32, v14);
                                f32 t19 = __builtin_elementwise_fma(t18, t18, t17);
                                f32 v16 = At<f32>(G_71013BE960, 0);
                                u32 t20 = (u32)((!(t19 >= v16)) ? 1 : 0);
                                u32 t21 = (u32)((!(t19 >= v16)) ? 0x0u : m23);
                                u32 t22 = (u32)(((u32)(m23 & t20) == 0) ? m16 : 0x0u + 1);
                                u32 m140;
                                f32 m129;
                                f32 m130;
                                f32 m131;
                                f32 m132;
                                u64 m134;
                                u64 m133;
                                if (t21 != 0x1u) {
                                    m140 = t22;
                                    m129 = v16;
                                    m130 = 0.0f;
                                    m131 = 0.0f;
                                    m132 = 0.0f;
                                    m134 = xj1_1;
                                    m133 = xj1_0;
                                } else {
                                    f32 t23 = r1.f0 * r1.f0;
                                    f32 t24 = __builtin_elementwise_fma(r1.f1, r1.f1, t23);
                                    v4f t25 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f32 m24;
                                    if (!(t24 > 0.0f)) {
                                        m24 = 0.0f;
                                    } else {
                                        f64 v17 = At<f64>(G_71013BF2E0, 0);
                                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), t25, 0);
                                        v4f t27 = vcombine_f32(vget_low_f32(vmaxq_f32(t26, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t28 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t27)), vdup_n_f32(0));
                                        v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
                                        v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t29)), vdup_n_f32(0));
                                        v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0));
                                        v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
                                        v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t32)), vdup_n_f32(0));
                                        v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
                                        f32 t35 = t24 * vgetq_lane_f32(t34, 0);
                                        m24 = t35;
                                    }
                                    f32 t36 = t18 * t18;
                                    f32 t37 = __builtin_elementwise_fma(t16, t16, t36);
                                    f32 m25;
                                    if (!(t37 > 0.0f)) {
                                        m25 = 0.0f;
                                    } else {
                                        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t25, 0);
                                        f64 v18 = At<f64>(G_71013BF2E0, 0);
                                        v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t40 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t39)), vdup_n_f32(0));
                                        v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t40)), vdup_n_f32(0));
                                        v4f t42 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t41)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t45)), vdup_n_f32(0));
                                        f32 t47 = t37 * vgetq_lane_f32(t46, 0);
                                        m25 = t47;
                                    }
                                    u32 m120;
                                    f32 m90;
                                    f32 m109;
                                    f32 m91;
                                    f32 m110;
                                    f32 m92;
                                    f32 m111;
                                    f32 m93;
                                    f32 m112;
                                    u64 m95;
                                    u64 m114;
                                    u64 m94;
                                    u64 m113;
                                    f32 m71;
                                    f32 m72;
                                    f32 m73;
                                    f32 m74;
                                    u64 m76;
                                    u64 m75;
                                    if (m24 < m25) {
                                        Floats2f r2 = Fn_fn_710063C2A4((frame + 0x28), (u8*)self + 0xF48);
                                        u64 xj2_0 = JUNK_X(0);
                                        u64 xj2_1 = JUNK_X(1);
                                        f32 v19 = At<f32>(frame, 0x28);
                                        f32 v20 = At<f32>(frame, 0x2C);
                                        f32 t48 = v20 - r2.f1;
                                        f32 t49 = v19 - r2.f0;
                                        f32 t50 = t48 * t48;
                                        f32 v21 = At<f32>(G_71013BEC9C, 0);
                                        f32 t51 = __builtin_elementwise_fma(t49, t49, t50);
                                        if (!(!(t51 > v21))) {
                                            m90 = 0.0f;
                                            m91 = 0.0f;
                                            m92 = t37;
                                            m93 = 0.0f;
                                            m95 = xj2_1;
                                            m94 = xj2_0;
                                            goto tail3;
                                        }
                                        m71 = 0.0f;
                                        m72 = 0.0f;
                                        m73 = t37;
                                        m74 = 0.0f;
                                        m76 = xj2_1;
                                        m75 = xj2_0;
                                    } else {
                                        u8 t52 = __atomic_load_n((u8*)(G_71019FA150 + 0x8), __ATOMIC_ACQUIRE);
                                        f32 m38;
                                        f32 m34;
                                        f32 m35;
                                        f32 m37;
                                        f32 m36;
                                        f32 m39;
                                        u64 m41;
                                        u64 m40;
                                        if ((((u32)t52 >> 0) & 1) == 0) {
                                            At<f32>(frame, 0xC) = r1.f0;  // warm 3
                                            At<f32>(frame, 0x10) = t18;  // warm 3
                                            At<f32>(frame, 0x4) = r1.f1;  // warm 3
                                            At<f32>(frame, 0x8) = m25;  // warm 3
                                            At<f32>(frame, 0x14) = m24;  // warm 3
                                            Pair2 p3 = Fn___cxa_guard_acquire(G_71019FA150 + 0x8);  // warm 3
                                            u64 r3 = p3.x;  // warm 3
                                            u64 y3 = p3.y;  // warm 3
                                            f32 v22 = At<f32>(frame, 0x10);  // warm 3
                                            f32 v23 = At<f32>(frame, 0x14);  // warm 3
                                            f32 v24 = At<f32>(frame, 0xC);  // warm 3
                                            f32 v25 = At<f32>(frame, 0x4);  // warm 3
                                            f32 v26 = At<f32>(frame, 0x8);  // warm 3
                                            f32 m31;  // warm 3
                                            f32 m27;  // warm 3
                                            f32 m28;  // warm 3
                                            f32 m30;  // warm 3
                                            f32 m29;  // warm 3
                                            u64 m33;  // warm 3
                                            u64 m32;  // warm 3
                                            if ((u32)r3 == 0) {  // warm 3
                                                m31 = v23;  // warm 3
                                                m27 = v24;  // warm 3
                                                m28 = v25;  // warm 3
                                                m30 = v26;  // warm 3
                                                m29 = v22;  // warm 3
                                                m33 = y3;  // warm 3
                                                m32 = r3;  // warm 3
                                            } else {
                                                At<u32>(G_71019FA150, 0) = 0x3DB2B8C2;  // warm 4
                                                Pair2 p4 = Fn___cxa_guard_release(G_71019FA150 + 0x8);  // warm 4
                                                u64 r4 = p4.x;  // warm 4
                                                u64 y4 = p4.y;  // warm 4
                                                f32 v27 = At<f32>(frame, 0x10);  // warm 4
                                                f32 v28 = At<f32>(frame, 0x14);  // warm 4
                                                f32 v29 = At<f32>(frame, 0xC);  // warm 4
                                                f32 v30 = At<f32>(frame, 0x4);  // warm 4
                                                f32 v31 = At<f32>(frame, 0x8);  // warm 4
                                                m31 = v28;  // warm 4
                                                m27 = v29;  // warm 4
                                                m28 = v30;  // warm 4
                                                m30 = v31;  // warm 4
                                                m29 = v27;  // warm 4
                                                m33 = y4;  // warm 4
                                                m32 = r4;  // warm 4
                                            }
                                            m38 = m31;  // warm 5
                                            m34 = m27;  // warm 5
                                            m35 = m28;  // warm 5
                                            m37 = m30;  // warm 5
                                            m36 = m29;  // warm 5
                                            m39 = 0.0f;  // warm 5
                                            m41 = m33;  // warm 5
                                            m40 = m32;  // warm 5
                                        } else {
                                            m38 = m24;
                                            m34 = r1.f0;
                                            m35 = r1.f1;
                                            m37 = m25;
                                            m36 = t18;
                                            m39 = t37;
                                            m41 = xj1_1;
                                            m40 = xj1_0;
                                        }
                                        f32 v32 = At<f32>(G_71019FA150, 0);
                                        f32 v33 = At<f32>(G_71013BED30, 0);
                                        f32 m60;
                                        f32 m61;
                                        f32 m62;
                                        f32 m63;
                                        if (v32 > v33) {
                                            m60 = m38;
                                            m61 = 0.0f;
                                            m62 = m39;
                                            m63 = v32;
                                        } else {
                                            f32 t53 = 1.0f / m38;
                                            f32 t54 = m34 * t53;
                                            f32 t55 = m35 * t53;
                                            f32 t56 = 1.0f / m37;
                                            f32 t57 = __builtin_fabsf(v32);
                                            f32 t58 = t56 * m36;
                                            f32 t59 = t56 * t16;
                                            f32 t60 = t55 * t59;
                                            f32 t61 = __builtin_elementwise_fma(t54, t58, t60);
                                            f32 m52;
                                            if (t57 <= v33) {
                                                m52 = v32;
                                            } else {
                                                f32 v34 = At<f32>(G_71013BEE04, 0);
                                                f32 v35 = At<f32>(G_71013BEC34, 0);
                                                f32 t62 = v32 * v34;
                                                f32 t63 = __builtin_bit_cast(f32, (u32)(t62 != t62 ? 0 : t62 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t62 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t62));
                                                f32 t64 = (f32)__builtin_bit_cast(s32, t63);
                                                f32 t65 = __builtin_elementwise_fma(t64, v35, v32);
                                                f32 t66 = t65 + v35;
                                                f32 v36 = At<f32>(G_71013BE478, 0);
                                                f32 v37 = At<f32>(G_71013BEB2C, 0);
                                                f32 t67 = t65 + v36;
                                                f32 t68 = t65 + v37;
                                                f32 t69 = v37 - t65;
                                                f32 t70 = (t69 >= 0.0f) ? t67 : t65;
                                                f32 t71 = (t68 >= 0.0f) ? t66 : t70;
                                                m52 = t71;
                                            }
                                            f32 t72 = m52 * m52;
                                            f32 v38 = At<f32>(G_71013BE5A4, 0);
                                            f32 t73 = t55 * t55;
                                            f32 v39 = At<f32>(G_71013BE69C, 0);
                                            f32 t74 = __builtin_elementwise_fma(t72, v38, 1.0f);
                                            f32 t75 = t72 * t72;
                                            f32 t76 = __builtin_elementwise_fma(t75, v39, t74);
                                            f32 t77 = t72 * t75;
                                            f32 v40 = At<f32>(G_71013BE6E4, 0);
                                            f32 t78 = __builtin_elementwise_fma(t77, v40, t76);
                                            f32 t79 = t72 * t77;
                                            f32 v41 = At<f32>(G_71013BEF78, 0);
                                            f32 t80 = -(t61 * t61);
                                            f32 t81 = __builtin_elementwise_fma(t79, v41, t78);
                                            f32 t82 = t61 * t61;
                                            f32 t83 = (t61 >= 0.0f) ? t82 : t80;
                                            f32 t84 = t81 * t81;
                                            f32 t85 = -(t81 * t81);
                                            f32 t86 = (t81 >= 0.0f) ? t84 : t85;
                                            f32 t87 = __builtin_elementwise_fma(t54, t54, t73);
                                            f32 t88 = t59 * t59;
                                            f32 t89 = __builtin_elementwise_fma(t58, t58, t88);
                                            f32 t90 = t87 * t86;
                                            f32 t91 = t89 * t90;
                                            if (!(t83 > t91)) {
                                                m90 = t88;
                                                m91 = t73;
                                                m92 = t84;
                                                m93 = t87;
                                                m95 = m41;
                                                m94 = m40;
                                                goto tail3;
                                            }
                                            m60 = t88;
                                            m61 = t73;
                                            m62 = t84;
                                            m63 = t87;
                                        }
                                        m71 = m60;
                                        m72 = m61;
                                        m73 = m62;
                                        m74 = m63;
                                        m76 = m41;
                                        m75 = m40;
                                    }
                                    m120 = m16;
                                    m109 = m71;
                                    m110 = m72;
                                    m111 = m73;
                                    m112 = m74;
                                    m114 = m76;
                                    m113 = m75;
                                    goto tail4;
                                    tail3:;
                                    {
                                        m120 = 0x1;
                                        m109 = m90;
                                        m110 = m91;
                                        m111 = m92;
                                        m112 = m93;
                                        m114 = m95;
                                        m113 = m94;
                                    }
                                    tail4:;
                                    m140 = m120;
                                    m129 = m109;
                                    m130 = m110;
                                    m131 = m111;
                                    m132 = m112;
                                    m134 = m114;
                                    m133 = m113;
                                }
                                m165 = m140;
                                m153 = m129;
                                m154 = m130;
                                m155 = m131;
                                m156 = m132;
                                m159 = m134;
                                m158 = m133;
                                goto tail5;
                            }
                            tail2:;
                            {
                                u32 t92 = (u32)((m23 == 0x0u) ? m16 : 0x0u + 1);
                                m165 = t92;
                                m153 = 0.0f;
                                m154 = 0.0f;
                                m155 = 0.0f;
                                m156 = 0.0f;
                                m159 = xj1_1;
                                m158 = xj1_0;
                            }
                            tail5:;
                            u64 v42 = At<u64>(frame, 0x28);
                            At<u64>(self, 0xF48) = v42;
                            m184 = m165;
                            m171 = m153;
                            m172 = m154;
                            m173 = m155;
                            m174 = m156;
                            m177 = m159;
                            m176 = m158;
                        }
                        f32 m277;
                        f32 m278;
                        f32 m282;
                        f32 m283;
                        f32 m284;
                        f32 m285;
                        f32 m286;
                        u64 m289;
                        u32 m297;
                        u64 m288;
                        if ((s32)m184 > (s32)0x2u) {
                            m277 = 0.0f;
                            m278 = 0.0f;
                            m282 = 0.0f;
                            m283 = m171;
                            m284 = m172;
                            m285 = m173;
                            m286 = m174;
                            m289 = m177;
                            m297 = m184;
                            m288 = m176;
                        } else {
                            u32 v43 = self->mUnkF5C;
                            f32 m254;
                            f32 m255;
                            f32 m259;
                            f32 m260;
                            f32 m261;
                            f32 m262;
                            f32 m263;
                            u64 m266;
                            u32 m274;
                            u64 m265;
                            if (v43 == 0x2u) {
                                u64 v44 = self->mUnk20;
                                u64 v45 = At<u64>((void*)v44, 0xF0);
                                u64 v46 = (u64)(s32)At<u32>((void*)v44, 0xE8);
                                u64 m190;
                                u64 m197;
                                if ((u32)v46 == 0) {
                                    m190 = v45;  // warm 6
                                    goto tail6;  // warm 6
                                }
                                {
                                    u64 t93 = (u64)(v46 << 2);
                                    u64 l2 = v45;
                                    u64 l3 = t93;
                                    for (;;) {
                                        u32 v47 = At<u32>((void*)l2, 0x0);
                                        if (v47 == 0x97EE0FEAu) {
                                            m190 = l2;  // warm 7
                                            goto tail6;  // warm 7
                                        } else {
                                            u64 t94 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                u64 nl3 = t94;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m197 = (u64)(u64)G_71013CE3C0;
                                    goto tail7;
                                }
                                tail6:;
                                {
                                    u64 t95 = (u64)&((f32*)(v45))[v46];
                                    u64 m193;
                                    if ((u8*)m190 == (u8*)t95) {
                                        m193 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v48 = At<u64>((void*)v44, 0xB0);
                                        u64 t96 = (u64)(m190 - v45);
                                        u64 t97 = (u64)(v48 + t96);
                                        m193 = t97;
                                    }
                                    m197 = m193;
                                }
                                tail7:;
                                u32 v49 = At<u32>((void*)m197, 0x0);
                                f32 m222;
                                f32 m230;
                                f32 m208;
                                f32 m226;
                                f32 m209;
                                f32 m227;
                                f32 m210;
                                f32 m228;
                                f32 m211;
                                f32 m229;
                                u64 m213;
                                u64 m232;
                                u64 m212;
                                u64 m231;
                                if ((u32)(v49 + 0x1u) == 0) {
                                    m208 = m171;
                                    m209 = m172;
                                    m210 = m173;
                                    m211 = m174;
                                    m213 = m177;
                                    m212 = m176;
                                    goto tail8;
                                }
                                {
                                    u64 t98 = (u64)((u64)v49 & 0x1FFFFull);
                                    u64 t100 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t98];
                                    u64 v50 = At<u64>((void*)t100, 0x0);
                                    if (v50 == 0) {
                                        m208 = m171;
                                        m209 = m172;
                                        m210 = m173;
                                        m211 = m174;
                                        m213 = m177;
                                        m212 = m176;
                                        goto tail8;
                                    }
                                    u32 v51 = At<u32>((void*)v50, 0x18);
                                    if (v51 != v49) {
                                        m208 = m171;
                                        m209 = m172;
                                        m210 = m173;
                                        m211 = m174;
                                        m213 = m177;
                                        m212 = m176;
                                        goto tail8;
                                    }
                                    u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                                    u32 t101 = (u32)(v52 & 0x6u);
                                    if (t101 != 0x2u) {
                                        m208 = m171;
                                        m209 = m172;
                                        m210 = m173;
                                        m211 = m174;
                                        m213 = m177;
                                        m212 = m176;
                                        goto tail8;
                                    }
                                    u64 v53 = At<u64>((void*)v50, 0x0);
                                    u64 v54 = At<u64>((void*)v53, 0x10);
                                    Pair2 p5 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v54)(v50, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m171, m172, m173, m174);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    if ((u32)r5 != 0x97EE0FEAu) {
                                        m208 = 0.0f;
                                        m209 = 0.0f;
                                        m210 = 0.0f;
                                        m211 = 0.0f;
                                        m213 = y5;
                                        m212 = r5;
                                        goto tail8;
                                    }
                                    u64 v55 = At<u64>((void*)v50, 0x0);
                                    u64 v56 = At<u64>((void*)v55, 0x10);
                                    Pair2 p6 = ((Pair2 (*)(u64))v56)(v50);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    f32 m203;
                                    f32 m204;
                                    if ((u32)r6 != 0x97EE0FEAu) {
                                        m203 = 0.0f;
                                        m204 = 0.0f;
                                    } else {
                                        f32 v57 = At<f32>((void*)v50, 0x598);
                                        f32 v58 = At<f32>((void*)v50, 0x5A0);
                                        m203 = v57;
                                        m204 = v58;
                                    }
                                    m222 = m203;
                                    m230 = m204;
                                    m226 = 0.0f;
                                    m227 = 0.0f;
                                    m228 = 0.0f;
                                    m229 = 0.0f;
                                    m232 = y6;
                                    m231 = r6;
                                    goto tail10;
                                }
                                tail8:;
                                {
                                    m222 = 0.0f;
                                    m230 = 0.0f;
                                    m226 = m208;
                                    m227 = m209;
                                    m228 = m210;
                                    m229 = m211;
                                    m232 = m213;
                                    m231 = m212;
                                }
                                tail10:;
                                u64 t102 = (u64)(a1) + 0x6F0298ull;
                                u64 v59 = At<u64>((void*)t102, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0x8);
                                u64 v61 = At<u64>((void*)v60, 0x188);
                                u64 m242;
                                if (v61 != 0) {
                                    m242 = (u64)((u64)v61 + 0x18);
                                } else {
                                    u64 v62 = At<u64>((void*)v60, 0x190);
                                    u64 t103 = (u64)((v62 == 0x0ull) ? (u64)((u64)v60 + 0x8) : (u64)((u64)v62 + 0x18));
                                    m242 = t103;
                                }
                                u32 v63 = At<u32>((void*)m242, 0x0);
                                f32 t104 = __builtin_fabsf(m222);
                                f32 v64 = At<f32>(G_71013BEE0C, 0);
                                u64 t105 = (u64)((u64)v63 & 0x1FFFFull);
                                u64 t107 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t105];
                                u64 v65 = At<u64>((void*)t107, 0x0);
                                f32 m246;
                                f32 m247;
                                f32 m248;
                                f32 m249;
                                f32 m250;
                                f32 m251;
                                u32 m252;
                                if (!(t104 < v64)) {
                                    goto tail11;
                                }
                                {
                                    f32 t108 = __builtin_fabsf(m230);
                                    if (!(t108 < v64)) {
                                        goto tail11;
                                    }
                                    m246 = m222;
                                    m247 = v64;
                                    m248 = t108;
                                    m249 = m226;
                                    m250 = m227;
                                    m251 = m229;
                                    m252 = m184;
                                    goto tail12;
                                }
                                tail11:;
                                {
                                    u64 v66 = At<u64>((void*)v65, 0x38);
                                    f32 v67 = At<f32>((void*)v66, 0x8);
                                    f32 v68 = At<f32>((void*)v66, 0x28);
                                    f32 t109 = __builtin_elementwise_fma(m222, v67, 0.0f);
                                    f32 t110 = __builtin_elementwise_fma(m222, m222, 0.0f);
                                    f32 t111 = __builtin_elementwise_fma(m230, v68, t109);
                                    f32 t112 = __builtin_elementwise_fma(m230, m230, t110);
                                    f32 t113 = t111 * t111;
                                    f32 t114 = -(t111 * t111);
                                    f32 t115 = (t111 >= 0.0f) ? t113 : t114;
                                    f32 v69 = At<f32>(G_71013BEC78, 0);
                                    f32 t116 = t112 * v69;
                                    f32 t117 = __builtin_elementwise_fma(v67, v67, 0.0f);
                                    f32 t118 = __builtin_elementwise_fma(v68, v68, t117);
                                    f32 t119 = t116 * t118;
                                    u32 m245;
                                    if (t115 > t119) {
                                        m245 = m184;
                                    } else {
                                        m245 = 0x3;
                                    }
                                    m246 = t119;
                                    m247 = t118;
                                    m248 = v67;
                                    m249 = t115;
                                    m250 = t117;
                                    m251 = t116;
                                    m252 = m245;
                                }
                                tail12:;
                                m254 = m246;
                                m255 = m247;
                                m259 = m248;
                                m260 = m249;
                                m261 = m250;
                                m262 = m228;
                                m263 = m251;
                                m266 = m232;
                                m274 = m252;
                                m265 = m231;
                            } else {
                                m254 = 0.0f;
                                m255 = 0.0f;
                                m259 = 0.0f;
                                m260 = m171;
                                m261 = m172;
                                m262 = m173;
                                m263 = m174;
                                m266 = m177;
                                m274 = m184;
                                m265 = m176;
                            }
                            m277 = m254;
                            m278 = m255;
                            m282 = m259;
                            m283 = m260;
                            m284 = m261;
                            m285 = m262;
                            m286 = m263;
                            m289 = m266;
                            m297 = m274;
                            m288 = m265;
                        }
                        u64 v70 = self->mUnk20;
                        u64 v71 = At<u64>((void*)v70, 0xF0);
                        u64 v72 = (u64)(s32)At<u32>((void*)v70, 0xE8);
                        u64 m303;
                        u64 m310;
                        if ((u32)v72 == 0) {
                            m303 = v71;
                            goto tail13;
                        }
                        {
                            u64 t120 = (u64)(v72 << 2);
                            u64 l4 = v71;
                            u64 l5 = t120;
                            for (;;) {
                                u32 v73 = At<u32>((void*)l4, 0x0);
                                if (v73 == 0xCDF88CA0u) {
                                    m303 = l4;
                                    goto tail13;
                                } else {
                                    u64 t121 = (u64)(l5 - 0x4ull);
                                    if (l5 != 0x4ull) {
                                        u64 nl4 = (u64)((u64)l4 + 0x4);
                                        u64 nl5 = t121;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m310 = (u64)(u64)G_71013CE3C0;
                            goto tail14;
                        }
                        tail13:;
                        {
                            u64 t122 = (u64)&((f32*)(v71))[v72];
                            u64 m306;
                            if ((u8*)m303 == (u8*)t122) {
                                m306 = (u64)(u64)G_71013CE3C0;  // warm 8
                            } else {
                                u64 v74 = At<u64>((void*)v70, 0xB0);
                                u64 t123 = (u64)(m303 - v71);
                                u64 t124 = (u64)(v74 + t123);
                                m306 = t124;
                            }
                            m310 = m306;
                        }
                        tail14:;
                        u32 v75 = At<u32>((void*)m310, 0x0);
                        At<void*>(frame, 0x18) = a1;
                        u64 m492;
                        u64 m509;
                        u64 m519;
                        u64 m523;
                        f32 m487;
                        f32 m504;
                        f32 m488;
                        f32 m505;
                        f32 m489;
                        f32 m506;
                        f32 m490;
                        f32 m507;
                        u64 m521;
                        u64 m522;
                        u64 m491;
                        u64 m508;
                        if ((u32)(v75 + 0x1u) == 0) {
                            m492 = m289;  // warm 9
                            m487 = m283;  // warm 9
                            m488 = m284;  // warm 9
                            m489 = m285;  // warm 9
                            m490 = m286;  // warm 9
                            m491 = m288;  // warm 9
                            goto tail15;  // warm 9
                        }
                        {
                            u64 t125 = (u64)((u64)v75 & 0x1FFFFull);
                            u64 t127 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t125];
                            u64 v76 = At<u64>((void*)t127, 0x0);
                            if (v76 == 0) {
                                m492 = m289;  // warm 10
                                m487 = m283;  // warm 10
                                m488 = m284;  // warm 10
                                m489 = m285;  // warm 10
                                m490 = m286;  // warm 10
                                m491 = m288;  // warm 10
                                goto tail15;  // warm 10
                            }
                            u32 v77 = At<u32>((void*)v76, 0x18);
                            if (v77 != v75) {
                                m492 = m289;  // warm 11
                                m487 = m283;  // warm 11
                                m488 = m284;  // warm 11
                                m489 = m285;  // warm 11
                                m490 = m286;  // warm 11
                                m491 = m288;  // warm 11
                                goto tail15;  // warm 11
                            }
                            u32 v78 = (u32)At<u8>((void*)v76, 0x1C);
                            u32 t128 = (u32)(v78 & 0x6u);
                            if (t128 != 0x2u) {
                                m492 = m289;  // warm 12
                                m487 = m283;  // warm 12
                                m488 = m284;  // warm 12
                                m489 = m285;  // warm 12
                                m490 = m286;  // warm 12
                                m491 = m288;  // warm 12
                                goto tail15;  // warm 12
                            }
                            u64 v79 = At<u64>((void*)v76, 0x0);
                            u64 v80 = At<u64>((void*)v79, 0x10);
                            Pair2 p7 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v80)(v76, m277, m278, m282, JUNK_S(3), m283, m284, m285, m286);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            if ((u32)r7 != 0xCDF88CA0u) {
                                m492 = y7;  // warm 13
                                m487 = 0.0f;  // warm 13
                                m488 = 0.0f;  // warm 13
                                m489 = 0.0f;  // warm 13
                                m490 = 0.0f;  // warm 13
                                m491 = r7;  // warm 13
                                goto tail15;  // warm 13
                            }
                            u64 v81 = At<u64>((void*)v76, 0x0);
                            u64 v82 = At<u64>((void*)v81, 0x10);
                            Pair2 p8 = ((Pair2 (*)(u64))v82)(v76);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            u64 m468;
                            u64 m478;
                            u64 m481;
                            u64 m479;
                            u64 m480;
                            u64 m467;
                            if ((u32)r8 != 0xCDF88CA0u) {
                                m468 = y8;  // warm 14
                                m478 = 0x0;  // warm 14
                                m481 = 0x0;  // warm 14
                                m479 = 0xFFFFFFFFFFFFFFFF;  // warm 14
                                m480 = 0x0;  // warm 14
                                m467 = r8;  // warm 14
                            } else {
                                u64 v83 = self->mUnk30;
                                u64 v84 = At<u64>((void*)v76, 0xB0);
                                u64 v85 = (u64)(s32)At<u32>((void*)v76, 0xA8);
                                u64 t129 = (u64)&((f32*)(v84))[v85];
                                u32 v86 = At<u32>((void*)v83, 0xA7C);
                                u64 m322;
                                u64 m324;
                                u64 m325;
                                u64 m327;
                                if ((s32)(u32)v85 < (s32)0x1u) {
                                    m322 = v84;
                                    m324 = 0x0;
                                    m325 = 0x0;
                                    m327 = 0x0;
                                } else {
                                    u64 t130 = (u64)(v85 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m316;
                                    u64 m318;
                                    void* m319;
                                    u64 m321;
                                    u64 l6 = v84;
                                    u64 l7 = t130;
                                    u64 l8 = 0x0;
                                    for (;;) {
                                        u64 t131 = (u64)(l7 >> 1);
                                        u64 t132 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                        u64 t133 = (u64)(l7 + t132);
                                        u64 t134 = (u64)&((f32*)(l6))[t131];
                                        u32 v87 = At<u32>((void*)t134, 0x0);
                                        u64 t135 = (u64)((v87 < v86) ? t133 : t131);
                                        u64 t136 = (u64)((v87 < v86) ? (u64)((u64)t134 + 0x4) : l6);
                                        if ((s64)t135 > (s64)0x0ull) {
                                            u64 nl6 = t136;
                                            u64 nl7 = t135;
                                            u64 nl8 = t131;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            m316 = t136;
                                            m318 = t131;
                                            m319 = (u8*)t134 + 0x4;
                                            m321 = t132;
                                            break;
                                        }
                                    }
                                    m322 = m316;
                                    m324 = m318;
                                    m325 = (u64)(u64)m319;
                                    m327 = m321;
                                }
                                u64 m396;
                                u64 m398;
                                u64 m392;
                                if ((u8*)t129 == (u8*)m322) {
                                    goto tail18;
                                }
                                {
                                    u32 v88 = At<u32>((void*)m322, 0x0);
                                    if (!(v88 <= v86)) {
                                        goto tail18;
                                    }
                                    u64 v89 = At<u64>((void*)v76, 0xC0);
                                    if (v89 == 0) {
                                        goto tail18;
                                    }
                                    u64 t137 = (u64)(m322 - v84);
                                    u64 t138 = (u64)&((u16*)(v89))[t137];
                                    u32 v90 = (u32)At<u8>((void*)t138, 0x5);
                                    if (v90 == 0) {
                                        goto tail18;
                                    }
                                    m396 = m325;
                                    m398 = m327;
                                    m392 = 0x0;
                                    goto tail21;
                                }
                                tail18:;
                                {
                                    u32 v91 = At<u32>((void*)v83, 0xA90);
                                    u64 m337;
                                    u64 m339;
                                    u64 m340;
                                    u64 m342;
                                    if ((s32)(u32)v85 < (s32)0x1u) {
                                        m337 = v84;
                                        m339 = m324;
                                        m340 = m325;
                                        m342 = m327;
                                    } else {
                                        u64 t139 = (u64)(v85 & 0x3FFFFFFFFFFFFFFFull);
                                        u64 m331;
                                        u64 m333;
                                        void* m334;
                                        u64 m336;
                                        u64 l9 = v84;
                                        u64 l10 = t139;
                                        u64 l11 = m324;
                                        for (;;) {
                                            u64 t140 = (u64)(l10 >> 1);
                                            u64 t141 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                            u64 t142 = (u64)(l10 + t141);
                                            u64 t143 = (u64)&((f32*)(l9))[t140];
                                            u32 v92 = At<u32>((void*)t143, 0x0);
                                            u64 t144 = (u64)((v92 < v91) ? t142 : t140);
                                            u64 t145 = (u64)((v92 < v91) ? (u64)((u64)t143 + 0x4) : l9);
                                            if ((s64)t144 > (s64)0x0ull) {
                                                u64 nl9 = t145;
                                                u64 nl10 = t144;
                                                u64 nl11 = t140;
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                m331 = t145;
                                                m333 = t140;
                                                m334 = (u8*)t143 + 0x4;
                                                m336 = t141;
                                                break;
                                            }
                                        }
                                        m337 = m331;
                                        m339 = m333;
                                        m340 = (u64)(u64)m334;
                                        m342 = m336;
                                    }
                                    u64 m389;
                                    u64 m391;
                                    u64 m385;
                                    if ((u8*)t129 == (u8*)m337) {
                                        goto tail22;
                                    }
                                    {
                                        u32 v93 = At<u32>((void*)m337, 0x0);
                                        if (!(v93 <= v91)) {
                                            goto tail22;
                                        }
                                        u64 v94 = At<u64>((void*)v76, 0xC0);
                                        if (v94 == 0) {
                                            goto tail22;
                                        }
                                        u64 t146 = (u64)(m337 - v84);
                                        u64 t147 = (u64)&((u16*)(v94))[t146];
                                        u32 v95 = (u32)At<u8>((void*)t147, 0x5);
                                        if (v95 == 0) {
                                            goto tail22;
                                        }
                                        m389 = m340;
                                        m391 = m342;
                                        m385 = 0x1;
                                        goto tail25;
                                    }
                                    tail22:;
                                    {
                                        u32 v96 = At<u32>((void*)v83, 0xAA4);
                                        u64 m352;
                                        u64 m354;
                                        u64 m355;
                                        u64 m357;
                                        if ((s32)(u32)v85 < (s32)0x1u) {
                                            m352 = v84;
                                            m354 = m339;
                                            m355 = m340;
                                            m357 = m342;
                                        } else {
                                            u64 t148 = (u64)(v85 & 0x3FFFFFFFFFFFFFFFull);
                                            u64 m346;
                                            u64 m348;
                                            void* m349;
                                            u64 m351;
                                            u64 l12 = v84;
                                            u64 l13 = t148;
                                            u64 l14 = m339;
                                            for (;;) {
                                                u64 t149 = (u64)(l13 >> 1);
                                                u64 t150 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
                                                u64 t151 = (u64)(l13 + t150);
                                                u64 t152 = (u64)&((f32*)(l12))[t149];
                                                u32 v97 = At<u32>((void*)t152, 0x0);
                                                u64 t153 = (u64)((v97 < v96) ? t151 : t149);
                                                u64 t154 = (u64)((v97 < v96) ? (u64)((u64)t152 + 0x4) : l12);
                                                if ((s64)t153 > (s64)0x0ull) {
                                                    u64 nl12 = t154;
                                                    u64 nl13 = t153;
                                                    u64 nl14 = t149;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    l14 = nl14;
                                                    continue;
                                                } else {
                                                    m346 = t154;
                                                    m348 = t149;
                                                    m349 = (u8*)t152 + 0x4;
                                                    m351 = t150;
                                                    break;
                                                }
                                            }
                                            m352 = m346;
                                            m354 = m348;
                                            m355 = (u64)(u64)m349;
                                            m357 = m351;
                                        }
                                        u64 m382;
                                        u64 m384;
                                        u64 m378;
                                        if ((u8*)t129 == (u8*)m352) {
                                            goto tail26;
                                        }
                                        {
                                            u32 v98 = At<u32>((void*)m352, 0x0);
                                            if (!(v98 <= v96)) {
                                                goto tail26;
                                            }
                                            u64 v99 = At<u64>((void*)v76, 0xC0);
                                            if (v99 == 0) {
                                                goto tail26;
                                            }
                                            u64 t155 = (u64)(m352 - v84);
                                            u64 t156 = (u64)&((u16*)(v99))[t155];
                                            u32 v100 = (u32)At<u8>((void*)t156, 0x5);
                                            if (v100 == 0) {
                                                goto tail26;
                                            }
                                            m382 = m355;
                                            m384 = m357;
                                            m378 = 0x2;
                                            goto tail29;
                                        }
                                        tail26:;
                                        {
                                            u32 v101 = At<u32>((void*)v83, 0xAB8);
                                            u64 m367;
                                            u64 m370;
                                            u64 m372;
                                            if ((s32)(u32)v85 < (s32)0x1u) {
                                                m367 = v84;
                                                m370 = m355;
                                                m372 = m357;
                                            } else {
                                                u64 t157 = (u64)(v85 & 0x3FFFFFFFFFFFFFFFull);
                                                u64 m361;
                                                void* m364;
                                                u64 m366;
                                                u64 l15 = v84;
                                                u64 l16 = t157;
                                                u64 l17 = m354;
                                                for (;;) {
                                                    u64 t158 = (u64)(l16 >> 1);
                                                    u64 t159 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                                                    u64 t160 = (u64)(l16 + t159);
                                                    u64 t161 = (u64)&((f32*)(l15))[t158];
                                                    u32 v102 = At<u32>((void*)t161, 0x0);
                                                    u64 t162 = (u64)((v102 < v101) ? t160 : t158);
                                                    u64 t163 = (u64)((v102 < v101) ? (u64)((u64)t161 + 0x4) : l15);
                                                    if ((s64)t162 > (s64)0x0ull) {
                                                        u64 nl15 = t163;
                                                        u64 nl16 = t162;
                                                        u64 nl17 = t158;
                                                        l15 = nl15;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        continue;
                                                    } else {
                                                        m361 = t163;
                                                        m364 = (u8*)t161 + 0x4;
                                                        m366 = t159;
                                                        break;
                                                    }
                                                }
                                                m367 = m361;
                                                m370 = (u64)(u64)m364;
                                                m372 = m366;
                                            }
                                            u64 m375;
                                            if ((u8*)t129 == (u8*)m367) {
                                                goto tail30;
                                            }
                                            {
                                                u32 v103 = At<u32>((void*)m367, 0x0);
                                                if (!(v103 <= v101)) {
                                                    goto tail30;
                                                }
                                                u64 v104 = At<u64>((void*)v76, 0xC0);
                                                if (v104 == 0) {
                                                    goto tail30;
                                                }
                                                u64 t164 = (u64)(m367 - v84);
                                                u64 t165 = (u64)&((u16*)(v104))[t164];
                                                u32 v105 = (u32)At<u8>((void*)t165, 0x5);
                                                u64 t166 = (u64)((v105 == 0x0u) ? 0xFFFFFFFFull : 0x3ull);
                                                m375 = t166;
                                                goto tail31;
                                            }
                                            tail30:;
                                            {
                                                m375 = 0xFFFFFFFF;
                                            }
                                            tail31:;
                                            m382 = m370;
                                            m384 = m372;
                                            m378 = m375;
                                        }
                                        tail29:;
                                        m389 = m382;
                                        m391 = m384;
                                        m385 = m378;
                                    }
                                    tail25:;
                                    m396 = m389;
                                    m398 = m391;
                                    m392 = m385;
                                }
                                tail21:;
                                u32 v106 = At<u32>((void*)v83, 0xA18);
                                u64 m406;
                                u64 m405;
                                u64 m410;
                                if ((s32)(u32)v85 < (s32)0x1u) {
                                    m406 = v84;
                                    m405 = r8;
                                    m410 = m398;
                                } else {
                                    u64 t167 = (u64)(v85 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m400;
                                    u64 m399;
                                    u32 m404;
                                    u64 l18 = v84;
                                    u64 l19 = t167;
                                    u64 l20 = m396;
                                    for (;;) {
                                        u64 t168 = (u64)(l19 >> 1);
                                        u64 t169 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l19 >> 1));
                                        u64 t170 = (u64)(l19 + t169);
                                        u64 t171 = (u64)&((f32*)(l18))[t168];
                                        u32 v107 = At<u32>((void*)t171, 0x0);
                                        u64 t172 = (u64)((v107 < v106) ? t170 : t168);
                                        u64 t173 = (u64)((v107 < v106) ? (u64)((u64)t171 + 0x4) : l18);
                                        if ((s64)t172 > (s64)0x0ull) {
                                            u64 nl18 = t173;
                                            u64 nl19 = t172;
                                            u64 nl20 = t168;
                                            l18 = nl18;
                                            l19 = nl19;
                                            l20 = nl20;
                                            continue;
                                        } else {
                                            m400 = t173;
                                            m399 = t169;
                                            m404 = v107;
                                            break;
                                        }
                                    }
                                    m406 = m400;
                                    m405 = m399;
                                    m410 = (u64)m404;
                                }
                                u64 m414;
                                u64 m415;
                                if ((u8*)t129 == (u8*)m406) {
                                    goto tail32;
                                }
                                {
                                    u32 v108 = At<u32>((void*)m406, 0x0);
                                    if (!(v108 <= v106)) {
                                        goto tail32;
                                    }
                                    u64 v109 = At<u64>((void*)v76, 0xC0);
                                    u64 m411;
                                    u64 m412;
                                    if (v109 == 0) {
                                        m411 = v109;
                                        m412 = m406;
                                    } else {
                                        u64 t174 = (u64)(m406 - v84);
                                        u64 t175 = (u64)&((u16*)(v109))[t174];
                                        u32 v110 = (u32)At<u8>((void*)t175, 0x5);
                                        u32 t176 = (u32)((v110 != 0x0u) ? 1 : 0);
                                        m411 = 0x1;
                                        m412 = (u64)t176;
                                    }
                                    m414 = m411;
                                    m415 = m412;
                                    goto tail33;
                                }
                                tail32:;
                                {
                                    m414 = 0x0;
                                    m415 = m406;
                                }
                                tail33:;
                                u32 v111 = At<u32>((void*)v83, 0xA2C);
                                u64 m425;
                                u64 m423;
                                u64 m424;
                                u64 m428;
                                if ((s32)(u32)v85 < (s32)0x1u) {
                                    m425 = v84;
                                    m423 = m405;
                                    m424 = y8;
                                    m428 = 0x0;
                                } else {
                                    u64 t177 = (u64)(v85 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m419;
                                    void* m417;
                                    u32 m418;
                                    u64 m422;
                                    u64 l21 = m405;
                                    u64 l22 = v84;
                                    u64 l23 = t177;
                                    u64 l24 = m410;
                                    for (;;) {
                                        u64 t178 = (u64)(l23 >> 1);
                                        u64 t179 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                                        u64 t180 = (u64)(l23 + t179);
                                        u64 t181 = (u64)&((f32*)(l22))[t178];
                                        u32 v112 = At<u32>((void*)t181, 0x0);
                                        u64 t182 = (u64)((v112 < v111) ? t180 : t178);
                                        u64 t183 = (u64)((v112 < v111) ? (u64)((u64)t181 + 0x4) : l22);
                                        if ((s64)t182 > (s64)0x0ull) {
                                            u64 nl21 = (u64)((u64)t181 + 0x4);
                                            u64 nl22 = t183;
                                            u64 nl23 = t182;
                                            u64 nl24 = t178;
                                            l21 = nl21;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            m419 = t183;
                                            m417 = (u8*)t181 + 0x4;
                                            m418 = v112;
                                            m422 = t179;
                                            break;
                                        }
                                    }
                                    m425 = m419;
                                    m423 = (u64)(u64)m417;
                                    m424 = (u64)m418;
                                    m428 = m422;
                                }
                                u32 t184 = (u32)((u32)m414 & (u32)m415);
                                u64 m432;
                                u32 m433;
                                if ((u8*)t129 == (u8*)m425) {
                                    goto tail34;
                                }
                                {
                                    u32 v113 = At<u32>((void*)m425, 0x0);
                                    if (!(v113 <= v111)) {
                                        goto tail34;
                                    }
                                    u64 v114 = At<u64>((void*)v76, 0xC0);
                                    u64 m429;
                                    u32 m430;
                                    if (v114 == 0) {
                                        m429 = v114;
                                        m430 = v111;
                                    } else {
                                        u64 t185 = (u64)(m425 - v84);
                                        u64 t186 = (u64)&((u16*)(v114))[t185];
                                        u32 v115 = (u32)At<u8>((void*)t186, 0x5);
                                        u32 t187 = (u32)((v115 != 0x0u) ? 1 : 0);
                                        m429 = 0x1;
                                        m430 = t187;
                                    }
                                    m432 = m429;
                                    m433 = m430;
                                    goto tail35;
                                }
                                tail34:;
                                {
                                    m432 = 0x0;
                                    m433 = v111;
                                }
                                tail35:;
                                u32 v116 = At<u32>((void*)v83, 0xA54);
                                u64 t188 = (u64)((t184 != 0x0u) ? 0x0ull : 0xFFFFFFFF00000000ull);
                                u64 m442;
                                u64 m441;
                                u64 m444;
                                u64 m445;
                                if ((s32)(u32)v85 < (s32)0x1u) {
                                    m442 = v84;
                                    m441 = m424;
                                    m444 = m428;
                                    m445 = 0x0;
                                } else {
                                    u64 t189 = (u64)(v85 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m436;
                                    void* m435;
                                    u32 m438;
                                    u64 m439;
                                    u64 l25 = m423;
                                    u64 l26 = v84;
                                    u64 l27 = t189;
                                    for (;;) {
                                        u64 t190 = (u64)(l27 >> 1);
                                        u64 t191 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l27 >> 1));
                                        u64 t192 = (u64)(l27 + t191);
                                        u64 t193 = (u64)&((f32*)(l26))[t190];
                                        u32 v117 = At<u32>((void*)t193, 0x0);
                                        u64 t194 = (u64)((v117 < v116) ? t192 : t190);
                                        u64 t195 = (u64)((v117 < v116) ? (u64)((u64)t193 + 0x4) : l26);
                                        if ((s64)t194 > (s64)0x0ull) {
                                            u64 nl25 = t190;
                                            u64 nl26 = t195;
                                            u64 nl27 = t194;
                                            l25 = nl25;
                                            l26 = nl26;
                                            l27 = nl27;
                                            continue;
                                        } else {
                                            m436 = t195;
                                            m435 = (u8*)t193 + 0x4;
                                            m438 = v117;
                                            m439 = t191;
                                            break;
                                        }
                                    }
                                    m442 = m436;
                                    m441 = (u64)(u64)m435;
                                    m444 = (u64)m438;
                                    m445 = m439;
                                }
                                u64 m449;
                                u64 m450;
                                if ((u8*)t129 == (u8*)m442) {
                                    goto tail36;
                                }
                                {
                                    u32 v118 = At<u32>((void*)m442, 0x0);
                                    if (!(v118 <= v116)) {
                                        goto tail36;
                                    }
                                    u64 v119 = At<u64>((void*)v76, 0xC0);
                                    u64 m446;
                                    u64 m447;
                                    if (v119 == 0) {
                                        m446 = v119;
                                        m447 = m442;
                                    } else {
                                        u64 t196 = (u64)(m442 - v84);
                                        u64 t197 = (u64)&((u16*)(v119))[t196];
                                        u32 v120 = (u32)At<u8>((void*)t197, 0x5);
                                        u32 t198 = (u32)((v120 != 0x0u) ? 1 : 0);
                                        m446 = 0x1;
                                        m447 = (u64)t198;
                                    }
                                    m449 = m446;
                                    m450 = m447;
                                    goto tail37;
                                }
                                tail36:;
                                {
                                    m449 = 0x0;
                                    m450 = m442;
                                }
                                tail37:;
                                u32 v121 = At<u32>((void*)v83, 0xACC);
                                u64 m458;
                                u64 m459;
                                u64 m462;
                                u64 m463;
                                if ((s32)(u32)v85 < (s32)0x1u) {
                                    m458 = v84;
                                    m459 = m441;
                                    m462 = m444;
                                    m463 = m445;
                                } else {
                                    u64 t199 = (u64)(v85 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m452;
                                    void* m453;
                                    u32 m456;
                                    u64 m457;
                                    u64 l28 = v84;
                                    u64 l29 = t199;
                                    u64 l30 = v85;
                                    for (;;) {
                                        u64 t200 = (u64)(l29 >> 1);
                                        u64 t201 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l29 >> 1));
                                        u64 t202 = (u64)(l29 + t201);
                                        u64 t203 = (u64)&((f32*)(l28))[t200];
                                        u32 v122 = At<u32>((void*)t203, 0x0);
                                        u64 t204 = (u64)((v122 < v121) ? t202 : t200);
                                        u64 t205 = (u64)((v122 < v121) ? (u64)((u64)t203 + 0x4) : l28);
                                        if ((s64)t204 > (s64)0x0ull) {
                                            u64 nl28 = t205;
                                            u64 nl29 = t204;
                                            u64 nl30 = t200;
                                            l28 = nl28;
                                            l29 = nl29;
                                            l30 = nl30;
                                            continue;
                                        } else {
                                            m452 = t205;
                                            m453 = (u8*)t203 + 0x4;
                                            m456 = v122;
                                            m457 = t201;
                                            break;
                                        }
                                    }
                                    m458 = m452;
                                    m459 = (u64)(u64)m453;
                                    m462 = (u64)m456;
                                    m463 = m457;
                                }
                                u32 t206 = (u32)((u32)m432 & m433);
                                u32 t207 = (u32)((u32)m449 & (u32)m450);
                                u32 m465;
                                u64 m464;
                                u64 m466;
                                if ((u8*)t129 == (u8*)m458) {
                                    m464 = t129;
                                    goto tail38;
                                }
                                {
                                    u32 v123 = At<u32>((void*)m458, 0x0);
                                    if (!(v123 <= v121)) {
                                        m464 = (u64)v123;
                                        goto tail38;
                                    }
                                    u64 v124 = At<u64>((void*)v76, 0xC0);
                                    if (v124 == 0) {
                                        m464 = v124;
                                        goto tail38;
                                    }
                                    u64 t208 = (u64)(m458 - v84);
                                    u64 t209 = (u64)&((u16*)(v124))[t208];
                                    u32 v125 = (u32)At<u8>((void*)t209, 0x5);
                                    u32 t210 = (u32)((v125 != 0x0u) ? 1 : 0);
                                    m465 = 0x1;
                                    m466 = (u64)t210;
                                    goto tail39;
                                }
                                tail38:;
                                {
                                    m465 = 0x0;
                                    m466 = m464;
                                }
                                tail39:;
                                u64 t211 = (u64)((t206 != 0x0u) ? 0x100000000ull : t188);
                                u64 t212 = (u64)(((u32)(m465 & (u32)m466) != 0) ? 0x100ull : 0x0ull);
                                u64 t213 = (u64)(t211 | m392);
                                u64 t214 = (u64)(t212 | (u64)t207);
                                m468 = m459;
                                m478 = m462;
                                m481 = m463;
                                m479 = t213;
                                m480 = t214;
                                m467 = m458;
                            }
                            m509 = m468;
                            m519 = m478;
                            m523 = m481;
                            m504 = 0.0f;
                            m505 = 0.0f;
                            m506 = 0.0f;
                            m507 = 0.0f;
                            m521 = m479;
                            m522 = m480;
                            m508 = m467;
                            goto tail40;
                        }
                        tail15:;
                        {
                            m509 = m492;
                            m519 = 0x0;
                            m523 = 0x0;
                            m504 = m487;
                            m505 = m488;
                            m506 = m489;
                            m507 = m490;
                            m521 = 0xFFFFFFFFFFFFFFFF;
                            m522 = 0x0;
                            m508 = m491;
                        }
                        tail40:;
                        u64 v126 = self->mUnk20;
                        u64 v127 = At<u64>((void*)v126, 0xF0);
                        u64 v128 = (u64)(s32)At<u32>((void*)v126, 0xE8);
                        u64 m529;
                        u64 m536;
                        if ((u32)v128 == 0) {
                            m529 = v127;
                            goto tail41;
                        }
                        {
                            u64 t215 = (u64)(v128 << 2);
                            u64 l31 = v127;
                            u64 l32 = t215;
                            for (;;) {
                                u32 v129 = At<u32>((void*)l31, 0x0);
                                if (v129 == 0xCDF88CA0u) {
                                    m529 = l31;
                                    goto tail41;
                                } else {
                                    u64 t216 = (u64)(l32 - 0x4ull);
                                    if (l32 != 0x4ull) {
                                        u64 nl31 = (u64)((u64)l31 + 0x4);
                                        u64 nl32 = t216;
                                        l31 = nl31;
                                        l32 = nl32;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m536 = (u64)(u64)G_71013CE3C0;
                            goto tail42;
                        }
                        tail41:;
                        {
                            u64 t217 = (u64)&((f32*)(v127))[v128];
                            u64 m532;
                            if ((u8*)m529 == (u8*)t217) {
                                m532 = (u64)(u64)G_71013CE3C0;  // warm 15
                            } else {
                                u64 v130 = At<u64>((void*)v126, 0xB0);
                                u64 t218 = (u64)(m529 - v127);
                                u64 t219 = (u64)(v130 + t218);
                                m532 = t219;
                            }
                            m536 = m532;
                        }
                        tail42:;
                        u32 v131 = At<u32>((void*)m536, 0x0);
                        u64 m970;
                        u64 m976;
                        u32 m974;
                        u64 m959;
                        if ((u32)(v131 + 0x1u) == 0) {
                            m970 = m519;
                            m976 = m523;
                            m974 = m297;
                            m959 = m508;
                        } else {
                            u64 t220 = (u64)((u64)v131 & 0x1FFFFull);
                            u64 t222 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t220];
                            u64 v132 = At<u64>((void*)t222, 0x0);
                            u64 m943;
                            u64 m948;
                            u32 m946;
                            u64 m932;
                            if (v132 == 0) {
                                m943 = m519;
                                m948 = m523;
                                m946 = m297;
                                m932 = m508;
                            } else {
                                u32 v133 = At<u32>((void*)v132, 0x18);
                                u64 m916;
                                u64 m921;
                                u32 m919;
                                u64 m905;
                                if (v133 != v131) {
                                    m916 = m519;
                                    m921 = m523;
                                    m919 = m297;
                                    m905 = m508;
                                } else {
                                    u32 v134 = (u32)At<u8>((void*)v132, 0x1C);
                                    u32 t223 = (u32)(v134 & 0x6u);
                                    u64 m889;
                                    u64 m894;
                                    u32 m892;
                                    u64 m878;
                                    if (t223 != 0x2u) {
                                        m889 = m519;
                                        m894 = m523;
                                        m892 = m297;
                                        m878 = m508;
                                    } else {
                                        u64 v135 = At<u64>((void*)v132, 0x0);
                                        u64 v136 = At<u64>((void*)v135, 0x10);
                                        u64 r9 = ((u64 (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v136)(v132, m509, m519, m523, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m504, m505, m506, m507);
                                        u32 m866;
                                        u64 m853;
                                        if ((u32)r9 != 0xCDF88CA0u) {
                                            m866 = m297;
                                            m853 = r9;
                                        } else {
                                            u64 v137 = At<u64>((void*)v132, 0x0);
                                            u64 v138 = At<u64>((void*)v137, 0x10);
                                            u64 r10 = ((u64 (*)(u64))v138)(v132);
                                            u32 m848;
                                            u64 m835;
                                            if ((u32)r10 != 0xCDF88CA0u) {
                                                m848 = m297;
                                                m835 = r10;
                                            } else {
                                                u32 t224 = (u32)(((u32)((u32)m521 + 0x1u) != 0) ? 1 : 0);
                                                u32 m542;
                                                if (m521 <= 0xFFFFFFFEFFFFFFFFull) {
                                                    m542 = 0x1;
                                                } else {
                                                    m542 = t224;
                                                }
                                                u32 m543;
                                                if ((((u32)m522 >> 0) & 1) != 0) {
                                                    m543 = 0x1;  // warm 16
                                                } else {
                                                    m543 = m542;
                                                }
                                                u32 m544;
                                                if ((((u32)m522 >> 8) & 1) != 0) {
                                                    m544 = 0x1;  // warm 17
                                                } else {
                                                    m544 = m543;
                                                }
                                                u64 v139 = self->mUnk20;
                                                u64 v140 = At<u64>((void*)v139, 0xF0);
                                                u64 v141 = (u64)(s32)At<u32>((void*)v139, 0xE8);
                                                u64 m548;
                                                u64 m555;
                                                if ((u32)v141 == 0) {
                                                    m548 = v140;
                                                    goto tail43;
                                                }
                                                {
                                                    u64 t225 = (u64)(v141 << 2);
                                                    u64 l33 = v140;
                                                    u64 l34 = t225;
                                                    for (;;) {
                                                        u32 v142 = At<u32>((void*)l33, 0x0);
                                                        if (v142 == 0x295FA0FEu) {
                                                            m548 = l33;
                                                            goto tail43;
                                                        } else {
                                                            u64 t226 = (u64)(l34 - 0x4ull);
                                                            if (l34 != 0x4ull) {
                                                                u64 nl33 = (u64)((u64)l33 + 0x4);
                                                                u64 nl34 = t226;
                                                                l33 = nl33;
                                                                l34 = nl34;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m555 = (u64)(u64)G_71013CE3C0;
                                                    goto tail44;
                                                }
                                                tail43:;
                                                {
                                                    u64 t227 = (u64)&((f32*)(v140))[v141];
                                                    u64 m551;
                                                    if ((u8*)m548 == (u8*)t227) {
                                                        m551 = (u64)(u64)G_71013CE3C0;  // warm 18
                                                    } else {
                                                        u64 v143 = At<u64>((void*)v139, 0xB0);
                                                        u64 t228 = (u64)(m548 - v140);
                                                        u64 t229 = (u64)(v143 + t228);
                                                        m551 = t229;
                                                    }
                                                    m555 = m551;
                                                }
                                                tail44:;
                                                u32 v144 = At<u32>((void*)m555, 0x0);
                                                u32 m605;
                                                u64 m598;
                                                if ((u32)(v144 + 0x1u) == 0) {
                                                    m605 = m544;
                                                    m598 = r10;
                                                } else {
                                                    u64 t230 = (u64)((u64)v144 & 0x1FFFFull);
                                                    u64 t232 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t230];
                                                    u64 v145 = At<u64>((void*)t232, 0x0);
                                                    u32 m595;
                                                    u64 m588;
                                                    if (v145 == 0) {
                                                        m595 = m544;
                                                        m588 = r10;
                                                    } else {
                                                        u32 v146 = At<u32>((void*)v145, 0x18);
                                                        u32 m585;
                                                        u64 m578;
                                                        if (v146 != v144) {
                                                            m585 = m544;
                                                            m578 = r10;
                                                        } else {
                                                            u32 v147 = (u32)At<u8>((void*)v145, 0x1C);
                                                            u32 t233 = (u32)(v147 & 0x6u);
                                                            u32 m575;
                                                            u64 m568;
                                                            if (t233 != 0x2u) {
                                                                m575 = m544;
                                                                m568 = r10;
                                                            } else {
                                                                u64 v148 = At<u64>((void*)v145, 0x0);
                                                                u64 v149 = At<u64>((void*)v148, 0x10);
                                                                u64 r11 = ((u64 (*)(u64))v149)(v145);
                                                                u32 m566;
                                                                u64 m564;
                                                                if ((u32)r11 != 0x295FA0FEu) {
                                                                    m566 = m544;
                                                                    m564 = r11;
                                                                } else {
                                                                    u64 v150 = At<u64>((void*)v145, 0x0);
                                                                    u64 v151 = At<u64>((void*)v150, 0x10);
                                                                    u64 r12 = ((u64 (*)(u64))v151)(v145);
                                                                    u32 m562;
                                                                    if ((u32)r12 != 0x295FA0FEu) {
                                                                        m562 = m544;
                                                                    } else {
                                                                        u32 v152 = (u32)At<u8>((void*)v145, 0xD8);
                                                                        u32 m561;
                                                                        if (v152 != 0) {
                                                                            m561 = 0x1;  // warm 19
                                                                        } else {
                                                                            m561 = m544;
                                                                        }
                                                                        m562 = m561;
                                                                    }
                                                                    m566 = m562;
                                                                    m564 = r12;
                                                                }
                                                                m575 = m566;
                                                                m568 = m564;
                                                            }
                                                            m585 = m575;
                                                            m578 = m568;
                                                        }
                                                        m595 = m585;
                                                        m588 = m578;
                                                    }
                                                    m605 = m595;
                                                    m598 = m588;
                                                }
                                                u64 v153 = self->mUnk20;
                                                u64 v154 = At<u64>((void*)v153, 0xF0);
                                                u64 v155 = (u64)(s32)At<u32>((void*)v153, 0xE8);
                                                u64 m612;
                                                u64 m619;
                                                if ((u32)v155 == 0) {
                                                    m612 = v154;
                                                    goto tail45;
                                                }
                                                {
                                                    u64 t234 = (u64)(v155 << 2);
                                                    u64 l35 = v154;
                                                    u64 l36 = t234;
                                                    for (;;) {
                                                        u32 v156 = At<u32>((void*)l35, 0x0);
                                                        if (v156 == 0x953DCBCFu) {
                                                            m612 = l35;
                                                            goto tail45;
                                                        } else {
                                                            u64 t235 = (u64)(l36 - 0x4ull);
                                                            if (l36 != 0x4ull) {
                                                                u64 nl35 = (u64)((u64)l35 + 0x4);
                                                                u64 nl36 = t235;
                                                                l35 = nl35;
                                                                l36 = nl36;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m619 = (u64)(u64)G_71013CE3C0;
                                                    goto tail46;
                                                }
                                                tail45:;
                                                {
                                                    u64 t236 = (u64)&((f32*)(v154))[v155];
                                                    u64 m615;
                                                    if ((u8*)m612 == (u8*)t236) {
                                                        m615 = (u64)(u64)G_71013CE3C0;  // warm 20
                                                    } else {
                                                        u64 v157 = At<u64>((void*)v153, 0xB0);
                                                        u64 t237 = (u64)(m612 - v154);
                                                        u64 t238 = (u64)(v157 + t237);
                                                        m615 = t238;
                                                    }
                                                    m619 = m615;
                                                }
                                                tail46:;
                                                u32 v158 = At<u32>((void*)m619, 0x0);
                                                u32 m669;
                                                u64 m662;
                                                if ((u32)(v158 + 0x1u) == 0) {
                                                    m669 = m605;
                                                    m662 = m598;
                                                } else {
                                                    u64 t239 = (u64)((u64)v158 & 0x1FFFFull);
                                                    u64 t241 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t239];
                                                    u64 v159 = At<u64>((void*)t241, 0x0);
                                                    u32 m659;
                                                    u64 m652;
                                                    if (v159 == 0) {
                                                        m659 = m605;
                                                        m652 = m598;
                                                    } else {
                                                        u32 v160 = At<u32>((void*)v159, 0x18);
                                                        u32 m649;
                                                        u64 m642;
                                                        if (v160 != v158) {
                                                            m649 = m605;
                                                            m642 = m598;
                                                        } else {
                                                            u32 v161 = (u32)At<u8>((void*)v159, 0x1C);
                                                            u32 t242 = (u32)(v161 & 0x6u);
                                                            u32 m639;
                                                            u64 m632;
                                                            if (t242 != 0x2u) {
                                                                m639 = m605;
                                                                m632 = m598;
                                                            } else {
                                                                u64 v162 = At<u64>((void*)v159, 0x0);
                                                                u64 v163 = At<u64>((void*)v162, 0x10);
                                                                u64 r13 = ((u64 (*)(u64))v163)(v159);
                                                                u32 m630;
                                                                u64 m628;
                                                                if ((u32)r13 != 0x953DCBCFu) {
                                                                    m630 = m605;
                                                                    m628 = r13;
                                                                } else {
                                                                    u64 v164 = At<u64>((void*)v159, 0x0);
                                                                    u64 v165 = At<u64>((void*)v164, 0x10);
                                                                    u64 r14 = ((u64 (*)(u64))v165)(v159);
                                                                    u32 m626;
                                                                    if ((u32)r14 != 0x953DCBCFu) {
                                                                        m626 = m605;
                                                                    } else {
                                                                        u32 v166 = At<u32>((void*)v159, 0xC0);
                                                                        u32 m625;
                                                                        if ((s32)v166 >= (s32)0x1u) {
                                                                            m625 = 0x1;  // warm 21
                                                                        } else {
                                                                            m625 = m605;
                                                                        }
                                                                        m626 = m625;
                                                                    }
                                                                    m630 = m626;
                                                                    m628 = r14;
                                                                }
                                                                m639 = m630;
                                                                m632 = m628;
                                                            }
                                                            m649 = m639;
                                                            m642 = m632;
                                                        }
                                                        m659 = m649;
                                                        m652 = m642;
                                                    }
                                                    m669 = m659;
                                                    m662 = m652;
                                                }
                                                u32 m830;
                                                u64 m818;
                                                if ((s32)m297 > (s32)0x3u) {
                                                    m830 = m297;
                                                    m818 = m662;
                                                } else {
                                                    u64 v167 = self->mUnk20;
                                                    u64 v168 = At<u64>((void*)v167, 0xF0);
                                                    u64 v169 = (u64)(s32)At<u32>((void*)v167, 0xE8);
                                                    u64 m676;
                                                    u64 m683;
                                                    if ((u32)v169 == 0) {
                                                        m676 = v168;
                                                        goto tail47;
                                                    }
                                                    {
                                                        u64 t243 = (u64)(v169 << 2);
                                                        u64 l37 = v168;
                                                        u64 l38 = t243;
                                                        for (;;) {
                                                            u32 v170 = At<u32>((void*)l37, 0x0);
                                                            if (v170 == 0x5148C30Eu) {
                                                                m676 = l37;
                                                                goto tail47;
                                                            } else {
                                                                u64 t244 = (u64)(l38 - 0x4ull);
                                                                if (l38 != 0x4ull) {
                                                                    u64 nl37 = (u64)((u64)l37 + 0x4);
                                                                    u64 nl38 = t244;
                                                                    l37 = nl37;
                                                                    l38 = nl38;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m683 = (u64)(u64)G_71013CE3C0;
                                                        goto tail48;
                                                    }
                                                    tail47:;
                                                    {
                                                        u64 t245 = (u64)&((f32*)(v168))[v169];
                                                        u64 m679;
                                                        if ((u8*)m676 == (u8*)t245) {
                                                            m679 = (u64)(u64)G_71013CE3C0;  // warm 22
                                                        } else {
                                                            u64 v171 = At<u64>((void*)v167, 0xB0);
                                                            u64 t246 = (u64)(m676 - v168);
                                                            u64 t247 = (u64)(v171 + t246);
                                                            m679 = t247;
                                                        }
                                                        m683 = m679;
                                                    }
                                                    tail48:;
                                                    u32 v172 = At<u32>((void*)m683, 0x0);
                                                    f32 m715;
                                                    u64 m716;
                                                    if ((u32)(v172 + 0x1u) == 0) {
                                                        goto tail49;  // warm 23
                                                    }
                                                    {
                                                        u64 t248 = (u64)((u64)v172 & 0x1FFFFull);
                                                        u64 t250 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t248];
                                                        u64 v173 = At<u64>((void*)t250, 0x0);
                                                        if (v173 == 0) {
                                                            goto tail49;  // warm 24
                                                        }
                                                        u32 v174 = At<u32>((void*)v173, 0x18);
                                                        f32 m703;
                                                        u64 m704;
                                                        if (v174 != v172) {
                                                            m703 = 0.0f;
                                                            m704 = m662;
                                                        } else {
                                                            u32 v175 = (u32)At<u8>((void*)v173, 0x1C);
                                                            u32 t251 = (u32)(v175 & 0x6u);
                                                            f32 m693;
                                                            u64 m694;
                                                            if (t251 != 0x2u) {
                                                                m693 = 0.0f;
                                                                m694 = m662;
                                                            } else {
                                                                u64 v176 = At<u64>((void*)v173, 0x0);
                                                                u64 v177 = At<u64>((void*)v176, 0x10);
                                                                u64 r15 = ((u64 (*)(u64))v177)(v173);
                                                                f32 m690;
                                                                u64 m691;
                                                                if ((u32)r15 != 0x5148C30Eu) {
                                                                    m690 = 0.0f;
                                                                    m691 = r15;
                                                                } else {
                                                                    u64 v178 = At<u64>((void*)v173, 0x0);
                                                                    u64 v179 = At<u64>((void*)v178, 0x10);
                                                                    u64 r16 = ((u64 (*)(u64))v179)(v173);
                                                                    f32 m689;
                                                                    if ((u32)r16 != 0x5148C30Eu) {
                                                                        m689 = 0.0f;
                                                                    } else {
                                                                        f32 v180 = At<f32>((void*)v173, 0x35C);
                                                                        m689 = v180;
                                                                    }
                                                                    m690 = m689;
                                                                    m691 = r16;
                                                                }
                                                                m693 = m690;
                                                                m694 = m691;
                                                            }
                                                            m703 = m693;
                                                            m704 = m694;
                                                        }
                                                        m715 = m703;
                                                        m716 = m704;
                                                        goto tail50;
                                                    }
                                                    tail49:;
                                                    {
                                                        m715 = 0.0f;
                                                        m716 = m662;
                                                    }
                                                    tail50:;
                                                    f32 t252 = __builtin_fabsf(m715);
                                                    u32 m812;
                                                    if (!(t252 < 45.0f)) {
                                                        goto tail51;
                                                    }
                                                    {
                                                        u64 v181 = self->mUnk30;
                                                        u64 v182 = At<u64>((void*)v132, 0xB0);
                                                        u64 v183 = (u64)(s32)At<u32>((void*)v132, 0xA8);
                                                        u64 t253 = (u64)&((f32*)(v182))[v183];
                                                        u32 v184 = At<u32>((void*)v181, 0xA04);
                                                        u64 m732;
                                                        u64 m734;
                                                        if ((s32)(u32)v183 < (s32)0x1u) {
                                                            m732 = v182;  // warm 25
                                                            m734 = 0x0;  // warm 25
                                                        } else {
                                                            u64 t254 = (u64)(v183 & 0x3FFFFFFFFFFFFFFFull);
                                                            u64 m726;
                                                            u64 m728;
                                                            u64 l39 = v182;
                                                            u64 l40 = t254;
                                                            u64 l41 = 0x0;
                                                            for (;;) {
                                                                u64 t255 = (u64)(l40 >> 1);
                                                                u64 t256 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l40 >> 1));
                                                                u64 t257 = (u64)(l40 + t256);
                                                                u64 t258 = (u64)&((f32*)(l39))[t255];
                                                                u32 v185 = At<u32>((void*)t258, 0x0);
                                                                u64 t259 = (u64)((v185 < v184) ? t257 : t255);
                                                                u64 t260 = (u64)((v185 < v184) ? (u64)((u64)t258 + 0x4) : l39);
                                                                if ((s64)t259 > (s64)0x0ull) {
                                                                    u64 nl39 = t260;
                                                                    u64 nl40 = t259;
                                                                    u64 nl41 = t255;
                                                                    l39 = nl39;
                                                                    l40 = nl40;
                                                                    l41 = nl41;
                                                                    continue;
                                                                } else {
                                                                    m726 = t260;
                                                                    m728 = t255;
                                                                    break;
                                                                }
                                                            }
                                                            m732 = m726;
                                                            m734 = m728;
                                                        }
                                                        if ((u8*)t253 == (u8*)m732) {
                                                            goto tail52;
                                                        } else {
                                                            u32 v186 = At<u32>((void*)m732, 0x0);
                                                            if (v186 <= v184) {
                                                                u64 v187 = At<u64>((void*)v132, 0xC0);  // warm 26
                                                                if (v187 == 0) {  // warm 26
                                                                    goto tail52;  // warm 26
                                                                } else {
                                                                    u64 t261 = (u64)(m732 - v182);  // warm 27
                                                                    u64 t262 = (u64)&((u16*)(v187))[t261];  // warm 27
                                                                    u32 v188 = (u32)At<u8>((void*)t262, 0x5);  // warm 27
                                                                    if (v188 != 0) {  // warm 27
                                                                        goto tail51;  // warm 27
                                                                    } else {
                                                                        goto tail52;  // warm 28
                                                                    }
                                                                }
                                                            } else {
                                                                goto tail52;
                                                            }
                                                        }
                                                        tail52:;
                                                        {
                                                            u32 v189 = At<u32>((void*)v181, 0xA40);
                                                            u64 m747;
                                                            if ((s32)(u32)v183 < (s32)0x1u) {
                                                                m747 = v182;  // warm 29
                                                            } else {
                                                                u64 t263 = (u64)(v183 & 0x3FFFFFFFFFFFFFFFull);
                                                                u64 m741;
                                                                u64 l42 = v182;
                                                                u64 l43 = t263;
                                                                u64 l44 = m734;
                                                                for (;;) {
                                                                    u64 t264 = (u64)(l43 >> 1);
                                                                    u64 t265 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l43 >> 1));
                                                                    u64 t266 = (u64)(l43 + t265);
                                                                    u64 t267 = (u64)&((f32*)(l42))[t264];
                                                                    u32 v190 = At<u32>((void*)t267, 0x0);
                                                                    u64 t268 = (u64)((v190 < v189) ? t266 : t264);
                                                                    u64 t269 = (u64)((v190 < v189) ? (u64)((u64)t267 + 0x4) : l42);
                                                                    if ((s64)t268 > (s64)0x0ull) {
                                                                        u64 nl42 = t269;
                                                                        u64 nl43 = t268;
                                                                        u64 nl44 = t264;
                                                                        l42 = nl42;
                                                                        l43 = nl43;
                                                                        l44 = nl44;
                                                                        continue;
                                                                    } else {
                                                                        m741 = t269;
                                                                        break;
                                                                    }
                                                                }
                                                                m747 = m741;
                                                            }
                                                            u64 m754;
                                                            if ((u8*)t253 == (u8*)m747) {
                                                                m754 = m747;
                                                                goto tail56;
                                                            } else {
                                                                u32 v191 = At<u32>((void*)m747, 0x0);
                                                                if (v191 <= v189) {
                                                                    u64 v192 = At<u64>((void*)v132, 0xC0);  // warm 30
                                                                    if (v192 == 0) {  // warm 30
                                                                        m754 = m747;  // warm 30
                                                                        goto tail56;  // warm 30
                                                                    } else {
                                                                        u64 t270 = (u64)(m747 - v182);  // warm 31
                                                                        u64 t271 = (u64)&((u16*)(v192))[t270];  // warm 31
                                                                        u32 v193 = (u32)At<u8>((void*)t271, 0x5);  // warm 31
                                                                        if (v193 != 0) {  // warm 31
                                                                            goto tail51;  // warm 31
                                                                        } else {
                                                                            m754 = t270;  // warm 32
                                                                            goto tail56;  // warm 32
                                                                        }
                                                                    }
                                                                } else {
                                                                    m754 = m747;
                                                                    goto tail56;
                                                                }
                                                            }
                                                            tail56:;
                                                            {
                                                                u32 v194 = At<u32>((void*)v181, 0x988);
                                                                u64 m762;
                                                                if ((s32)(u32)v183 < (s32)0x1u) {
                                                                    m762 = v182;  // warm 33
                                                                } else {
                                                                    u64 t272 = (u64)(v183 & 0x3FFFFFFFFFFFFFFFull);
                                                                    u64 m756;
                                                                    u64 l45 = v182;
                                                                    u64 l46 = t272;
                                                                    u64 l47 = m754;
                                                                    for (;;) {
                                                                        u64 t273 = (u64)(l46 >> 1);
                                                                        u64 t274 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l46 >> 1));
                                                                        u64 t275 = (u64)(l46 + t274);
                                                                        u64 t276 = (u64)&((f32*)(l45))[t273];
                                                                        u32 v195 = At<u32>((void*)t276, 0x0);
                                                                        u64 t277 = (u64)((v195 < v194) ? t275 : t273);
                                                                        u64 t278 = (u64)((v195 < v194) ? (u64)((u64)t276 + 0x4) : l45);
                                                                        if ((s64)t277 > (s64)0x0ull) {
                                                                            u64 nl45 = t278;
                                                                            u64 nl46 = t277;
                                                                            u64 nl47 = t273;
                                                                            l45 = nl45;
                                                                            l46 = nl46;
                                                                            l47 = nl47;
                                                                            continue;
                                                                        } else {
                                                                            m756 = t278;
                                                                            break;
                                                                        }
                                                                    }
                                                                    m762 = m756;
                                                                }
                                                                if ((u8*)t253 == (u8*)m762) {
                                                                    goto tail60;
                                                                } else {
                                                                    u32 v196 = At<u32>((void*)m762, 0x0);
                                                                    if (v196 <= v194) {
                                                                        u64 v197 = At<u64>((void*)v132, 0xC0);  // warm 34
                                                                        if (v197 == 0) {  // warm 34
                                                                            goto tail60;  // warm 34
                                                                        } else {
                                                                            u64 t279 = (u64)(m762 - v182);  // warm 35
                                                                            u64 t280 = (u64)&((u16*)(v197))[t279];  // warm 35
                                                                            u32 v198 = (u32)At<u8>((void*)t280, 0x5);  // warm 35
                                                                            if (v198 != 0) {  // warm 35
                                                                                goto tail51;  // warm 35
                                                                            } else {
                                                                                goto tail60;  // warm 36
                                                                            }
                                                                        }
                                                                    } else {
                                                                        goto tail60;
                                                                    }
                                                                }
                                                                tail60:;
                                                                {
                                                                    if (!(m669 == 0)) {
                                                                        goto tail51;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        m812 = m297;
                                                        goto tail62;
                                                    }
                                                    tail51:;
                                                    {
                                                        m812 = 0x4;
                                                    }
                                                    tail62:;
                                                    m830 = m812;
                                                    m818 = m716;
                                                }
                                                m848 = m830;
                                                m835 = m818;
                                            }
                                            m866 = m848;
                                            m853 = m835;
                                        }
                                        m889 = 0x0;
                                        m894 = 0x0;
                                        m892 = m866;
                                        m878 = m853;
                                    }
                                    m916 = m889;
                                    m921 = m894;
                                    m919 = m892;
                                    m905 = m878;
                                }
                                m943 = m916;
                                m948 = m921;
                                m946 = m919;
                                m932 = m905;
                            }
                            m970 = m943;
                            m976 = m948;
                            m974 = m946;
                            m959 = m932;
                        }
                        u64 t281 = (u64)((u64)(u64)self + 0x2690ull);
                        if ((u32)((u32)m521 + 0x1u) != 0) {
                            self->mUnk2688 = (u32)m521;  // warm 37
                        }
                        u64 t282 = (u64)(m521 >> 32);
                        if ((u32)((u32)t282 + 0x1u) != 0) {
                            self->mUnk268C = (u32)t282;  // warm 38
                        }
                        u32 v199 = (u32)At<u8>((void*)t281, 0x0);
                        u32 v200 = (u32)At<u8>((void*)t281, 0x1);
                        u32 t283 = (u32)((v199 != 0x0u) ? 1 : 0);
                        u32 t284 = (u32)(t283 | (u32)m522);
                        u32 t285 = (u32)(t284 & 0x1u);
                        At<u8>((void*)t281, 0x0) = (u8)t285;
                        u64 t286 = (u64)(m522 >> 8);
                        u32 t287 = (u32)((v200 == 0x0u) ? (u32)t286 : 0x0u + 1);
                        At<u8>((void*)t281, 0x1) = (u8)t287;
                        u64 m997;
                        if (((t287 >> 0) & 1) != 0) {
                            goto tail63;  // warm 39
                        }
                        {
                            if (((t284 >> 0) & 1) != 0) {
                                goto tail63;  // warm 40
                            }
                            m997 = m959;
                            goto tail64;
                        }
                        tail63:;
                        {
                            u64 v201 = self->mUnk20;
                            self->mUnk268C = 0xFFFFFFFF;
                            u64 v202 = At<u64>(frame, 0x18);
                            u64 r17 = Fn_FindEntity551E70(v201, v202, m970, m976);
                            u64 m983;
                            if (r17 == 0) {
                                m983 = r17;
                            } else {
                                u64 v203 = self->mUnk30;
                                Fn_ResetRecord50E9E4((u8*)r17 + 0xA8, (u8*)v203 + 0xA18);
                                u64 v204 = self->mUnk30;
                                u64 r19 = Fn_ResetRecord50E9E4((u8*)r17 + 0xA8, (u8*)v204 + 0xA2C);
                                m983 = r19;
                            }
                            m997 = m983;
                        }
                        tail64:;
                        if (!(m974 > 0x5u)) {
                            u32 v205 = At<u32>((void*)v6, 0x594);
                            u32 t288 = (u32)(((s32)m974 > (s32)v205) ? m974 : v205);
                            u32 t289 = (u32)(((s32)v205 > (s32)0x5u) ? m974 : t288);
                            At<u32>((void*)v6, 0x594) = t289;
                        }
                        m1023 = m997;
                    }
                    m1058 = m1023;
                    m1046 = 0.0f;
                    m1047 = 0.0f;
                    m1051 = 0.0f;
                    m1052 = 0.0f;
                }
                m1097 = m1058;
                m1085 = m1046;
                m1086 = m1047;
                m1090 = m1051;
                m1091 = m1052;
            }
            m1136 = m1097;
            m1124 = m1085;
            m1125 = m1086;
            m1129 = m1090;
            m1130 = m1091;
        }
        m1175 = m1136;
        m1163 = m1124;
        m1164 = m1125;
        m1168 = m1129;
        m1169 = m1130;
    }
    (void)m1175;
}

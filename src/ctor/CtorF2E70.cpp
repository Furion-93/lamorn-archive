// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real --no-step-in on 500 hand-made states (tools/synth/FnF2E70.py, with its ARITY / native
// settings): no difference, 70 % / 71 % covered; --mutate 24: 13 caught, 7 not executed.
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

struct Floats3f {
f32 f0, f1, f2;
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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D07D8[] __asm__("g_71013D07D8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018C5424[] __asm__("g_71018C5424") __attribute__((aligned(4)));
extern u8 G_71018C5434[] __asm__("g_71018C5434") __attribute__((aligned(4)));
extern u8 G_71018C543C[] __asm__("g_71018C543C") __attribute__((aligned(4)));
extern u8 G_71018C5440[] __asm__("g_71018C5440");
extern u8 G_71018C5448[] __asm__("g_71018C5448");
extern u8 G_71018C5450[] __asm__("g_71018C5450") __attribute__((aligned(8)));
extern u8 G_71018C5458[] __asm__("g_71018C5458") __attribute__((aligned(8)));
extern u8 G_71018C545C[] __asm__("g_71018C545C");
extern u8 G_71018C5468[] __asm__("g_71018C5468") __attribute__((aligned(8)));
u64 Fn_71000F3EBC(void*, void*) __asm__("Fn_71000F3EBC");
u64 Fn_71000F43E0(void*, u64, void*) __asm__("Fn_71000F43E0");
f32 Fn_71000F4670(void*, void*, u64, void*) __asm__("Fn_71000F4670");
u64 Fn_71000F4770(u64, u64, u64) __asm__("Fn_71000F4770");
Result Fn_7100198C50(u64, u64) __asm__("Fn_7100198C50");
u64 Fn_71001FB630(void*, void*, u64, void*) __asm__("Fn_71001FB630");
Result Fn_71002228A0(u64, u64, u64) __asm__("Fn_71002228A0");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_GetF42A8(void*, void*) __asm__("_Z8GetF42A8P8ObjF42A8Ph");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF2E70 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x88];
u32 mUnkC0;  // 0xC0
u8 mPadC4[0xE];
u8 mUnkD2;  // 0xD2
u8 mUnkD3;  // 0xD3
u8 mUnkD4;  // 0xD4
u8 mUnkD5;  // 0xD5
u8 mUnkD6;  // 0xD6
u8 mUnkD7;  // 0xD7
u8 mPadD8[0xC];
f32 mUnkE4;  // 0xE4
u32 mUnkE8;  // 0xE8
u8 mPadEC[0x4];
u32 mUnkF0;  // 0xF0
u8 mPadF4[0x2C];
u64 mUnk120;  // 0x120
u32 mUnk128;  // 0x128
u8 mPad12C[0x2C];
u64 mUnk158;  // 0x158
f32 mUnk160;  // 0x160
u8 mPad164[0x1C];
u8 mUnk180;  // 0x180
u8 mPad181[0x3];
u32 mUnk184;  // 0x184
};

void InitF2E70(ObjF2E70* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71000F2E70
void InitF2E70(ObjF2E70* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x1F0];
    At<void*>(frame, 0x68) = a1;
    u64 v0 = At<u64>(a1, 0x6F0298);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v1, 0x188);
    u64 m1;
    if (v2 != 0) {
        m1 = (u64)((u64)v2 + 0x18);
    } else {
        u64 v3 = At<u64>((void*)v1, 0x190);
        u64 t0 = (u64)((v3 == 0x0ull) ? (u64)((u64)v1 + 0x8) : (u64)((u64)v3 + 0x18));
        m1 = t0;
    }
    u32 v4 = At<u32>((void*)m1, 0x0);
    u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
    u64 v5 = At<u64>(frame, 0x68);
    u64 v6 = At<u64>(a1, 0x6F0260);
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v6, 0x10);
    u64 v9 = At<u64>((void*)v7, 0x90);
    u64 t3 = (u64)&((Elem10*)((u8*)v5 + 0x570160))[t1];
    u64 v10 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)((v8 == 0x0ull) ? (u64)(u64)(G_71013CE3C0 + 0x8) : (u64)((u64)v8 + 0xC));
    u32 v11 = At<u32>((void*)v9, 0xC);
    u64 v12 = At<u64>((void*)v10, 0x38);
    u32 v13 = At<u32>((void*)t4, 0x0);
    f32 v14 = At<f32>((void*)v12, 0xC);
    f32 v15 = At<f32>((void*)v12, 0x1C);
    f32 v16 = At<f32>((void*)v12, 0x2C);
    u32 t5 = (u32)((v13 == v11) ? 1 : 0);
    self->mUnkD6 = (u8)t5;
    u32 v17 = self->mUnkC0;
    At<f32>(frame, 0x190) = v14;
    At<f32>(frame, 0x194) = v15;
    v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<f32>(frame, 0x198) = v16;
    At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0);
    At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 1);
    u32 m51;
    f32 m31;
    u64 m17;
    u64 m41;
    f32 m12;
    v4f m34;
    f32 m13;
    f32 m35;
    f32 m14;
    f32 m36;
    f32 m15;
    f32 m37;
    if ((u32)(v17 + 0x1u) == 0) {
        m17 = (u64)(u64)a1;
        m12 = f4;
        m13 = f5;
        m14 = f6;
        m15 = f7;
        goto tail0;
    }
    {
        u64 t7 = (u64)((u64)v17 & 0x1FFFFull);
        u64 t9 = (u64)&((Elem10*)((u8*)v5 + 0x570160))[t7];
        u64 v18 = At<u64>((void*)t9, 0x0);
        if (v18 == 0) {
            m17 = (u64)(u64)a1;
            m12 = f4;
            m13 = f5;
            m14 = f6;
            m15 = f7;
            goto tail0;
        }
        u32 v19 = At<u32>((void*)v18, 0x18);
        if (v19 != v17) {
            m17 = (u64)(u64)a1;
            m12 = f4;
            m13 = f5;
            m14 = f6;
            m15 = f7;
            goto tail0;
        }
        u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
        u32 t10 = (u32)(v20 & 0x6u);
        if (t10 != 0x2u) {
            m17 = (u64)(u64)a1;
            m12 = f4;
            m13 = f5;
            m14 = f6;
            m15 = f7;
            goto tail0;
        }
        u64 v21 = At<u64>((void*)v18, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64, f32, f32, f32))v22)(v18, vgetq_lane_f32(t6, 0), v15, v16);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        if ((u32)r0 != 0xA10BAA67u) {
            m17 = y0;
            m12 = JUNK_S(4);
            m13 = JUNK_S(5);
            m14 = JUNK_S(6);
            m15 = JUNK_S(7);
            goto tail0;
        }
        u64 v23 = At<u64>((void*)v18, 0x20);
        u64 v24 = At<u64>((void*)v23, 0x38);
        f32 v25 = At<f32>((void*)v24, 0x30);
        f32 v26 = At<f32>((void*)v24, 0x34);
        f32 t11 = v26 * 0.5f;
        f32 t12 = v25 * 0.5f;
        f32 v27 = At<f32>((void*)v24, 0x38);
        f32 t13 = v27 * 0.5f;
        Fn_memcpy((frame + 0xE8), v24, 0x30);
        At<f32>(frame, 0x118) = t12;
        At<f32>(frame, 0x11C) = t11;
        At<f32>(frame, 0x120) = t13;
        Floats3f r2 = Fn_GetF42A8((frame + 0xE8), (frame + 0x190));
        u64 xj2_1 = JUNK_X(1);
        f32 v28 = At<f32>(frame, 0x190);
        f32 v29 = At<f32>(frame, 0x194);
        f32 t14 = v29 - r2.f1;
        f32 v30 = At<f32>((void*)v24, 0x18);
        f32 v31 = At<f32>((void*)v24, 0x28);
        f32 t15 = v28 - r2.f0;
        f32 v32 = At<f32>(frame, 0x198);
        f32 t16 = t14 * v30;
        f32 t17 = v32 - r2.f2;
        f32 v33 = At<f32>((void*)v24, 0x8);
        f32 t18 = __builtin_elementwise_fma(t15, v33, t16);
        f32 t19 = t15 * t15;
        f32 t20 = __builtin_elementwise_fma(t14, t14, t19);
        f32 t21 = __builtin_elementwise_fma(t17, t17, t20);
        f32 t22 = __builtin_elementwise_fma(t17, v31, t18);
        u32 m7;
        v4f m6;
        if (!(t21 > 0.0f)) {
            m7 = 0x0;
            m6 = vsetq_lane_f32(t16, vdupq_n_f32(0), 0);
        } else {
            u64 v34 = At<u64>(frame, 0x50);
            u64 v35 = At<u64>(frame, 0x58);
            f64 v36 = At<f64>(G_71013BF2E0, 0);
            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), 0);
            v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
            f32 t32 = t21 * vgetq_lane_f32(t31, 0);
            u32 t33 = (u32)((t32 >= 10.0f) ? 1 : 0);
            m7 = t33;
            m6 = t29;
        }
        u32 t34 = (u32)((!(t22 >= 2.0f)) ? m7 : 0x0u + 1);
        m51 = t34;
        m31 = t13;
        m41 = xj2_1;
        m34 = m6;
        m35 = v31;
        m36 = JUNK_S(6);
        m37 = JUNK_S(7);
        goto tail2;
    }
    tail0:;
    {
        m51 = 0x0;
        m31 = 0.0f;
        m41 = m17;
        m34 = vsetq_lane_f32(m12, vdupq_n_f32(0), 0);
        m35 = m13;
        m36 = m14;
        m37 = m15;
    }
    tail2:;
    self->mUnkD7 = (u8)m51;
    u32 v37 = (u32)self->mUnk180;
    if (v37 != 0) {
        u32 v38 = (u32)self->mUnkD5;
        u64 m676;
        v4f m670;
        f32 m671;
        f32 m672;
        f32 m673;
        u64 m683;
        if (v38 == 0) {
            u64 v39 = self->mUnk30;
            f32 v40 = self->mUnkE4;
            u32 v41 = (u32)At<u8>((void*)v39, 0xC5);
            At<u16>(self, 0xD0) = 0x0;
            self->mUnkD2 = 0x0;
            u32 t35 = (u32)(((v40 > 0.0f) ? v41 != 0x0u : 0) ? 1 : 0);
            At<u32>(frame, 0x4C) = t35;
            u64 v42 = self->mUnk20;
            u64 v43 = At<u64>((void*)v42, 0x38);
            Floats4f r3 = Fn_memcpy((frame + 0x190), v43, 0x30);
            u32 v44 = At<u32>((void*)v43, 0x38);
            u64 v45 = At<u64>((void*)v43, 0x30);
            At<u64>(frame, 0x1CC) = 0x0;
            At<u32>(frame, 0xE8) = 0x0;
            At<u32>(frame, 0x1D4) = 0x0;
            At<u8>(frame, 0xEC) = 0x0;
            At<u32>(frame, 0xF0) = 0x0;
            At<u64>(frame, 0x178) = 0x0;
            At<u32>(frame, 0x1C8) = v44;
            At<u64>(frame, 0x1C0) = v45;
            At<u64>(frame, 0x180) = 0x0;
            At<void*>(frame, 0x188) = (frame + 0xF4);
            u64 v46 = At<u64>(frame, 0x68);
            u32 v47 = At<u32>(G_71018C5424, 0);
            Fn_71001FB630(self, (u8*)v46 + 0x38, (u64)v47, (frame + 0xE8));
            u32 v48 = self->mUnk184;
            if ((u32)(v48 + 0x1u) == 0) {
                goto tail3;
            }
            {
                u64 t36 = (u64)((u64)v48 & 0x1FFFFull);
                u64 t38 = (u64)&((Elem10*)((u8*)v5 + 0x570160))[t36];
                u64 v49 = At<u64>((void*)t38, 0x0);
                if (v49 == 0) {
                    goto tail3;
                }
                u32 v50 = At<u32>((void*)v49, 0x18);
                if (v50 != v48) {
                    goto tail3;
                }
                u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                u32 t39 = (u32)(v51 & 0x6u);
                if (t39 != 0x2u) {
                    goto tail3;
                }
                u64 v52 = At<u64>((void*)v49, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x10);
                u64 r5 = ((u64 (*)(u64))v53)(v49);
                if ((u32)r5 != 0x3984067Fu) {
                    goto tail3;
                }
                u64 v54 = self->mUnk20;
                u64 v55 = At<u64>((void*)v49, 0x20);
                u64 v56 = At<u64>((void*)v54, 0x90);
                u64 v57 = At<u64>((void*)v55, 0x90);
                u32 v58 = At<u32>((void*)v56, 0xC);
                u32 v59 = At<u32>((void*)v57, 0xC);
                u32 t40 = (u32)((v58 == v59) ? 1 : 0);
                At<u32>(frame, 0x24) = t40;
                goto tail5;
            }
            tail3:;
            {
                At<u32>(frame, 0x24) = 0x0;
            }
            tail5:;
            u64 v60 = At<u64>(a1, 0x6F0178);
            u64 v61 = (u64)(s32)At<u32>((void*)v60, 0x190);
            f32 m615;
            f32 m597;
            f32 m620;
            f32 m598;
            f32 m621;
            f32 m599;
            f32 m622;
            f32 m600;
            f32 m623;
            u64 m608;
            u64 m631;
            if ((u32)v61 == 0) {
                m597 = JUNK_S(4);
                m598 = JUNK_S(5);
                m599 = JUNK_S(6);
                m600 = JUNK_S(7);
                m608 = (u64)((u64)a1 + 0x6F0178);
                goto tail6;
            }
            {
                u64 v62 = At<u64>((void*)v60, 0x198);
                u64 t41 = (u64)(v62 + (v61 << 4));
                u64 t42 = (u64)(v61 << 4);
                At<u64>(frame, 0x18) = t41;
                f32 m572;
                f32 m577;
                f32 m578;
                f32 m579;
                f32 m580;
                u64 m586;
                u64 l0 = v62;
                u64 l1 = t42;
                for (;;) {
                    u64 v63 = At<u64>((void*)l0, 0x0);
                    if (v63 == 0) {
                        goto tail7;
                    } else {
                        u64 v64 = At<u64>((void*)v63, 0x10);
                        if (v64 != 0) {
                            At<void*>(frame, 0x28) = (u8*)v63 + 0x10;
                            At<void*>(frame, 0x30) = (u8*)a1 + 0x6F0178;
                            At<void*>(frame, 0x10) = (u8*)self + 0x128;
                            f32 v65 = At<f32>(G_71013BE960, 0);
                            At<u32>(frame, 0x20) = 0x0;
                            f32 m551;
                            f32 m555;
                            f32 m556;
                            f32 m557;
                            f32 m558;
                            f32 l2 = m31;
                            u64 l4 = v64;
                            u64 l5 = l0;
                            for (;;) {
                                u64 v66 = At<u64>(frame, 0x28);
                                u64 t43 = (u64)((l4 != 0x0ull) ? (u64)((u64)l4 + 0x58) : v66);
                                u64 v67 = At<u64>((void*)t43, 0x0);
                                u64 m76;
                                u64 m75;
                                if (v67 != 0) {
                                    At<u32>(frame, 0x3C) = 0x0;
                                    m76 = v67;
                                    m75 = l5;
                                } else {
                                    u64 v68 = At<u64>(frame, 0x18);
                                    u64 m73;
                                    u64 m72;
                                    u64 l7 = (u64)((u64)l5 + 0x10);
                                    for (;;) {
                                        if ((u8*)l7 == (u8*)v68) {
                                            At<u32>(frame, 0x3C) = 0x1;
                                            m73 = 0x0;
                                            m72 = v68;
                                            break;
                                        } else {
                                            u64 v69 = At<u64>((void*)l7, 0x0);
                                            if (v69 == 0) {
                                                goto tail8;
                                            } else {
                                                u64 v70 = At<u64>((void*)v69, 0x10);
                                                if (v70 != 0) {
                                                    At<u32>(frame, 0x3C) = 0x0;
                                                    At<void*>(frame, 0x28) = (u8*)v69 + 0x10;
                                                    m73 = v70;
                                                    m72 = l7;
                                                    break;
                                                } else {
                                                    goto tail8;
                                                }
                                            }
                                            tail8:;
                                            {
                                                l7 = (u64)((u64)l7 + 0x10);
                                                continue;
                                            }
                                        }
                                    }
                                    m76 = m73;
                                    m75 = m72;
                                }
                                u64 v71 = At<u64>((void*)l4, 0x20);
                                At<u64>(frame, 0x60) = l4;
                                At<u64>(frame, 0x40) = v71;
                                u64 v72 = At<u64>((void*)v71, 0x38);
                                u32 v73 = (u32)At<u8>(self, 0xD0);
                                u64 m115;
                                if (v73 == 0) {
                                    goto tail10;
                                }
                                {
                                    u32 v74 = (u32)At<u8>(self, 0xD1);
                                    if (v74 == 0) {
                                        goto tail10;
                                    }
                                    m115 = l4;
                                    goto tail11;
                                }
                                tail10:;
                                {
                                    u64 v75 = (u64)(s32)At<u32>((void*)l4, 0x38);
                                    u64 m87;
                                    u64 m108;
                                    if (!((u32)v75 != 0)) {
                                        m87 = l4;
                                        goto tail12;
                                    }
                                    {
                                        u64 v76 = At<u64>((void*)l4, 0x40);
                                        u64 t44 = (u64)(v76 + (v75 << 5));
                                        u64 m84;
                                        u64 l9 = v76;
                                        for (;;) {
                                            u64 v77 = At<u64>((void*)l9, 0x0);
                                            u64 v78 = At<u64>((void*)l9, 0x8);
                                            u64 v79 = At<u64>((void*)l9, 0x10);
                                            u64 t45 = (u64)(v77 + (u64)((s64)v79 >> 1));
                                            u64 m80;
                                            if ((((u32)v79 >> 0) & 1) == 0) {
                                                m80 = v78;
                                            } else {
                                                u64 v80 = At<u64>((void*)t45, 0x0);
                                                u64 t46 = (u64)((u8*)v80) + v78;
                                                u64 v81 = At<u64>((void*)t46, 0x0);
                                                m80 = v81;
                                            }
                                            u64 v82 = At<u64>(frame, 0x68);
                                            u64 r6 = ((u64 (*)(u64, u64))m80)(t45, v82);
                                            u64 v83 = At<u64>(frame, 0x60);
                                            if ((((u32)r6 >> 0) & 1) == 0) {
                                                m84 = v83;
                                                break;
                                            } else {
                                                if ((u64)((u64)l9 + 0x20) == t44) {
                                                    m87 = v83;
                                                    goto tail12;
                                                } else {
                                                    u64 nl9 = (u64)((u64)l9 + 0x20);
                                                    l9 = nl9;
                                                    continue;
                                                }
                                            }
                                        }
                                        m108 = m84;
                                        goto tail13;
                                    }
                                    tail12:;
                                    {
                                        u64 v84 = (u64)(s32)self->mUnkF0;
                                        u64 m101;
                                        if ((u32)v84 == 0) {
                                            m101 = m87;
                                        } else {
                                            u64 v85 = self->mUnk120;
                                            u64 t47 = (u64)(v84 << 4);
                                            u64 m94;
                                            u64 l11 = v85;
                                            u64 l12 = t47;
                                            for (;;) {
                                                u64 v86 = At<u64>((void*)l11, 0x0);
                                                u64 r7 = Fn_71000F43E0((u8*)v72 + 0x3C, v86, (frame + 0x190));
                                                if ((((u32)r7 >> 0) & 1) != 0) {
                                                    u64 v87 = At<u64>(frame, 0x60);
                                                    At<u8>(self, 0xD0) = 0x1;
                                                    u32 v88 = (u32)At<u8>(self, 0xD1);
                                                    u64 v89 = At<u64>((void*)v87, 0x30);
                                                    u32 v90 = (u32)At<u8>((void*)v89, 0x8);
                                                    u32 t48 = (u32)(v88 | v90);
                                                    At<u8>(self, 0xD1) = (u8)t48;
                                                    m94 = v87;
                                                    break;
                                                } else {
                                                    u64 v91 = At<u64>(frame, 0x60);
                                                    u64 t49 = (u64)(l12 - 0x10ull);
                                                    if (l12 != 0x10ull) {
                                                        u64 nl11 = (u64)((u64)l11 + 0x10);
                                                        u64 nl12 = t49;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        continue;
                                                    } else {
                                                        m94 = v91;
                                                        break;
                                                    }
                                                }
                                            }
                                            m101 = m94;
                                        }
                                        m108 = m101;
                                    }
                                    tail13:;
                                    m115 = m108;
                                }
                                tail11:;
                                u64 v92 = At<u64>((void*)m115, 0x30);
                                u32 v93 = (u32)At<u8>((void*)v92, 0xA);
                                u32 v94 = At<u32>(frame, 0x24);
                                u32 t50 = (u32)((v93 != 0x0u) ? v94 : 0x0u + 1);
                                f32 m169;
                                f32 m170;
                                f32 m172;
                                f32 m173;
                                f32 m174;
                                f32 m171;
                                if (((t50 >> 0) & 1) == 0) {
                                    u64 v95 = (u64)(s32)self->mUnk128;
                                    f32 m158;
                                    f32 m159;
                                    f32 m161;
                                    f32 m162;
                                    f32 m163;
                                    f32 m160;
                                    if ((u32)v95 == 0) {
                                        goto tail14;
                                    }
                                    {
                                        u64 v96 = self->mUnk158;
                                        u64 t51 = (u64)(v95 << 4);
                                        u64 l14 = v96;
                                        u64 l15 = t51;
                                        for (;;) {
                                            u64 v97 = At<u64>((void*)l14, 0x0);
                                            u64 r8 = Fn_71000F43E0((u8*)v72 + 0x3C, v97, (frame + 0x190));
                                            if ((((u32)r8 >> 0) & 1) != 0) {
                                                break;
                                            } else {
                                                u64 t52 = (u64)(l15 - 0x10ull);
                                                if (l15 != 0x10ull) {
                                                    u64 nl14 = (u64)((u64)l14 + 0x10);
                                                    u64 nl15 = t52;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    goto tail14;
                                                }
                                            }
                                        }
                                        m158 = JUNK_S(0);
                                        m159 = JUNK_S(1);
                                        m161 = JUNK_S(2);
                                        m162 = JUNK_S(3);
                                        m163 = JUNK_S(4);
                                        m160 = l2;
                                        goto tail15;
                                    }
                                    tail14:;
                                    {
                                        u64 v98 = At<u64>((void*)v72, 0x3C);
                                        u64 v99 = At<u64>(frame, 0x10);
                                        At<u64>(frame, 0x70) = v98;
                                        u32 v100 = At<u32>((void*)v72, 0x44);
                                        At<u32>(frame, 0x78) = v100;
                                        f32 r9 = Fn_71000F4670((frame + 0x190), (u8*)v72 + 0x3C, v99, (frame + 0x70));
                                        u64 xj9_0 = JUNK_X(0);
                                        f32 m129;
                                        v4f m130;
                                        v4f m131;
                                        if (!(r9 > 0.0f)) {
                                            m129 = 0.0f;
                                            m130 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj9_0), vcreate_u64(0)));
                                            m131 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj9_0), vcreate_u64(0)));
                                        } else {
                                            u64 v101 = At<u64>(frame, 0x50);
                                            u64 v102 = At<u64>(frame, 0x58);
                                            f64 v103 = At<f64>(G_71013BF2E0, 0);
                                            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), 0);
                                            v4f t54 = vcombine_f32(vget_low_f32(vmaxq_f32(t53, vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
                                            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                                            v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                                            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                                            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                                            v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
                                            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                                            f32 t62 = r9 * vgetq_lane_f32(t61, 0);
                                            m129 = t62;
                                            m130 = t61;
                                            m131 = t58;
                                        }
                                        u64 v104 = self->mUnk30;
                                        Floats4f r10 = Fn_EvaluateCurveRaw((u8*)v104 + 0x58, 0x0, m129);
                                        u32 v105 = (u32)(s8)At<u8>((void*)v104, 0x82);
                                        f32 m152;
                                        f32 m154;
                                        f32 m155;
                                        f32 m156;
                                        if (v105 == 0x1u) {
                                            f32 v106 = At<f32>((void*)v104, 0x78);
                                            f32 v107 = At<f32>((void*)v104, 0x7C);
                                            f32 t63 = v106 - r10.f0;
                                            f32 t64 = (t63 >= 0.0f) ? v106 : r10.f0;
                                            f32 t65 = t64 - v107;
                                            f32 t66 = (t65 >= 0.0f) ? v107 : t64;
                                            m152 = t66;
                                            m154 = v107;
                                            m155 = t63;
                                            m156 = JUNK_S(4);
                                        } else {
                                            f32 m146;
                                            f32 m148;
                                            f32 m149;
                                            f32 m150;
                                            if (v105 == 0x2u) {
                                                f32 v108 = At<f32>((void*)v104, 0x78);
                                                f32 v109 = At<f32>((void*)v104, 0x7C);
                                                f32 t67 = v109 - v108;
                                                f32 m141;
                                                f32 m142;
                                                f32 m143;
                                                f32 m144;
                                                if (!(t67 > 0.0f)) {
                                                    m141 = v108;
                                                    m142 = v108;
                                                    m143 = v109;
                                                    m144 = JUNK_S(4);
                                                } else {
                                                    f32 t68 = v109 + 1.1920928955078125e-07f;
                                                    f32 m137;
                                                    f32 m138;
                                                    f32 m139;
                                                    if (r10.f0 > t68) {
                                                        f32 t69 = r10.f0 - v109;
                                                        f32 t70 = t69 / t67;
                                                        u32 t71 = (u32)(t70 != t70 ? 0 : t70 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t70 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t70);
                                                        u32 t72 = (u32)(t71 + 0x1u);
                                                        f32 t73 = (f32)(s32)t72;
                                                        f32 t74 = __builtin_elementwise_fma(-(t67), t73, r10.f0);
                                                        m137 = t74;
                                                        m138 = t73;
                                                        m139 = v109;
                                                    } else {
                                                        f32 t75 = v108 + -1.1920928955078125e-07f;
                                                        f32 m134;
                                                        f32 m135;
                                                        if (!(r10.f0 < t75)) {
                                                            m134 = r10.f0;
                                                            m135 = v108;
                                                        } else {
                                                            f32 t76 = r10.f0 - v108;
                                                            f32 t77 = t76 / t67;
                                                            u32 t78 = (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77);
                                                            u32 t79 = (u32)(((s32)(t78 - 0x0u) < 0) ? -t78 : t78);
                                                            u32 t80 = (u32)(t79 + 0x1u);
                                                            f32 t81 = (f32)(s32)t80;
                                                            f32 t82 = __builtin_elementwise_fma(t67, t81, r10.f0);
                                                            m134 = t82;
                                                            m135 = t81;
                                                        }
                                                        m137 = m134;
                                                        m138 = m135;
                                                        m139 = t75;
                                                    }
                                                    m141 = m137;
                                                    m142 = m138;
                                                    m143 = m139;
                                                    m144 = t68;
                                                }
                                                m146 = m141;
                                                m148 = m142;
                                                m149 = m143;
                                                m150 = m144;
                                            } else {
                                                m146 = r10.f0;
                                                m148 = r10.f2;
                                                m149 = r10.f3;
                                                m150 = JUNK_S(4);
                                            }
                                            m152 = m146;
                                            m154 = m148;
                                            m155 = m149;
                                            m156 = m150;
                                        }
                                        u32 v110 = At<u32>(frame, 0x20);
                                        f32 t83 = ((!(m152 < l2)) ? v110 == 0x0u : 1) ? m152 : l2;
                                        At<u32>(frame, 0x20) = 0x1;
                                        f32 t84 = (t83 < m152) ? t83 : m152;
                                        m158 = m152;
                                        m159 = t83;
                                        m161 = m154;
                                        m162 = m155;
                                        m163 = m156;
                                        m160 = t84;
                                    }
                                    tail15:;
                                    m169 = m158;
                                    m170 = m159;
                                    m172 = m161;
                                    m173 = m162;
                                    m174 = m163;
                                    m171 = m160;
                                } else {
                                    m169 = JUNK_S(0);
                                    m170 = JUNK_S(1);
                                    m172 = JUNK_S(2);
                                    m173 = JUNK_S(3);
                                    m174 = JUNK_S(4);
                                    m171 = l2;
                                }
                                u8 t85 = __atomic_load_n((u8*)(G_71018C5450), __ATOMIC_ACQUIRE);
                                f32 m184;
                                f32 m185;
                                f32 m186;
                                f32 m187;
                                f32 m188;
                                if ((((u32)t85 >> 0) & 1) == 0) {
                                    u64 r11 = Fn___cxa_guard_acquire(G_71018C5450);
                                    if (!((u32)r11 == 0)) {
                                        At<u64>(G_71018C5434, 0) = 0xBF000000BF000000;
                                        At<u64>(G_71018C543C, 0) = 0x3F000000BF000000;
                                        At<u64>(G_71018C5434, 0x10) = 0x3F0000003F000000;
                                        Fn___cxa_guard_release(G_71018C5450);
                                    }
                                    m184 = JUNK_S(0);
                                    m185 = JUNK_S(1);
                                    m186 = JUNK_S(2);
                                    m187 = JUNK_S(3);
                                    m188 = JUNK_S(4);
                                } else {
                                    m184 = m169;
                                    m185 = m170;
                                    m186 = m172;
                                    m187 = m173;
                                    m188 = m174;
                                }
                                u8 t86 = __atomic_load_n((u8*)(G_71018C5468), __ATOMIC_ACQUIRE);
                                f32 m196;
                                f32 m197;
                                f32 m198;
                                f32 m199;
                                f32 m200;
                                if ((((u32)t86 >> 0) & 1) == 0) {
                                    u64 r13 = Fn___cxa_guard_acquire(G_71018C5468);
                                    if (!((u32)r13 == 0)) {
                                        At<u64>(G_71018C5458, 0) = 0x3F8000003F800000;
                                        At<u32>(G_71018C5458, 0x8) = 0x3F800000;
                                        Fn___cxa_guard_release(G_71018C5468);
                                    }
                                    m196 = JUNK_S(0);
                                    m197 = JUNK_S(1);
                                    m198 = JUNK_S(2);
                                    m199 = JUNK_S(3);
                                    m200 = JUNK_S(4);
                                } else {
                                    m196 = m184;
                                    m197 = m185;
                                    m198 = m186;
                                    m199 = m187;
                                    m200 = m188;
                                }
                                u64 v111 = At<u64>(frame, 0x40);
                                u64 v112 = At<u64>(frame, 0x68);
                                new ((frame + 0xCC)) Result(Fn_71002228A0(v111, v112, 0xFFFFFFFF));
                                u32 v113 = (u32)At<u8>(frame, 0xE4);
                                f32 m207;
                                f32 m210;
                                f32 m206;
                                f32 m208;
                                f32 m209;
                                f32 m211;
                                if (v113 == 0) {
                                    f32 v114 = At<f32>((void*)v72, 0x44);
                                    f32 v115 = At<f32>(G_71018C5434, 0);
                                    f32 v116 = At<f32>(G_71018C5434, 0x4);
                                    f32 v117 = At<f32>((void*)v72, 0x3C);
                                    f32 v118 = At<f32>((void*)v72, 0x40);
                                    f32 t87 = v116 + v118;
                                    f32 v119 = At<f32>(G_71018C5434, 0x8);
                                    f32 v120 = At<f32>(G_71018C5440, 0);
                                    f32 t88 = v115 + v117;
                                    f32 t89 = v117 + v120;
                                    f32 v121 = At<f32>(G_71018C5434, 0x10);
                                    f32 v122 = At<f32>(G_71018C5448, 0);
                                    f32 t90 = v119 + v114;
                                    f32 t91 = v114 + v122;
                                    f32 t92 = v118 + v121;
                                    m207 = t87;
                                    m210 = t92;
                                    m206 = t88;
                                    m208 = t90;
                                    m209 = t89;
                                    m211 = t91;
                                } else {
                                    u64 v123 = At<u64>(frame, 0xCC);
                                    u64 v124 = At<u64>(frame, 0xD4);
                                    At<u64>(frame, 0xB0) = v123;
                                    At<u64>(frame, 0xB8) = v124;
                                    u64 v125 = At<u64>(frame, 0xDC);
                                    f32 v126 = At<f32>(frame, 0xB0);
                                    f32 v127 = At<f32>(frame, 0xB4);
                                    At<u64>(frame, 0xC0) = v125;
                                    f32 v128 = At<f32>(frame, 0xB8);
                                    f32 v129 = At<f32>(frame, 0xBC);
                                    f32 v130 = At<f32>(frame, 0xC0);
                                    f32 v131 = At<f32>(frame, 0xC4);
                                    m207 = v127;
                                    m210 = v130;
                                    m206 = v126;
                                    m208 = v128;
                                    m209 = v129;
                                    m211 = v131;
                                }
                                f32 v132 = At<f32>(G_71018C5458, 0x8);
                                f32 v133 = At<f32>(G_71018C5458, 0);
                                f32 v134 = At<f32>(G_71018C545C, 0);
                                f32 t93 = m207 - v134;
                                f32 t94 = m210 + v134;
                                u64 v135 = (u64)(s32)At<u32>(frame, 0xE8);
                                f32 t95 = m206 - v133;
                                f32 t96 = m208 - v132;
                                f32 t97 = m209 + v133;
                                f32 t98 = m211 + v132;
                                At<f32>(frame, 0xB0) = t95;
                                At<f32>(frame, 0xB4) = t93;
                                At<f32>(frame, 0xB8) = t96;
                                At<f32>(frame, 0xBC) = t97;
                                At<f32>(frame, 0xC0) = t94;
                                At<f32>(frame, 0xC4) = t98;
                                f32 m537;
                                f32 m538;
                                f32 m539;
                                f32 m540;
                                if ((u32)v135 == 0) {
                                    m537 = t94;
                                    m538 = t98;
                                    m539 = v133;
                                    m540 = v134;
                                } else {
                                    u64 v136 = At<u64>(frame, 0x188);
                                    u64 t99 = (u64)(v136 + (v135 << 2));
                                    f32 m522;
                                    f32 m523;
                                    f32 m524;
                                    f32 m525;
                                    f32 l16 = t95;
                                    f32 l17 = t93;
                                    f32 l18 = t96;
                                    f32 l19 = t97;
                                    f32 l20 = t94;
                                    f32 l21 = t98;
                                    f32 l22 = v133;
                                    f32 l23 = v134;
                                    u64 l24 = v136;
                                    u64 l25 = 0x749749F1;
                                    for (;;) {
                                        u32 v137 = At<u32>((void*)l24, 0x0);
                                        f32 m508;
                                        f32 m509;
                                        f32 m510;
                                        f32 m511;
                                        u64 m515;
                                        if ((u32)(v137 + 0x1u) == 0) {
                                            m508 = l20;
                                            m509 = l21;
                                            m510 = l22;
                                            m511 = l23;
                                            m515 = l25;
                                        } else {
                                            u64 t100 = (u64)((u64)v137 & 0x1FFFFull);
                                            u64 t102 = (u64)&((Elem10*)((u8*)v5 + 0x570160))[t100];
                                            u64 v138 = At<u64>((void*)t102, 0x0);
                                            f32 m494;
                                            f32 m495;
                                            f32 m496;
                                            f32 m497;
                                            u64 m501;
                                            if (v138 == 0) {
                                                m494 = l20;
                                                m495 = l21;
                                                m496 = l22;
                                                m497 = l23;
                                                m501 = l25;
                                            } else {
                                                u32 v139 = At<u32>((void*)v138, 0x18);
                                                f32 m480;
                                                f32 m481;
                                                f32 m482;
                                                f32 m483;
                                                u64 m487;
                                                if (v139 != v137) {
                                                    m480 = l20;
                                                    m481 = l21;
                                                    m482 = l22;
                                                    m483 = l23;
                                                    m487 = l25;
                                                } else {
                                                    u32 v140 = (u32)At<u8>((void*)v138, 0x1C);
                                                    u32 t103 = (u32)(v140 & 0x6u);
                                                    f32 m466;
                                                    f32 m467;
                                                    f32 m468;
                                                    f32 m469;
                                                    u64 m473;
                                                    if (t103 != 0x2u) {
                                                        m466 = l20;
                                                        m467 = l21;
                                                        m468 = l22;
                                                        m469 = l23;
                                                        m473 = l25;
                                                    } else {
                                                        u64 v141 = At<u64>((void*)v138, 0x0);
                                                        u64 v142 = At<u64>((void*)v141, 0x10);
                                                        u64 r16 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v142)(v138, l16, l17, l18, l19, l20, l21, l22, l23);
                                                        f32 m453;
                                                        f32 m454;
                                                        u64 m459;
                                                        if ((u32)r16 == (u32)l25) {
                                                            u64 v143 = At<u64>((void*)v138, 0x38);
                                                            Fn_memcpy((frame + 0x70), v143, 0x30);
                                                            u64 v144 = (u64)(s32)At<u32>((void*)v138, 0xE8);
                                                            At<u32>(frame, 0xA8) = 0x3F800000;
                                                            u64 v145 = At<u64>(G_71013D07D8, 0);
                                                            At<u64>(frame, 0xA0) = v145;
                                                            u64 v146 = At<u64>((void*)v138, 0xF0);
                                                            u64 m218;
                                                            u64 m226;
                                                            if ((u32)v144 == 0) {
                                                                m218 = v146;
                                                                goto tail16;
                                                            }
                                                            {
                                                                u64 t104 = (u64)(v144 << 2);
                                                                u64 l26 = v146;
                                                                u64 l27 = t104;
                                                                for (;;) {
                                                                    u32 v147 = At<u32>((void*)l26, 0x0);
                                                                    if (v147 == 0x21C57D2Bu) {
                                                                        m218 = l26;
                                                                        goto tail16;
                                                                    } else {
                                                                        u64 t105 = (u64)(l27 - 0x4ull);
                                                                        if (l27 != 0x4ull) {
                                                                            u64 nl26 = (u64)((u64)l26 + 0x4);
                                                                            u64 nl27 = t105;
                                                                            l26 = nl26;
                                                                            l27 = nl27;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m226 = (u64)(u64)G_71013CE3C0;
                                                                goto tail17;
                                                            }
                                                            tail16:;
                                                            {
                                                                u64 t106 = (u64)&((f32*)(v146))[v144];
                                                                u64 m221;
                                                                if (m218 == t106) {
                                                                    m221 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v148 = At<u64>((void*)v138, 0xB0);
                                                                    u64 t107 = (u64)(m218 - v146);
                                                                    u64 t108 = (u64)(v148 + t107);
                                                                    m221 = t108;
                                                                }
                                                                m226 = m221;
                                                            }
                                                            tail17:;
                                                            u32 v149 = At<u32>((void*)m226, 0x0);
                                                            u32 m246;
                                                            if (!((u32)(v149 + 0x1u) == 0)) {
                                                                m246 = v149;
                                                                goto tail18;
                                                            }
                                                            {
                                                                u64 v150 = At<u64>((void*)v138, 0xD0);
                                                                u64 v151 = (u64)(s32)At<u32>((void*)v138, 0xC8);
                                                                u64 m230;
                                                                u64 m241;
                                                                if ((u32)v151 == 0) {
                                                                    m230 = v150;
                                                                    goto tail19;
                                                                }
                                                                {
                                                                    u64 t109 = (u64)(v151 << 2);
                                                                    u64 l28 = v150;
                                                                    u64 l29 = t109;
                                                                    for (;;) {
                                                                        u32 v152 = At<u32>((void*)l28, 0x0);
                                                                        if (v152 == 0xFBBDACDu) {
                                                                            m230 = l28;
                                                                            goto tail19;
                                                                        } else {
                                                                            u64 t110 = (u64)(l29 - 0x4ull);
                                                                            if (l29 != 0x4ull) {
                                                                                u64 nl28 = (u64)((u64)l28 + 0x4);
                                                                                u64 nl29 = t110;
                                                                                l28 = nl28;
                                                                                l29 = nl29;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    m241 = (u64)(u64)G_71013CE3C0;
                                                                    goto tail20;
                                                                }
                                                                tail19:;
                                                                {
                                                                    u64 t111 = (u64)(v150 + (v151 << 2));
                                                                    u64 m235;
                                                                    if ((u8*)m230 == (u8*)t111) {
                                                                        m235 = (u64)(u64)G_71013CE3C0;
                                                                    } else {
                                                                        u64 v153 = At<u64>((void*)v138, 0xB0);
                                                                        u64 t112 = (u64)(m230 - v150);
                                                                        u64 t113 = (u64)(v153 + t112);
                                                                        m235 = t113;
                                                                    }
                                                                    m241 = m235;
                                                                }
                                                                tail20:;
                                                                u32 v154 = At<u32>((void*)m241, 0x0);
                                                                if ((u32)(v154 + 0x1u) != 0) {
                                                                    m246 = v154;
                                                                    goto tail18;
                                                                }
                                                                goto tail21;
                                                            }
                                                            tail18:;
                                                            {
                                                                u32 t114 = (u32)(m246 & 0x1FFFFu);
                                                                u64 t115 = (u64)(((u64)t114 & 0xFFFFFFFF) << 4);
                                                                u64 t116 = (u64)((u8*)v5 + 0x570160) + t115;
                                                                u64 v155 = At<u64>((void*)t116, 0x0);
                                                                if (!(v155 == 0)) {
                                                                    u32 v156 = At<u32>((void*)v155, 0x18);
                                                                    if (!(v156 != m246)) {
                                                                        u32 v157 = (u32)At<u8>((void*)v155, 0x1C);
                                                                        u32 t117 = (u32)(v157 & 0x6u);
                                                                        if (!(t117 != 0x2u)) {
                                                                            u64 v158 = At<u64>((void*)v155, 0x0);
                                                                            u64 v159 = At<u64>((void*)v158, 0x18);
                                                                            u64 r18 = ((u64 (*)(u64))v159)(v155);
                                                                            if (!((u32)r18 != 0xFBBDACDu)) {
                                                                                u64 v160 = At<u64>((void*)v155, 0x0);
                                                                                u64 v161 = At<u64>(frame, 0x68);
                                                                                u64 v162 = At<u64>((void*)v160, 0x80);
                                                                                u64 r19 = ((u64 (*)(u64, u64))v162)(v155, v161);
                                                                                if (!(r19 == 0)) {
                                                                                    u64 v163 = At<u64>((void*)r19, 0x168);
                                                                                    u64 v164 = At<u64>((void*)v163, 0x0);
                                                                                    u64 v165 = At<u64>((void*)v164, 0x20);
                                                                                    u64 r20 = ((u64 (*)(u64))v165)(v163);
                                                                                    if (!((u32)r20 != 0x1u)) {
                                                                                        u64 v166 = At<u64>((void*)r19, 0x168);
                                                                                        u32 v167 = (u32)At<u8>((void*)v166, 0x40);
                                                                                        u64 v168 = At<u64>((void*)v138, 0x38);
                                                                                        u64 t118 = (u64)((v167 == 0x0u) ? (u64)((u64)v166 + 0x48) : (u64)((u64)v166 + 0x38));
                                                                                        u64 v169 = At<u64>((void*)t118, 0x0);
                                                                                        u64 v170 = At<u64>((void*)v168, 0x20);
                                                                                        u64 v171 = At<u64>((void*)v168, 0x28);
                                                                                        u64 v172 = At<u64>((void*)v168, 0x0);
                                                                                        u64 v173 = At<u64>((void*)v168, 0x8);
                                                                                        u64 v174 = At<u64>((void*)v168, 0x10);
                                                                                        u64 v175 = At<u64>((void*)v168, 0x18);
                                                                                        u64 v176 = At<u64>((void*)v169, 0x48);
                                                                                        v4f t119 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 3);
                                                                                        v4f t120 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v172), vcreate_u64(v173))), 3);
                                                                                        u32 v177 = At<u32>((void*)v176, 0x38);
                                                                                        v4f t121 = vsetq_lane_f32(vgetq_lane_f32(t119, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                                                        v4f t122 = vsetq_lane_f32(vgetq_lane_f32(t120, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                                                        v4f t123 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v170), vcreate_u64(v171))), 3);
                                                                                        v4f t124 = vsetq_lane_f32(vgetq_lane_f32(t123, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                                                        u64 v178 = At<u64>((void*)v176, 0x0);
                                                                                        u64 v179 = At<u64>((void*)v176, 0x8);
                                                                                        u64 v180 = At<u64>((void*)v176, 0x10);
                                                                                        u64 v181 = At<u64>((void*)v176, 0x18);
                                                                                        v4f t125 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v178), vcreate_u64(v179))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v172), vcreate_u64(v173))), 0);
                                                                                        v4f t126 = vfmaq_laneq_f32(t125, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v180), vcreate_u64(v181))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v172), vcreate_u64(v173))), 1);
                                                                                        v4f t127 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v178), vcreate_u64(v179))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 0);
                                                                                        v4f t128 = vfmaq_laneq_f32(t127, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v180), vcreate_u64(v181))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 1);
                                                                                        v4f t129 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v178), vcreate_u64(v179))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v170), vcreate_u64(v171))), 0);
                                                                                        v4f t130 = vfmaq_laneq_f32(t129, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v180), vcreate_u64(v181))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v170), vcreate_u64(v171))), 1);
                                                                                        u64 v182 = At<u64>((void*)v176, 0x20);
                                                                                        u64 v183 = At<u64>((void*)v176, 0x28);
                                                                                        u64 v184 = At<u64>((void*)v176, 0x30);
                                                                                        At<u32>(frame, 0xA8) = v177;
                                                                                        At<u64>(frame, 0xA0) = v184;
                                                                                        v4f t131 = vfmaq_laneq_f32(t126, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v172), vcreate_u64(v173))), 2);
                                                                                        v4f t132 = vfmaq_laneq_f32(t128, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 2);
                                                                                        v4f t133 = vfmaq_laneq_f32(t130, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v170), vcreate_u64(v171))), 2);
                                                                                        v4f t134 = vaddq_f32(t122, t131);
                                                                                        v4f t135 = vaddq_f32(t121, t132);
                                                                                        v4f t136 = vaddq_f32(t124, t133);
                                                                                        At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t134), 0);
                                                                                        At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t134), 1);
                                                                                        At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 0);
                                                                                        At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 1);
                                                                                        At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 0);
                                                                                        At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 1);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            tail21:;
                                                            u64 r21 = Fn_71000F3EBC((frame + 0x70), (frame + 0xB0));
                                                            f32 m441;
                                                            f32 m442;
                                                            if ((((u32)r21 >> 0) & 1) == 0) {
                                                                m441 = JUNK_S(4);
                                                                m442 = JUNK_S(5);
                                                            } else {
                                                                self->mUnkD2 = 0x1;
                                                                u32 v185 = At<u32>(frame, 0x4C);
                                                                f32 m429;
                                                                f32 m430;
                                                                if (v185 == 0) {
                                                                    m429 = JUNK_S(4);
                                                                    m430 = JUNK_S(5);
                                                                } else {
                                                                    u64 v186 = At<u64>(frame, 0x60);
                                                                    u64 v187 = At<u64>((void*)v186, 0x30);
                                                                    u32 v188 = (u32)At<u8>((void*)v187, 0x9);
                                                                    f32 m417;
                                                                    f32 m418;
                                                                    if (v188 == 0) {
                                                                        m417 = JUNK_S(4);
                                                                        m418 = JUNK_S(5);
                                                                    } else {
                                                                        u64 v189 = At<u64>(frame, 0x60);
                                                                        u64 v190 = At<u64>(frame, 0x30);
                                                                        u32 v191 = At<u32>((void*)v189, 0x48);
                                                                        u32 v192 = At<u32>((void*)v190, 0x7AC);
                                                                        f32 m405;
                                                                        f32 m406;
                                                                        if (v191 >= v192) {
                                                                            m405 = JUNK_S(4);
                                                                            m406 = JUNK_S(5);
                                                                        } else {
                                                                            u64 v193 = At<u64>(frame, 0x30);
                                                                            u64 v194 = self->mUnk20;
                                                                            u64 v195 = At<u64>(frame, 0x60);
                                                                            u64 v196 = At<u64>((void*)v193, 0xE8);
                                                                            u64 v197 = At<u64>((void*)v194, 0x90);
                                                                            u64 v198 = At<u64>((void*)v196, 0x0);
                                                                            u32 v199 = At<u32>((void*)v197, 0xC);
                                                                            u32 v200 = At<u32>((void*)v198, 0xC);
                                                                            u64 m341;
                                                                            u64 m342;
                                                                            if (v199 != v200) {
                                                                                u32 v201 = self->mUnk184;
                                                                                u64 m329;
                                                                                u64 m335;
                                                                                u64 m336;
                                                                                if ((u32)(v201 + 0x1u) == 0) {
                                                                                    m329 = v195;
                                                                                    goto tail22;
                                                                                }
                                                                                {
                                                                                    u64 t137 = (u64)((u64)v201 & 0x1FFFFull);
                                                                                    u64 t139 = (u64)&((Elem10*)((u8*)v5 + 0x570160))[t137];
                                                                                    u64 v202 = At<u64>((void*)t139, 0x0);
                                                                                    if (v202 == 0) {
                                                                                        m329 = v195;
                                                                                        goto tail22;
                                                                                    }
                                                                                    u32 v203 = At<u32>((void*)v202, 0x18);
                                                                                    if (v203 != v201) {
                                                                                        m329 = v195;
                                                                                        goto tail22;
                                                                                    }
                                                                                    u32 v204 = (u32)At<u8>((void*)v202, 0x1C);
                                                                                    u32 t140 = (u32)(v204 & 0x6u);
                                                                                    if (t140 != 0x2u) {
                                                                                        m329 = v195;
                                                                                        goto tail22;
                                                                                    }
                                                                                    u64 v205 = At<u64>((void*)v202, 0x0);
                                                                                    u64 v206 = At<u64>((void*)v205, 0x10);
                                                                                    u64 r22 = ((u64 (*)(u64))v206)(v202);
                                                                                    u64 v207 = At<u64>(frame, 0x60);
                                                                                    if (!((u32)r22 == 0x3984067Fu)) {
                                                                                        m329 = v207;
                                                                                        goto tail22;
                                                                                    }
                                                                                    m335 = v207;
                                                                                    m336 = v202;
                                                                                    goto tail24;
                                                                                }
                                                                                tail22:;
                                                                                {
                                                                                    m335 = m329;
                                                                                    m336 = 0x0;
                                                                                }
                                                                                tail24:;
                                                                                m341 = m335;
                                                                                m342 = m336;
                                                                            } else {
                                                                                m341 = v195;
                                                                                m342 = (u64)(u64)self;
                                                                            }
                                                                            u64 v208 = (u64)(s32)At<u32>((void*)m341, 0x38);
                                                                            u64 m357;
                                                                            if ((u32)v208 != 0) {
                                                                                u64 v209 = At<u64>((void*)m341, 0x40);
                                                                                u64 t141 = (u64)(v209 + (v208 << 5));
                                                                                At<u64>(frame, 0x8) = t141;
                                                                                u64 m352;
                                                                                u64 l31 = v209;
                                                                                for (;;) {
                                                                                    u64 v210 = At<u64>((void*)l31, 0x0);
                                                                                    u64 v211 = At<u64>((void*)l31, 0x8);
                                                                                    u64 v212 = At<u64>((void*)l31, 0x10);
                                                                                    u64 t142 = (u64)(v210 + (u64)((s64)v212 >> 1));
                                                                                    u64 m345;
                                                                                    if ((((u32)v212 >> 0) & 1) == 0) {
                                                                                        m345 = v211;
                                                                                    } else {
                                                                                        u64 v213 = At<u64>((void*)t142, 0x0);
                                                                                        u64 t143 = (u64)((u8*)v213) + v211;
                                                                                        u64 v214 = At<u64>((void*)t143, 0x0);
                                                                                        m345 = v214;
                                                                                    }
                                                                                    u64 v215 = At<u64>(frame, 0x68);
                                                                                    u64 r23 = ((u64 (*)(u64, u64))m345)(t142, v215);
                                                                                    if ((((u32)r23 >> 0) & 1) == 0) {
                                                                                        u64 v216 = At<u64>(frame, 0x60);
                                                                                        u64 v217 = At<u64>(frame, 0x68);
                                                                                        u64 v218 = At<u64>((void*)v216, 0x20);
                                                                                        new ((frame + 0x1D8)) Result(Fn_7100198C50(v217, v218));
                                                                                        u32 v219 = (u32)At<u8>(frame, 0x1DC);
                                                                                        u64 v220 = At<u64>((void*)v218, 0x90);
                                                                                        u64 t144 = (u64)((v219 == 0x0u) ? (u64)((u64)v220 + 0xC) : (u64)(u64)((frame + 0x1D8)));
                                                                                        u64 v221 = self->mUnk20;
                                                                                        u32 v222 = At<u32>((void*)t144, 0x0);
                                                                                        u64 v223 = At<u64>((void*)v221, 0x90);
                                                                                        u32 v224 = At<u32>((void*)v223, 0xC);
                                                                                        if (v224 == v222) {
                                                                                            m352 = (u64)(u64)self;
                                                                                            break;
                                                                                        } else {
                                                                                            u32 v225 = self->mUnk184;
                                                                                            if ((u32)(v225 + 0x1u) == 0) {
                                                                                                goto tail25;
                                                                                            } else {
                                                                                                u64 t145 = (u64)((u64)v225 & 0x1FFFFull);
                                                                                                u64 t147 = (u64)&((Elem10*)((u8*)v5 + 0x570160))[t145];
                                                                                                u64 v226 = At<u64>((void*)t147, 0x0);
                                                                                                if (v226 == 0) {
                                                                                                    goto tail25;
                                                                                                } else {
                                                                                                    u32 v227 = At<u32>((void*)v226, 0x18);
                                                                                                    if (v227 != v225) {
                                                                                                        goto tail25;
                                                                                                    } else {
                                                                                                        u32 v228 = (u32)At<u8>((void*)v226, 0x1C);
                                                                                                        u32 t148 = (u32)(v228 & 0x6u);
                                                                                                        if (t148 != 0x2u) {
                                                                                                            goto tail25;
                                                                                                        } else {
                                                                                                            u64 v229 = At<u64>((void*)v226, 0x0);
                                                                                                            u64 v230 = At<u64>((void*)v229, 0x10);
                                                                                                            u64 r25 = ((u64 (*)(u64))v230)(v226);
                                                                                                            if ((u32)r25 == 0x3984067Fu) {
                                                                                                                m352 = v226;
                                                                                                                break;
                                                                                                            } else {
                                                                                                                goto tail25;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            tail25:;
                                                                                            {
                                                                                                m352 = 0x0;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    } else {
                                                                                        u64 v231 = At<u64>(frame, 0x8);
                                                                                        if ((u64)((u64)l31 + 0x20) != v231) {
                                                                                            u64 nl31 = (u64)((u64)l31 + 0x20);
                                                                                            l31 = nl31;
                                                                                            continue;
                                                                                        } else {
                                                                                            m352 = m342;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                m357 = m352;
                                                                            } else {
                                                                                m357 = m342;
                                                                            }
                                                                            u64 v232 = At<u64>(frame, 0x68);
                                                                            u64 v233 = At<u64>(frame, 0x40);
                                                                            u64 r26 = Fn_71000F4770(v232, v233, 0xFFFFFFFF);
                                                                            f32 m396;
                                                                            f32 m397;
                                                                            f32 m387;
                                                                            f32 m388;
                                                                            if ((m357 == 0) || (r26 == 0)) {
                                                                                m396 = JUNK_S(4);
                                                                                m397 = JUNK_S(5);
                                                                            } else {
                                                                                u64 v234 = At<u64>((void*)m357, 0x20);
                                                                                u64 v235 = At<u64>((void*)v234, 0x38);
                                                                                f32 v236 = At<f32>((void*)v235, 0x8);
                                                                                f32 v237 = At<f32>((void*)v235, 0x3C);
                                                                                f32 t149 = v236 * 4.0f;
                                                                                f32 t150 = t149 + v237;
                                                                                f32 t151 = t150 - v237;
                                                                                u32 t152 = __builtin_bit_cast(u32, t151);
                                                                                v4f m370;
                                                                                f32 m368;
                                                                                f32 m371;
                                                                                u64 m374;
                                                                                if ((u32)(0x7F800000u & (u32)~t152) == 0) {
                                                                                    u64 v238 = At<u64>(frame, 0x60);
                                                                                    m370 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                    m368 = 0.0f;
                                                                                    m371 = 0.0f;
                                                                                    m374 = v238;
                                                                                } else {
                                                                                    f32 v239 = At<f32>((void*)v235, 0x28);
                                                                                    f32 t153 = v239 * 4.0f;
                                                                                    f32 v240 = At<f32>((void*)v235, 0x44);
                                                                                    f32 t154 = t153 + v240;
                                                                                    f32 t155 = t154 - v240;
                                                                                    u32 t156 = __builtin_bit_cast(u32, t155);
                                                                                    u64 v241 = At<u64>(frame, 0x60);
                                                                                    v4f m366;
                                                                                    f32 m364;
                                                                                    f32 m367;
                                                                                    if ((u32)(0x7F800000u & (u32)~t156) == 0) {
                                                                                        m366 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                        m364 = 0.0f;
                                                                                        m367 = 0.0f;
                                                                                    } else {
                                                                                        f32 t157 = __builtin_elementwise_fma(t151, t151, 0.0f);
                                                                                        f32 t158 = __builtin_elementwise_fma(t155, t155, t157);
                                                                                        v4f m362;
                                                                                        f32 m360;
                                                                                        f32 m363;
                                                                                        if (!(t158 >= v65)) {
                                                                                            m362 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                            m360 = 0.0f;
                                                                                            m363 = 0.0f;
                                                                                        } else {
                                                                                            v4f t159 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t151, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                            f64 t160 = __builtin_bit_cast(f64, (u64)t156);
                                                                                            v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
                                                                                            v4f t162 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t160, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t159), 1));
                                                                                            v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t160, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t160, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                            v4f t164 = vcombine_f32(vget_low_f32(vaddq_f32(t163, t161)), vdup_n_f32(0));
                                                                                            v4f t165 = vcombine_f32(vpadd_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                                                                                            v4f t166 = vcombine_f32(vrsqrte_f32(vget_low_f32(t165)), vdup_n_f32(0));
                                                                                            v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
                                                                                            v4f t168 = vcombine_f32(vrsqrts_f32(vget_low_f32(t165), vget_low_f32(t167)), vdup_n_f32(0));
                                                                                            v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
                                                                                            v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t169), vget_low_f32(t169)), vdup_n_f32(0));
                                                                                            v4f t171 = vcombine_f32(vrsqrts_f32(vget_low_f32(t165), vget_low_f32(t170)), vdup_n_f32(0));
                                                                                            v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t169), vget_low_f32(t171)), vdup_n_f32(0));
                                                                                            v4f t173 = vmulxq_laneq_f32(t162, t172, 0);
                                                                                            f32 t174 = vgetq_lane_f32(t173, 2);
                                                                                            f32 t175 = vgetq_lane_f32(t173, 1);
                                                                                            m362 = t173;
                                                                                            m360 = t175;
                                                                                            m363 = t174;
                                                                                        }
                                                                                        m366 = m362;
                                                                                        m364 = m360;
                                                                                        m367 = m363;
                                                                                    }
                                                                                    m370 = m366;
                                                                                    m368 = m364;
                                                                                    m371 = m367;
                                                                                    m374 = v241;
                                                                                }
                                                                                u64 v242 = self->mUnk30;
                                                                                f32 v243 = At<f32>((void*)r26, 0x24);
                                                                                f32 v244 = At<f32>((void*)v242, 0xBC);
                                                                                f32 t176 = vgetq_lane_f32(m370, 0) * v244;
                                                                                f32 t177 = m368 * v244;
                                                                                f32 t178 = m371 * v244;
                                                                                f32 t179 = t176 * v243;
                                                                                f32 t180 = t178 * v243;
                                                                                f32 t181 = t177 * v243;
                                                                                f32 t182 = __builtin_fabsf(t179);
                                                                                f32 m380;
                                                                                f32 m381;
                                                                                if (!(t182 < 1.1920928955078125e-07f)) {
                                                                                    goto tail28;
                                                                                }
                                                                                {
                                                                                    f32 t183 = __builtin_fabsf(t181);
                                                                                    if (!(t183 < 1.1920928955078125e-07f)) {
                                                                                        goto tail28;
                                                                                    }
                                                                                    f32 t184 = __builtin_fabsf(t180);
                                                                                    if (!(t184 < 1.1920928955078125e-07f)) {
                                                                                        goto tail28;
                                                                                    }
                                                                                    m380 = t177;
                                                                                    m381 = v243;
                                                                                    goto tail30;
                                                                                }
                                                                                tail28:;
                                                                                {
                                                                                    f32 v245 = At<f32>((void*)r26, 0xB4);
                                                                                    f32 v246 = At<f32>((void*)r26, 0xB8);
                                                                                    f32 t185 = t181 + v246;
                                                                                    f32 v247 = At<f32>((void*)r26, 0xBC);
                                                                                    u64 v248 = At<u64>((void*)r26, 0x18);
                                                                                    u64 t186 = (u64)(v248 | 0x400ull);
                                                                                    f32 t187 = t179 + v245;
                                                                                    f32 t188 = t180 + v247;
                                                                                    At<u64>((void*)r26, 0x18) = t186;
                                                                                    At<f32>((void*)r26, 0xB4) = t187;
                                                                                    At<f32>((void*)r26, 0xB8) = t185;
                                                                                    At<f32>((void*)r26, 0xBC) = t188;
                                                                                    m380 = v246;
                                                                                    m381 = v247;
                                                                                }
                                                                                tail30:;
                                                                                u64 v249 = At<u64>(frame, 0x30);
                                                                                u32 v250 = At<u32>((void*)v249, 0x7AC);
                                                                                At<u32>((void*)m374, 0x48) = v250;
                                                                                m387 = m380;
                                                                                m388 = m381;
                                                                                m396 = m387;
                                                                                m397 = m388;
                                                                            }
                                                                            m405 = m396;
                                                                            m406 = m397;
                                                                        }
                                                                        m417 = m405;
                                                                        m418 = m406;
                                                                    }
                                                                    m429 = m417;
                                                                    m430 = m418;
                                                                }
                                                                m441 = m429;
                                                                m442 = m430;
                                                            }
                                                            m453 = m441;
                                                            m454 = m442;
                                                            m459 = 0x749749F1;
                                                        } else {
                                                            m453 = JUNK_S(4);
                                                            m454 = JUNK_S(5);
                                                            m459 = l25;
                                                        }
                                                        m466 = m453;
                                                        m467 = m454;
                                                        m468 = JUNK_S(6);
                                                        m469 = JUNK_S(7);
                                                        m473 = m459;
                                                    }
                                                    m480 = m466;
                                                    m481 = m467;
                                                    m482 = m468;
                                                    m483 = m469;
                                                    m487 = m473;
                                                }
                                                m494 = m480;
                                                m495 = m481;
                                                m496 = m482;
                                                m497 = m483;
                                                m501 = m487;
                                            }
                                            m508 = m494;
                                            m509 = m495;
                                            m510 = m496;
                                            m511 = m497;
                                            m515 = m501;
                                        }
                                        if ((u64)((u64)l24 + 0x4) != t99) {
                                            f32 nl20 = m508;
                                            f32 nl21 = m509;
                                            f32 nl22 = m510;
                                            f32 nl23 = m511;
                                            u64 nl24 = (u64)((u64)l24 + 0x4);
                                            u64 nl25 = m515;
                                            l20 = nl20;
                                            l21 = nl21;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            m522 = m508;
                                            m523 = m509;
                                            m524 = m510;
                                            m525 = m511;
                                            break;
                                        }
                                    }
                                    m537 = m522;
                                    m538 = m523;
                                    m539 = m524;
                                    m540 = m525;
                                }
                                u32 v251 = At<u32>(frame, 0x3C);
                                if (((v251 >> 0) & 1) == 0) {
                                    f32 nl2 = m171;
                                    u64 nl4 = m76;
                                    u64 nl5 = m75;
                                    l2 = nl2;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m551 = m171;
                                    m555 = m537;
                                    m556 = m538;
                                    m557 = m539;
                                    m558 = m540;
                                    break;
                                }
                            }
                            u64 v252 = At<u64>(frame, 0x30);
                            u32 v253 = At<u32>(frame, 0x20);
                            if (v253 != 0) {
                                m572 = m551;
                                m577 = m555;
                                m578 = m556;
                                m579 = m557;
                                m580 = m558;
                                m586 = v252;
                                break;
                            } else {
                                m597 = m555;
                                m598 = m556;
                                m599 = m557;
                                m600 = m558;
                                m608 = v252;
                                goto tail6;
                            }
                        } else {
                            goto tail7;
                        }
                    }
                    tail7:;
                    {
                        u64 t189 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = t189;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m597 = JUNK_S(4);
                            m598 = JUNK_S(5);
                            m599 = JUNK_S(6);
                            m600 = JUNK_S(7);
                            m608 = (u64)((u64)a1 + 0x6F0178);
                            goto tail6;
                        }
                    }
                }
                m615 = m572;
                m620 = m577;
                m621 = m578;
                m622 = m579;
                m623 = m580;
                m631 = m586;
                goto tail32;
            }
            tail6:;
            {
                m615 = 0.0f;
                m620 = m597;
                m621 = m598;
                m622 = m599;
                m623 = m600;
                m631 = m608;
            }
            tail32:;
            u64 v254 = At<u64>(frame, 0x180);
            self->mUnk160 = m615;
            u64 m659;
            f32 m655;
            f32 m656;
            f32 m657;
            f32 m658;
            if (v254 == 0) {
                m659 = v254;
                m655 = m620;
                m656 = m621;
                m657 = m622;
                m658 = m623;
            } else {
                u64 v255 = At<u64>(G_710182C348, 0x10);
                u64 v256 = At<u64>(G_710182C348, 0);
                u64 t190 = (u64)(v254 - v256);
                u64 t191 = (u64)(t190 >> 17);
                u64 t192 = (u64)(t191 & 0x7FFFFFFFFFF8ull);
                u64 t193 = (u64)((u8*)v255) + t192;
                u64 v257 = At<u64>((void*)t193, 0x0);
                u64 v258 = At<u64>(G_710182C348, 0x20);
                u64 t194 = (u64)((v257 == 0x0ull) ? v258 : v257);
                u64 m646;
                f32 m641;
                f32 m642;
                f32 m643;
                f32 m644;
                if (t194 == 0) {
                    m646 = v254;
                    m641 = m620;
                    m642 = m621;
                    m643 = m622;
                    m644 = m623;
                } else {
                    u64 v259 = At<u64>((void*)t194, 0x0);
                    u64 v260 = At<u64>((void*)v259, 0x30);
                    Pair2 p27 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v260)(t194, v254, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m620, m621, m622, m623);
                    u64 y27 = p27.y;
                    m646 = y27;
                    m641 = JUNK_S(4);
                    m642 = JUNK_S(5);
                    m643 = JUNK_S(6);
                    m644 = JUNK_S(7);
                }
                m659 = m646;
                m655 = m641;
                m656 = m642;
                m657 = m643;
                m658 = m644;
            }
            m676 = m659;
            m670 = vsetq_lane_f32(m655, vdupq_n_f32(0), 0);
            m671 = m656;
            m672 = m657;
            m673 = m658;
            m683 = m631;
        } else {
            m676 = m41;
            m670 = m34;
            m671 = m35;
            m672 = m36;
            m673 = m37;
            m683 = (u64)((u64)a1 + 0x6F0178);
        }
        u32 v261 = self->mUnk184;
        if ((u32)(v261 + 0x1u) == 0) {
            goto tail33;
        }
        {
            u64 t195 = (u64)((u64)v261 & 0x1FFFFull);
            u64 t197 = (u64)&((Elem10*)((u8*)v5 + 0x570160))[t195];
            u64 v262 = At<u64>((void*)t197, 0x0);
            u32 m700;
            if (v262 == 0) {
                goto tail33;
            }
            {
                u32 v263 = At<u32>((void*)v262, 0x18);
                if (v263 != v261) {
                    goto tail33;
                }
                u32 v264 = (u32)At<u8>((void*)v262, 0x1C);
                u32 t198 = (u32)(v264 & 0x6u);
                if (t198 != 0x2u) {
                    goto tail33;
                }
                u64 v265 = At<u64>((void*)v262, 0x0);
                u64 v266 = At<u64>((void*)v265, 0x10);
                u64 r28 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v266)(v262, m676, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m670, 0), m671, m672, m673);
                if ((u32)r28 != 0x3984067Fu) {
                    goto tail33;
                }
                u32 v267 = (u32)self->mUnkD5;
                if (v267 != 0) {
                    u32 v268 = (u32)At<u8>((void*)v262, 0xD4);
                    u32 t199 = (u32)(v268 ^ 0x1u);
                    m700 = t199;
                    goto tail34;
                }
                u32 v269 = (u32)At<u8>(self, 0xD0);
                u32 v270 = (u32)At<u8>((void*)v262, 0xD0);
                if (v269 == 0) {
                    if (v270 == 0) {
                        m700 = v270;
                        goto tail34;
                    }
                } else {
                    u32 v271 = (u32)At<u8>((void*)v262, 0xD4);
                    if (!(v270 == 0)) {
                        u32 t200 = (u32)(v271 ^ 0x1u);
                        m700 = t200;
                        goto tail34;
                    }
                    if (!(v271 != 0)) {
                        m700 = 0x1;
                        goto tail34;
                    }
                }
                goto tail35;
            }
            tail34:;
            {
                self->mUnkD4 = (u8)m700;
            }
            tail35:;
            goto tail36;
        }
        tail33:;
        {
            u32 v272 = (u32)At<u8>(self, 0xD0);
            self->mUnkD4 = (u8)v272;
        }
        tail36:;
        u32 v273 = self->mUnkE8;
        if (v273 != 0xDu) {
            self->mUnkD3 = 0x0;
        } else {
            u64 v274 = self->mUnk20;
            u64 v275 = At<u64>((void*)v274, 0x38);
            Fn_memcpy((frame + 0xE8), v275, 0x30);
            u64 v276 = At<u64>((void*)v275, 0x30);
            u32 v277 = At<u32>((void*)v275, 0x38);
            At<u64>(frame, 0x124) = 0x0;
            At<u32>(frame, 0x12C) = 0x0;
            At<u64>(frame, 0x118) = v276;
            u64 v278 = At<u64>((void*)m683, 0x0);
            At<u32>(frame, 0x120) = v277;
            u64 v279 = (u64)(s32)At<u32>((void*)v278, 0xA0);
            u64 m819;
            if ((u32)v279 == 0) {
                m819 = v279;
            } else {
                u64 v280 = At<u64>((void*)v278, 0xA8);
                u64 t201 = (u64)(v280 + (v279 << 4));
                u64 t202 = (u64)(v279 << 4);
                u64 m803;
                u64 l32 = v280;
                u64 l33 = t202;
                for (;;) {
                    u64 v281 = At<u64>((void*)l32, 0x0);
                    if (v281 == 0) {
                        goto tail37;
                    } else {
                        u64 v282 = At<u64>((void*)v281, 0x10);
                        if (v282 != 0) {
                            u32 m788;
                            u64 l34 = v282;
                            u64 l35 = l32;
                            u64 l36 = (u64)((u64)v281 + 0x10);
                            for (;;) {
                                u64 t203 = (u64)((l34 != 0x0ull) ? (u64)((u64)l34 + 0x40) : l36);
                                u64 v283 = At<u64>((void*)t203, 0x0);
                                u64 m757;
                                u32 m758;
                                u64 m755;
                                u64 m756;
                                if (v283 == 0) {
                                    u64 m752;
                                    u32 m753;
                                    u64 m750;
                                    u64 m751;
                                    u64 l38 = l35;
                                    for (;;) {
                                        if ((u64)((u64)l38 + 0x10) == t201) {
                                            m752 = 0x0;
                                            m753 = 0x1;
                                            m750 = t201;
                                            m751 = l36;
                                            break;
                                        } else {
                                            u64 v284 = At<u64>((void*)l38, 0x10);
                                            if (v284 == 0) {
                                                l38 = (u64)((u64)l38 + 0x10);
                                                continue;
                                            } else {
                                                u64 v285 = At<u64>((void*)v284, 0x10);
                                                if (v285 == 0) {
                                                    l38 = (u64)((u64)l38 + 0x10);
                                                    continue;
                                                } else {
                                                    m752 = v285;
                                                    m753 = 0x0;
                                                    m750 = (u64)((u64)l38 + 0x10);
                                                    m751 = (u64)((u64)v284 + 0x10);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m757 = m752;
                                    m758 = m753;
                                    m755 = m750;
                                    m756 = m751;
                                } else {
                                    m757 = v283;
                                    m758 = 0x0;
                                    m755 = l35;
                                    m756 = l36;
                                }
                                u64 v286 = At<u64>((void*)l34, 0x20);
                                u32 v287 = (u32)At<u8>((void*)v286, 0x1C);
                                u32 t204 = (u32)(v287 & 0xF8u);
                                if (t204 != 0xD8u) {
                                    goto tail38;
                                } else {
                                    u64 v288 = At<u64>((void*)l34, 0x0);
                                    u64 v289 = At<u64>((void*)v288, 0x10);
                                    u64 r30 = ((u64 (*)(u64))v289)(l34);
                                    if ((u32)r30 != 0xB692D28Bu) {
                                        goto tail38;
                                    } else {
                                        u64 v290 = At<u64>((void*)l34, 0x30);
                                        u32 v291 = (u32)At<u8>((void*)v290, 0x640);
                                        if (v291 != 0) {
                                            u64 v292 = (u64)(s32)self->mUnkF0;
                                            if ((u32)v292 == 0) {
                                                goto tail40;
                                            } else {
                                                u64 v293 = At<u64>((void*)v286, 0x38);
                                                u64 t205 = (u64)(v292 << 4);
                                                u64 v294 = self->mUnk120;
                                                u64 l39 = v294;
                                                u64 l40 = t205;
                                                for (;;) {
                                                    u64 v295 = At<u64>((void*)l39, 0x0);
                                                    u64 r31 = Fn_71000F43E0((u8*)v293 + 0x3C, v295, (frame + 0xE8));
                                                    if ((((u32)r31 >> 0) & 1) != 0) {
                                                        m788 = 0x1;
                                                        goto brk11;
                                                    } else {
                                                        u64 t206 = (u64)(l40 - 0x10ull);
                                                        if (l40 != 0x10ull) {
                                                            u64 nl39 = (u64)((u64)l39 + 0x10);
                                                            u64 nl40 = t206;
                                                            l39 = nl39;
                                                            l40 = nl40;
                                                            continue;
                                                        } else {
                                                            goto tail40;
                                                        }
                                                    }
                                                }
                                            }
                                            tail40:;
                                            {
                                                if (((m758 >> 0) & 1) != 0) {
                                                    m788 = 0x0;
                                                    break;
                                                } else {
                                                    u64 nl34 = m757;
                                                    u64 nl35 = m755;
                                                    u64 nl36 = m756;
                                                    l34 = nl34;
                                                    l35 = nl35;
                                                    l36 = nl36;
                                                    continue;
                                                }
                                            }
                                        } else {
                                            goto tail38;
                                        }
                                    }
                                }
                                tail38:;
                                {
                                    if (m758 != 0) {
                                        m788 = 0x0;
                                        break;
                                    } else {
                                        u64 nl34 = m757;
                                        u64 nl35 = m755;
                                        u64 nl36 = m756;
                                        l34 = nl34;
                                        l35 = nl35;
                                        l36 = nl36;
                                        continue;
                                    }
                                }
                            }
                            brk11:;
                            m803 = (u64)m788;
                            break;
                        } else {
                            goto tail37;
                        }
                    }
                    tail37:;
                    {
                        u64 t207 = (u64)(l33 - 0x10ull);
                        if (l33 != 0x10ull) {
                            u64 nl32 = (u64)((u64)l32 + 0x10);
                            u64 nl33 = t207;
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        } else {
                            m803 = t207;
                            break;
                        }
                    }
                }
                m819 = m803;
            }
            self->mUnkD3 = (u8)(u32)m819;
        }
    }
}

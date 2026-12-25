// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3d {
    f64 f0, f1, f2;
};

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

extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_710063E680(void*, u64, void*, f32) __asm__("Fn_710063E680") NOCAPTURE;
void Fn_InitE9057C(void*, u64, void*, f32, f32, f32, f32) __asm__("_Z10InitE9057CP9ObjE9057CPhS1_") NOCAPTURE;

struct ObjE99C4C {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mPad19[0x1B];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
};

u64 Fn_7100E99C4C(ObjE99C4C* self, u64 a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100E99C4C");

// 0x7100E99C4C
u64 Fn_7100E99C4C(ObjE99C4C* self, u64 a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x70];
    f32 v0 = At<f32>(self, 0x4);
    u64 v1 = At<u64>(G_71013C2E70, 0);
    u64 v2 = At<u64>(G_71013C2E70, 0x8);
    u32 v3 = (u32)self->mUnk00;
    u64 v4 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk00 = 0x0;
    At<u32>(self, 0x4) = 0x0;
    self->mUnk08 = v0;
    f32 v5 = At<f32>(self, 0xC);
    At<u64>(self, 0x1C) = v1;
    At<u32>(self, 0xC) = 0x0;
    At<u64>(self, 0x24) = v2;
    At<u64>(self, 0x2C) = v4;
    self->mUnk10 = v5;
    u64 m219;
    f32 m207;
    f32 m208;
    f32 m211;
    f32 m212;
    if ((u32)((u32)a3 + 0x1u) == 0) {
        m219 = (u64)(u64)self;
        m207 = v5;
        m208 = f1;
        m211 = f2;
        m212 = f3;
    } else {
        u64 t0 = (u64)((u64)a3 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v6 = At<u64>((void*)t2, 0x0);
        u64 m191;
        f32 m179;
        f32 m180;
        f32 m183;
        f32 m184;
        if (v6 == 0) {
            m191 = (u64)(u64)self;
            m179 = v5;
            m180 = f1;
            m183 = f2;
            m184 = f3;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m163;
            f32 m151;
            f32 m152;
            f32 m155;
            f32 m156;
            if (v7 != (u32)a3) {
                m163 = (u64)(u64)self;
                m151 = v5;
                m152 = f1;
                m155 = f2;
                m156 = f3;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t3 = (u32)(v8 & 0x6u);
                u64 m135;
                f32 m123;
                f32 m124;
                f32 m127;
                f32 m128;
                if (t3 != 0x2u) {
                    m135 = (u64)(u64)self;
                    m123 = v5;
                    m124 = f1;
                    m127 = f2;
                    m128 = f3;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x18);
                    u64 r0 = ((u64 (*)(u64, f32))v10)(v6, v5);
                    u64 m114;
                    if ((u32)r0 != 0x7AA90231u) {
                        m114 = r0;
                    } else {
                        At<u64>(frame, 0x60) = 0x0;
                        At<u64>(frame, 0x68) = 0x0;
                        Fn_InitE9057C(a2, a1, (frame + 0x60), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x88);
                        Floats3f r2 = ((Floats3f (*)(u64, u64, void*))v12)(v6, a1, a2);
                        u64 v13 = At<u64>((void*)v6, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0xC8);
                        u64 r3 = ((u64 (*)(u64))v14)(v6);
                        f32 v15 = At<f32>((void*)r3, 0x6C);
                        f32 t4 = r2.f1 - v15;
                        u32 v16 = At<u32>(frame, 0x60);
                        f32 t5 = (t4 >= 0.0f) ? v15 : r2.f1;
                        void* m35;
                        f32 m30;
                        u64 m37;
                        f32 m28;
                        if (v16 == 0) {
                            m35 = a2;
                            m30 = 0.0f;
                            m37 = 0x0;
                            m28 = v15;
                        } else {
                            u64 v17 = At<u64>(frame, 0x68);
                            void* m23;
                            f32 m18;
                            u64 m25;
                            f32 m16;
                            f32 l0 = v15;
                            f32 l1 = t4;
                            f32 l2 = 0.0f;
                            u64 l3 = 0x0;
                            u64 l4 = v17;
                            for (;;) {
                                u64 v18 = At<u64>((void*)l4, 0x0);
                                u64 v19 = At<u64>((void*)v18, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x88);
                                Floats3d r4 = ((Floats3d (*)(u64, u64, void*, f32, f32))v20)(v18, a1, a2, l0, l1);
                                u64 v21 = At<u64>((void*)v18, 0x0);
                                At<f64>(frame, 0x10) = r4.f0;
                                At<f64>(frame, 0x20) = r4.f1;
                                u64 v22 = At<u64>((void*)v21, 0xC8);
                                At<f64>(frame, 0x0) = r4.f2;
                                u64 r5 = ((u64 (*)(u64))v22)(v18);
                                u64 v23 = At<u64>(frame, 0x20);
                                u64 v24 = At<u64>(frame, 0x28);
                                f32 v25 = At<f32>((void*)r5, 0x6C);
                                f32 t6 = __builtin_bit_cast(f32, (u32)v23) - v25;
                                u32 v26 = (u32)self->mUnk35;
                                f32 t7 = (t6 >= 0.0f) ? v25 : __builtin_bit_cast(f32, (u32)v23);
                                v4f m0;
                                if (v26 != 0) {
                                    m0 = vsetq_lane_f32(t6, vdupq_n_f32(0), 0);
                                } else {
                                    u64 v27 = At<u64>(frame, 0x0);
                                    u64 v28 = At<u64>(frame, 0x8);
                                    u64 v29 = At<u64>(frame, 0x10);
                                    u64 v30 = At<u64>(frame, 0x18);
                                    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 1);
                                    f64 v31 = At<f64>(self, 0x28);
                                    u64 v32 = At<u64>(self, 0x1C);
                                    u64 v33 = At<u64>(self, 0x24);
                                    v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)), t8)), vdup_n_f32(0));
                                    u32 v34 = At<u32>(self, 0x30);
                                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t9), 0);
                                    v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(t8), 1));
                                    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 1);
                                    v4f t13 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), t11);
                                    f64 t14 = __builtin_bit_cast(f64, (u64)v34);
                                    At<f64>(self, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t13), 0);
                                    At<f32>(self, 0x24) = vgetq_lane_f32(t13, 2);
                                    v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0)), t10)), vdup_n_f32(0));
                                    v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, t12)), vdup_n_f32(0));
                                    v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(t12), 1));
                                    v4f t18 = vsetq_lane_f32(0.0f, t15, 1);
                                    v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0), vreinterpretq_u64_f32(t9), 1));
                                    u64 v35 = At<u64>(self, 0x1C);
                                    u64 v36 = At<u64>(self, 0x24);
                                    At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t16), 0);
                                    v4f t20 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), t17);
                                    v4f t21 = vmaxq_f32(t19, t17);
                                    At<f64>(self, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
                                    At<f32>(self, 0x24) = vgetq_lane_f32(t20, 2);
                                    At<f32>(self, 0x30) = vgetq_lane_f32(t21, 2);
                                    m0 = t21;
                                }
                                u32 v37 = At<u32>((void*)v18, 0x18);
                                u32 v38 = At<u32>((void*)v6, 0x18);
                                f32 m5;
                                v4f m6;
                                f32 m7;
                                u64 m13;
                                void* m12;
                                if (v37 == v38) {
                                    m5 = t7;
                                    m6 = m0;
                                    m7 = l2;
                                    m13 = l3;
                                    m12 = a2;
                                } else {
                                    f32 t22 = t7 - t5;
                                    self->mUnk00 = 0x1;
                                    u64 v39 = At<u64>(a2, 0x38);
                                    u64 v40 = At<u64>(frame, 0x0);
                                    u64 v41 = At<u64>(frame, 0x8);
                                    u64 v42 = At<u64>(frame, 0x10);
                                    u64 v43 = At<u64>(frame, 0x18);
                                    f32 t23 = __builtin_bit_cast(f32, (u32)v42) - r2.f0;
                                    f32 v44 = At<f32>((void*)v39, 0x0);
                                    f32 v45 = At<f32>((void*)v39, 0x4);
                                    f32 v46 = At<f32>((void*)v39, 0x10);
                                    f32 v47 = At<f32>((void*)v39, 0x14);
                                    f32 t24 = __builtin_bit_cast(f32, (u32)v40) - r2.f2;
                                    f32 t25 = t22 * v45;
                                    f32 v48 = At<f32>((void*)v39, 0x8);
                                    f32 t26 = t22 * v47;
                                    f32 t27 = __builtin_elementwise_fma(v44, t23, t25);
                                    f32 t28 = __builtin_elementwise_fma(v46, t23, t26);
                                    f32 v49 = At<f32>((void*)v39, 0x18);
                                    f32 t29 = __builtin_elementwise_fma(v49, t24, t28);
                                    f32 t30 = __builtin_elementwise_fma(-(v48), t24, -(t27));
                                    At<f32>(self, 0x4) = t30;
                                    At<f32>(self, 0xC) = t29;
                                    u64 v50 = At<u64>((void*)v18, 0x0);
                                    u64 v51 = At<u64>((void*)v50, 0xC8);
                                    u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v51)(v18, t29, t30, t24, t27, v48, v46, v47, t25);
                                    f32 v52 = At<f32>((void*)r6, 0x6C);
                                    f32 t31 = l2 - v52;
                                    f32 t32 = (t31 >= 0.0f) ? l2 : v52;
                                    f32 t33 = ((u32)l3 == 0x0u) ? v52 : t32;
                                    m5 = v52;
                                    m6 = vsetq_lane_f32(t32, vdupq_n_f32(0), 0);
                                    m7 = t33;
                                    m13 = 0x1;
                                    m12 = a2;
                                }
                                u64 v53 = At<u64>(frame, 0x68);
                                u64 v54 = (u64)(s32)At<u32>(frame, 0x60);
                                u64 t34 = (u64)(v53 + (v54 << 3));
                                if ((u64)((u64)l4 + 0x8) != t34) {
                                    f32 nl0 = m5;
                                    f32 nl1 = vgetq_lane_f32(m6, 0);
                                    f32 nl2 = m7;
                                    u64 nl3 = m13;
                                    u64 nl4 = (u64)((u64)l4 + 0x8);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m23 = m12;
                                    m18 = m7;
                                    m25 = m13;
                                    m16 = m5;
                                    break;
                                }
                            }
                            m35 = m23;
                            m30 = m18;
                            m37 = m25;
                            m28 = m16;
                        }
                        self->mUnk14 = m30;
                        self->mUnk18 = (u8)(u32)m37;
                        At<u64>(frame, 0x50) = 0x0;
                        At<u64>(frame, 0x58) = 0x0;
                        u64 r7 = Fn_710063E680(m35, a1, (frame + 0x50), m28);
                        u64 v55 = At<u64>(frame, 0x58);
                        u32 v56 = At<u32>(frame, 0x50);
                        u64 m73;
                        u64 m71;
                        if (v56 == 0) {
                            m73 = v55;
                            m71 = r7;
                        } else {
                            u64 m65;
                            u64 m62;
                            u64 l5 = v55;
                            for (;;) {
                                u64 v57 = At<u64>((void*)l5, 0x0);
                                u32 v58 = At<u32>((void*)v57, 0x18);
                                if (!(v58 == (u32)a3)) {
                                    self->mUnk00 = 0x1;
                                }
                                u64 v59 = At<u64>((void*)v57, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0xB0);
                                new ((frame + 0x30)) Result(((Result (*)(u64, u64))v60)(v57, a1));
                                u32 v61 = (u32)self->mUnk34;
                                v4f m50;
                                v4f m49;
                                u64 m54;
                                if (v61 == 0) {
                                    u64 v62 = At<u64>((void*)v57, 0x0);
                                    u64 v63 = At<u64>((void*)v62, 0x88);
                                    Floats3f r9 = ((Floats3f (*)(u64, u64, void*))v63)(v57, a1, m35);
                                    u64 xj9_0 = JUNK_X(0);
                                    u32 v64 = At<u32>(self, 0x30);
                                    f64 v65 = At<f64>(self, 0x28);
                                    f64 t35 = __builtin_bit_cast(f64, (u64)v64);
                                    v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0))), 1));
                                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r9.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    u64 v66 = At<u64>(self, 0x1C);
                                    u64 v67 = At<u64>(self, 0x24);
                                    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r9.f1, vdupq_n_f32(0), 0), 0), t37, 1);
                                    v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r9.f2, vdupq_n_f32(0), 0), 0), t38, 2);
                                    v4f t40 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), t39);
                                    v4f t41 = vmaxq_f32(t36, t39);
                                    m50 = t40;
                                    m49 = t41;
                                    m54 = xj9_0;
                                } else {
                                    u32 v68 = (u32)At<u8>(frame, 0x48);
                                    v4f m42;
                                    v4f m41;
                                    u64 m46;
                                    if (v68 == 0) {
                                        u64 v69 = At<u64>((void*)v57, 0x0);
                                        u64 v70 = At<u64>((void*)v69, 0x88);
                                        Floats3f r10 = ((Floats3f (*)(u64, u64, void*))v70)(v57, a1, m35);
                                        u64 xj10_0 = JUNK_X(0);
                                        u32 v71 = At<u32>(self, 0x30);
                                        f64 v72 = At<f64>(self, 0x28);
                                        f64 t42 = __builtin_bit_cast(f64, (u64)v71);
                                        v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0))), 1));
                                        v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r10.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        u64 v73 = At<u64>(self, 0x1C);
                                        u64 v74 = At<u64>(self, 0x24);
                                        v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r10.f1, vdupq_n_f32(0), 0), 0), t44, 1);
                                        v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r10.f2, vdupq_n_f32(0), 0), 0), t45, 2);
                                        v4f t47 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v73), vcreate_u64(v74))), t46);
                                        v4f t48 = vmaxq_f32(t43, t46);
                                        m42 = t47;
                                        m41 = t48;
                                        m46 = xj10_0;
                                    } else {
                                        u32 v75 = At<u32>(frame, 0x38);
                                        f64 v76 = At<f64>(self, 0x28);
                                        f64 v77 = At<f64>(frame, 0x30);
                                        v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v76, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v77, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f64 t50 = __builtin_bit_cast(f64, (u64)v75);
                                        u32 v78 = At<u32>(self, 0x30);
                                        u64 v79 = At<u64>(self, 0x1C);
                                        u64 v80 = At<u64>(self, 0x24);
                                        At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t49), 0);
                                        f64 t51 = __builtin_bit_cast(f64, (u64)v78);
                                        v4f t52 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v77, vdupq_n_f64(0), 0))), 1));
                                        v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t54 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), t52);
                                        v4f t55 = vsetq_lane_f32(0.0f, t53, 1);
                                        At<f32>(self, 0x24) = vgetq_lane_f32(t54, 2);
                                        u32 v81 = At<u32>(frame, 0x44);
                                        At<f64>(self, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t54), 0);
                                        f64 v82 = At<f64>(frame, 0x3C);
                                        v4f t56 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t55), 0), vreinterpretq_u64_f32(t49), 1));
                                        f64 t57 = __builtin_bit_cast(f64, (u64)v81);
                                        v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v82, vdupq_n_f64(0), 0))), 1));
                                        u64 v83 = At<u64>(self, 0x1C);
                                        u64 v84 = At<u64>(self, 0x24);
                                        v4f t59 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), t58);
                                        v4f t60 = vmaxq_f32(t56, t58);
                                        m42 = t59;
                                        m41 = t60;
                                        m46 = JUNK_X(0);
                                    }
                                    m50 = m42;
                                    m49 = m41;
                                    m54 = m46;
                                }
                                u64 v85 = (u64)(s32)At<u32>(frame, 0x50);
                                At<f32>(self, 0x24) = vgetq_lane_f32(m50, 2);
                                At<f64>(self, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(m50), 0);
                                At<f32>(self, 0x30) = vgetq_lane_f32(m49, 2);
                                u64 v86 = At<u64>(frame, 0x58);
                                u64 t61 = (u64)(v86 + (v85 << 3));
                                At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(m49), 0);
                                if ((u64)((u64)l5 + 0x8) != t61) {
                                    l5 = (u64)((u64)l5 + 0x8);
                                    continue;
                                } else {
                                    m65 = v86;
                                    m62 = m54;
                                    break;
                                }
                            }
                            m73 = m65;
                            m71 = m62;
                        }
                        u64 m90;
                        if (m73 == 0) {
                            m90 = m71;
                        } else {
                            u64 v87 = At<u64>(G_710182C348, 0x10);
                            u64 v88 = At<u64>(G_710182C348, 0);
                            u64 t62 = (u64)(m73 - v88);
                            u64 t63 = (u64)(t62 >> 17);
                            u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);
                            u64 t65 = (u64)((u8*)v87) + t64;
                            u64 v89 = At<u64>((void*)t65, 0x0);
                            u64 v90 = At<u64>(G_710182C348, 0x20);
                            u64 t66 = (u64)((v89 == 0x0ull) ? v90 : v89);
                            u64 m82;
                            if (t66 == 0) {
                                m82 = t66;
                            } else {
                                u64 v91 = At<u64>((void*)t66, 0x0);
                                u64 v92 = At<u64>((void*)v91, 0x30);
                                u64 r11 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v92)(t66, m73, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                m82 = r11;
                            }
                            m90 = m82;
                        }
                        u64 v93 = At<u64>(frame, 0x68);
                        u64 m106;
                        if (v93 == 0) {
                            m106 = m90;
                        } else {
                            u64 v94 = At<u64>(G_710182C348, 0x10);
                            u64 v95 = At<u64>(G_710182C348, 0);
                            u64 t67 = (u64)(v93 - v95);
                            u64 t68 = (u64)(t67 >> 17);
                            u64 t69 = (u64)(t68 & 0x7FFFFFFFFFF8ull);
                            u64 t70 = (u64)((u8*)v94) + t69;
                            u64 v96 = At<u64>((void*)t70, 0x0);
                            u64 v97 = At<u64>(G_710182C348, 0x20);
                            u64 t71 = (u64)((v96 == 0x0ull) ? v97 : v96);
                            u64 m98;
                            if (t71 == 0) {
                                m98 = t71;
                            } else {
                                u64 v98 = At<u64>((void*)t71, 0x0);
                                u64 v99 = At<u64>((void*)v98, 0x30);
                                u64 r12 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v99)(t71, v93, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                m98 = r12;
                            }
                            m106 = m98;
                        }
                        m114 = m106;
                    }
                    m135 = m114;
                    m123 = JUNK_S(0);
                    m124 = JUNK_S(1);
                    m127 = JUNK_S(2);
                    m128 = JUNK_S(3);
                }
                m163 = m135;
                m151 = m123;
                m152 = m124;
                m155 = m127;
                m156 = m128;
            }
            m191 = m163;
            m179 = m151;
            m180 = m152;
            m183 = m155;
            m184 = m156;
        }
        m219 = m191;
        m207 = m179;
        m208 = m180;
        m211 = m183;
        m212 = m184;
    }
    f32 m237;
    if (v3 != 0) {
        m237 = m207;
    } else {
        u32 v100 = (u32)self->mUnk00;
        f32 m236;
        if (v100 == 0) {
            m236 = m207;
        } else {
            f32 v101 = At<f32>(self, 0x4);
            self->mUnk08 = v101;
            f32 v102 = At<f32>(self, 0xC);
            self->mUnk10 = v102;
            m236 = v102;
        }
        m237 = m236;
    }
    return m219;
}

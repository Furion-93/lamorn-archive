// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats4f Fn_71003ACA30(void*, f32, f32, f32) __asm__("Fn_71003ACA30");
void Fn_Init4D4098(void*, u64, void*, void*, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init4D4098P9Obj4D4098PhS1_S1_S1_S1_f");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4D3BA0 {
    u8 mPad0[0x28];
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

void Init4D3BA0(Obj4D3BA0* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x71004D3BA0
void Init4D3BA0(Obj4D3BA0* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc34[0x3C];
    alignas(16) u8 loc10[0x24];
    u64 v0 = At<u64>(a2, 0x38);
    f32 v1 = At<f32>((void*)v0, 0x8);
    f32 v2 = At<f32>((void*)v0, 0x18);
    f32 v3 = At<f32>((void*)v0, 0x3C);
    f32 v4 = At<f32>((void*)v0, 0x40);
    f32 t0 = v1 + v3;
    f32 v5 = At<f32>((void*)v0, 0x28);
    f32 t1 = v2 + v4;
    f32 v6 = At<f32>((void*)v0, 0x44);
    u32 v7 = At<u32>(a3, 0x0);
    f32 t2 = v5 + v6;
    void* m49;
    f32 m43;
    f32 m46;
    f32 m42;
    if ((u32)(v7 + 0x1u) == 0) {
        m49 = self;
        m43 = t2;
        m46 = t0;
        m42 = t1;
    } else {
        u64 t3 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t4 = (u64)((u64)a1 + (t3 << 4));
        u64 t5 = (u64)((u8*)t4) + 0x570160ull;
        u64 v8 = At<u64>((void*)t5, 0x0);
        void* m39;
        f32 m33;
        f32 m36;
        f32 m32;
        if (v8 == 0) {
            m39 = self;
            m33 = t2;
            m36 = t0;
            m32 = t1;
        } else {
            u32 v9 = At<u32>((void*)v8, 0x18);
            void* m29;
            f32 m23;
            f32 m26;
            f32 m22;
            if (v9 != v7) {
                m29 = self;
                m23 = t2;
                m26 = t0;
                m22 = t1;
            } else {
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t6 = (u32)(v10 & 0x6u);
                void* m19;
                f32 m13;
                f32 m16;
                f32 m12;
                if (t6 != 0x2u) {
                    m19 = self;
                    m13 = t2;
                    m16 = t0;
                    m12 = t1;
                } else {
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x18);
                    u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32))v12)(v8, v5, v6, v3, v4);
                    void* m9;
                    f32 m3;
                    f32 m6;
                    f32 m2;
                    if ((u32)r0 != 0x7AA90231u) {
                        m9 = self;
                        m3 = t2;
                        m6 = t0;
                        m2 = t1;
                    } else {
                        u64 v13 = At<u64>((void*)v8, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x88);
                        Floats3f r1 = ((Floats3f (*)(u64, u64, void*))v14)(v8, a1, a2);
                        u64 v15 = At<u64>((void*)v8, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0xC8);
                        u64 r2 = ((u64 (*)(u64))v16)(v8);
                        f32 v17 = self->mUnk28;
                        f32 v18 = self->mUnk2C;
                        f32 v19 = At<f32>((void*)r2, 0x30);
                        f32 v20 = At<f32>((void*)r2, 0x34);
                        f32 t7 = v20 + v18;
                        f32 v21 = self->mUnk38;
                        f32 v22 = self->mUnk3C;
                        f32 t8 = v20 + v22;
                        f32 t9 = v19 + v17;
                        f32 t10 = v19 + v21;
                        f32 v23 = At<f32>((void*)r2, 0x38);
                        self->mUnk28 = t9;
                        self->mUnk2C = t7;
                        f32 v24 = self->mUnk30;
                        self->mUnk38 = t10;
                        self->mUnk3C = t8;
                        f32 t11 = v23 + v24;
                        self->mUnk30 = t11;
                        f32 v25 = self->mUnk40;
                        f32 t12 = v23 + v25;
                        self->mUnk40 = t12;
                        m9 = self;
                        m3 = r1.f2;
                        m6 = r1.f0;
                        m2 = r1.f1;
                    }
                    m19 = m9;
                    m13 = m3;
                    m16 = m6;
                    m12 = m2;
                }
                m29 = m19;
                m23 = m13;
                m26 = m16;
                m22 = m12;
            }
            m39 = m29;
            m33 = m23;
            m36 = m26;
            m32 = m22;
        }
        m49 = m39;
        m43 = m33;
        m46 = m36;
        m42 = m32;
    }
    u64 v26 = At<u64>(a2, 0x38);
    f32 v27 = At<f32>((void*)v26, 0x8);
    f32 v28 = At<f32>((void*)v26, 0xC);
    f32 v29 = At<f32>((void*)v26, 0x18);
    f32 v30 = At<f32>((void*)v26, 0x1C);
    At<f32>(loc10, 0xC) = v28;
    At<f32>(loc10, 0x10) = v30;
    f32 v31 = At<f32>((void*)v26, 0x28);
    f32 v32 = At<f32>((void*)v26, 0x2C);
    u32 v33 = (u32)At<u8>(a3, 0x8C);
    At<f32>(loc10, 0x14) = v32;
    At<f32>(loc10, 0x0) = v27;
    At<f32>(loc10, 0x4) = v29;
    At<f32>(loc10, 0x8) = v31;
    f32 m51;
    f32 m52;
    f32 m53;
    if (((v33 >> 0) & 1) != 0) {
        u64 v34 = At<u64>((void*)m49, 0x10);  // cold
        Floats4f r3 = Fn_71003ACA30((u8*)v34 + 0x68, 0.0f, v27, v30);  // cold
        f32 t13 = m43 + 0.0f;  // cold
        f32 t14 = m46 + r3.f0;  // cold
        At<f32>((void*)m49, 0x30) = t13;  // cold
        f32 t15 = m42 + r3.f1;  // cold
        At<f32>((void*)m49, 0x28) = t14;  // cold
        At<f32>((void*)m49, 0x2C) = t15;  // cold
        u32 v35 = At<u32>((void*)m49, 0x30);  // cold
        At<u32>((void*)m49, 0x40) = v35;  // cold
        u64 v36 = At<u64>((void*)m49, 0x28);  // cold
        At<u64>((void*)m49, 0x38) = v36;  // cold
        f32 v37 = At<f32>(a3, 0x54);  // cold
        f32 v38 = At<f32>(a3, 0x64);  // cold
        f32 v39 = At<f32>(a3, 0x74);  // cold
        At<f32>(loc10, 0xC) = v37;  // cold
        At<f32>(loc10, 0x10) = v38;  // cold
        At<f32>(loc10, 0x14) = v39;  // cold
        m51 = v38;  // cold
        m52 = v39;  // cold
        m53 = r3.f3;  // cold
    } else {
        m51 = v27;
        m52 = v30;
        m53 = v29;
    }
    u64 v40 = (u64)(s32)At<u32>(a2, 0x1D0);
    f32 m63;
    f32 m64;
    f32 m65;
    f32 m66;
    if ((u32)v40 == 0) {
        m63 = 0.0f;
        m64 = m51;
        m65 = m52;
        m66 = m53;
    } else {
        u64 v41 = At<u64>(a2, 0x1D8);
        u64 t16 = (u64)(v40 << 4);
        f32 m57;
        f32 m58;
        f32 m59;
        f32 m60;
        u64 l0 = v41;
        u64 l1 = t16;
        for (;;) {
            u64 v42 = At<u64>((void*)l0, 0x0);
            u32 v43 = At<u32>((void*)v42, 0x8);
            if (v43 == 0xCu) {
                u64 v44 = At<u64>((void*)v42, 0x18);
                if (v44 == 0) {
                    f32 v45 = At<f32>((void*)v42, 0xB0);  // cold
                    m57 = v45;  // cold
                    m58 = m51;  // cold
                    m59 = m52;  // cold
                    m60 = m53;  // cold
                    break;
                } else {
                    u64 v46 = At<u64>((void*)v44, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x50);
                    Floats4f r4 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32))v47)(v44, 0.0f, m51, m52, JUNK_S(3), JUNK_S(4), JUNK_S(5));
                    m57 = r4.f0;
                    m58 = r4.f1;
                    m59 = r4.f2;
                    m60 = r4.f3;
                    break;
                }
            } else {
                u64 t17 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t17;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m57 = 0.0f;
                    m58 = m51;
                    m59 = m52;
                    m60 = m53;
                    break;
                }
            }
        }
        m63 = m57;
        m64 = m58;
        m65 = m59;
        m66 = m60;
    }
    Fn_Init4D4098(m49, a1, a2, (loc10 + 0xC), (loc10 + 0x0), a3, m63, m64, m65, m66);
    u32 v48 = (u32)At<u8>(a3, 0x8C);
    if (((v48 >> 0) & 1) != 0) {
        u64 v49 = At<u64>((void*)m49, 0x28);  // cold
        At<u64>((void*)m49, 0x38) = v49;  // cold
        u32 v50 = At<u32>((void*)m49, 0x30);  // cold
        At<u32>((void*)m49, 0x40) = v50;  // cold
    }
    f32 v51 = At<f32>((void*)m49, 0x38);
    f32 v52 = At<f32>((void*)m49, 0x28);
    f32 v53 = At<f32>((void*)m49, 0x30);
    f32 t18 = v51 - v52;
    f32 v54 = At<f32>((void*)m49, 0x40);
    f32 t19 = v54 - v53;
    f32 t20 = t18 * t18;
    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t18);
    At<u64>(loc0, 0x8) = 0x0;
    f32 t21 = __builtin_elementwise_fma(t19, t19, t20);
    f32 m73;
    v4f m70;
    if (!(t21 > 0.0f)) {
        m73 = 0.0f;  // cold
        m70 = vsetq_lane_f32(t18, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v55 = At<f64>(G_71013BF2E0, 0);
        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 0);
        v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
        f32 t32 = t21 * vgetq_lane_f32(t31, 0);
        m73 = t32;
        m70 = t31;
    }
    f32 v56 = At<f32>((void*)m49, 0x2C);
    f32 v57 = At<f32>((void*)m49, 0x3C);
    u64 v58 = At<u64>((void*)m49, 0x18);
    if (!(v58 == 0)) {
        u32 v59 = (u32)At<u8>(a3, 0x8C);
        u64 v60 = At<u64>((void*)v58, 0x0);
        f32 m79;
        if (((v59 >> 0) & 1) != 0) {
            u64 v61 = At<u64>((void*)v60, 0x60);  // cold
            ((void (*)(u64, f32, f32, f32, f32))v61)(v58, m73, vgetq_lane_f32(m70, 0), JUNK_S(2), JUNK_S(3));  // cold
            u64 v62 = At<u64>((void*)m49, 0x18);  // cold
            u64 v63 = At<u64>((void*)v62, 0x0);  // cold
            u64 v64 = At<u64>((void*)v63, 0x30);  // cold
            ((void (*)(u64, f32))v64)(v62, 0.0f);  // cold
            m79 = m73;  // cold
        } else {
            u64 v65 = At<u64>((void*)v60, 0x38);
            ((void (*)(u64, f32, f32, f32, f32))v65)(v58, m73, vgetq_lane_f32(m70, 0), JUNK_S(2), JUNK_S(3));
            u64 v66 = At<u64>((void*)m49, 0x18);
            u64 v67 = At<u64>((void*)v66, 0x0);
            u64 v68 = At<u64>((void*)v67, 0x20);
            f32 r9 = ((f32 (*)(u64, f32))v68)(v66, f0);
            m79 = r9;
        }
        At<f32>((void*)m49, 0x44) = m79;
    }
    f32 t33 = v57 - v56;
    u64 v69 = At<u64>((void*)m49, 0x20);
    if (!(v69 == 0)) {
        u32 v70 = (u32)At<u8>(a3, 0x8C);
        u64 v71 = At<u64>((void*)v69, 0x0);
        f32 m89;
        if (((v70 >> 0) & 1) != 0) {
            u64 v72 = At<u64>((void*)v71, 0x60);  // cold
            ((void (*)(u64, f32, f32, f32, f32))v72)(v69, t33, JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
            u64 v73 = At<u64>((void*)m49, 0x20);  // cold
            u64 v74 = At<u64>((void*)v73, 0x0);  // cold
            u64 v75 = At<u64>((void*)v74, 0x30);  // cold
            ((void (*)(u64, f32))v75)(v73, 0.0f);  // cold
            m89 = t33;  // cold
        } else {
            u64 v76 = At<u64>((void*)v71, 0x38);
            ((void (*)(u64, f32, f32, f32, f32))v76)(v69, t33, JUNK_S(1), JUNK_S(2), JUNK_S(3));
            u64 v77 = At<u64>((void*)m49, 0x20);
            u64 v78 = At<u64>((void*)v77, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x20);
            f32 r13 = ((f32 (*)(u64, f32))v79)(v77, f0);
            m89 = r13;
        }
        At<f32>((void*)m49, 0x48) = m89;
    }
    u64 v80 = At<u64>(loc0, 0x0);
    u64 v81 = At<u64>(loc0, 0x8);
    At<f32>(loc34, 0x30) = v52;
    At<f32>(loc34, 0x34) = v56;
    At<f32>(loc34, 0x38) = v53;
    u32 t34 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v80));
    if (!((u32)(0x7F800000u & (u32)~t34) == 0)) {
        u32 t35 = __builtin_bit_cast(u32, t33);
        if (!((u32)(0x7F800000u & (u32)~t35) == 0)) {
            u32 t36 = __builtin_bit_cast(u32, t19);
            if (!((u32)(0x7F800000u & (u32)~t36) == 0)) {
                f32 t37 = t33 * t33;
                f32 t38 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v80), __builtin_bit_cast(f32, (u32)v80), t37);
                f32 v82 = At<f32>(G_71013BE960, 0);
                f32 t39 = __builtin_elementwise_fma(t19, t19, t38);
                if (!(!(t39 >= v82))) {
                    f32 t40 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v80), __builtin_bit_cast(f32, (u32)v80), 0.0f);
                    f32 t41 = __builtin_elementwise_fma(t19, t19, t40);
                    v4f m101;
                    f32 m103;
                    f32 m102;
                    if (!(t41 >= v82)) {
                        m101 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m103 = 0.0f;
                        m102 = 0.0f;
                    } else {
                        f64 t42 = __builtin_bit_cast(f64, (u64)t36);
                        v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));
                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t44)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                        v4f t56 = vmulxq_laneq_f32(t45, t55, 0);
                        f32 t57 = vgetq_lane_f32(t56, 2);
                        f32 t58 = vgetq_lane_f32(t56, 1);
                        m101 = t56;
                        m103 = t58;
                        m102 = t57;
                    }
                    f32 v83 = At<f32>((void*)m49, 0x44);
                    f32 v84 = At<f32>((void*)m49, 0x48);
                    f32 t59 = v84 * 0.0f;
                    f32 t60 = vgetq_lane_f32(m101, 0) * v83;
                    f32 t61 = m103 * v83;
                    f32 t62 = m102 * v83;
                    f32 t63 = v52 + t60;
                    f32 t64 = v56 + t61;
                    f32 t65 = v53 + t62;
                    f32 t66 = t63 + t59;
                    f32 t67 = v84 + t64;
                    f32 t68 = t65 + t59;
                    At<f32>(loc34, 0x30) = t66;
                    At<f32>(loc34, 0x34) = t67;
                    At<f32>(loc34, 0x38) = t68;
                }
            }
        }
    }
    u64 v85 = At<u64>(loc34, 0x30);
    u32 v86 = At<u32>(loc34, 0x38);
    At<u64>((void*)m49, 0x38) = v85;
    At<u32>((void*)m49, 0x40) = v86;
    f32 v87 = At<f32>(a3, 0x54);
    f32 v88 = At<f32>(a3, 0x64);
    At<f32>(loc10, 0x18) = v87;
    At<f32>(loc10, 0x1C) = v88;
    f32 v89 = At<f32>(a3, 0x74);
    At<f32>(loc10, 0x20) = v89;
    new ((loc34 + 0x0)) Result(Fn_LookAt12CDEC((loc10 + 0x18), (loc34 + 0x30), G_71013BFA88, 1.9073486328125e-06f));
    Fn_memcpy((u8*)a3 + 0x48, (loc34 + 0x0), 0x30);
    u64 v90 = At<u64>(loc34, 0x30);
    At<u64>(a3, 0x28) = v90;
    u32 v91 = At<u32>(loc34, 0x38);
    At<u32>(a3, 0x30) = v91;
    u32 v92 = (u32)At<u8>(a3, 0x34);
    if (!(v92 != 0)) {
        At<u8>(a3, 0x34) = 0x1;
    }
}

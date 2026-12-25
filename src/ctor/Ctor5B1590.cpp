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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
void Fn_71005B1B64(void*, void*, void*, u64, u64, f32) __asm__("Fn_71005B1B64");
bool Fn_Init5B22B8(u64, void*) __asm__("_Z10Init5B22B8P9Obj5B22B8m");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5B1590 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
};

void Fn_71005B1590(Obj5B1590* self, u8* a1, f32 f0) __asm__("Fn_71005B1590");

// 0x71005B1590
void Fn_71005B1590(Obj5B1590* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk20;
    u64 m31;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m23;
        if (v1 == 0) {
            m23 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            if (v2 != v0) {
                m15 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                if (t3 != 0x2u) {
                    m7 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u32 r0 = ((u32 (*)(u64))v5)(v1);
                    u64 m0;
                    if (r0 != 0x46085B39u) {
                        m0 = 0x0;
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                }
                m15 = m7;
            }
            m23 = m15;
        }
        m31 = m23;
    }
    u32 v6 = At<u32>((void*)m31, 0x54);
    u32 v7 = At<u32>((void*)m31, 0x40);
    u64 v8 = self->mUnk08;
    u32 v9 = (u32)At<u8>((void*)v8, 0x74);
    u32 t4 = (u32)((((u32)(v6 + 0x1u) != 0) ? v9 != 0x0u : 0) ? 1 : 0);
    u64 m174;
    u32 m175;
    if ((u32)(v7 + 0x1u) == 0) {
        u32 v10 = self->mUnk18;
        u64 t5 = (u64)((u64)v10 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v11 = At<u64>((void*)t7, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        ((void (*)(u64))v13)(v11);
        u64 v14 = At<u64>((void*)v11, 0x20);
        f32 v15 = At<f32>((void*)v14, 0x144);
        f32 v16 = At<f32>((void*)v14, 0x154);
        f32 v17 = At<f32>((void*)v14, 0x164);
        u32 v18 = At<u32>((void*)m31, 0x54);
        At<f32>(frame, 0x60) = v15;
        At<f32>(frame, 0x64) = v16;
        At<f32>(frame, 0x68) = v17;
        u64 m67;
        if ((u32)(v18 + 0x1u) == 0) {
            m67 = 0x0;
        } else {
            u64 t8 = (u64)((u64)v18 & 0x1FFFFull);
            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
            u64 v19 = At<u64>((void*)t10, 0x0);
            u64 m63;
            if (v19 == 0) {
                m63 = 0x0;
            } else {
                u32 v20 = At<u32>((void*)v19, 0x18);
                u64 m60;
                if (v20 != v18) {
                    m60 = 0x0;
                } else {
                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                    u32 t11 = (u32)(v21 & 0x6u);
                    u64 m57;
                    if (t11 != 0x2u) {
                        m57 = 0x0;
                    } else {
                        u64 v22 = At<u64>((void*)v19, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u32 r2 = ((u32 (*)(u64, f32, f32, f32))v23)(v19, v15, v16, v17);
                        u64 m54;
                        if (r2 != 0x8DFC618Fu) {
                            m54 = 0x0;
                        } else {
                            u64 v24 = At<u64>((void*)v19, 0x30);
                            u32 v25 = (u32)At<u8>((void*)v24, 0x138);
                            if (v25 == 0) {
                                u32 v26 = (u32)At<u8>((void*)m31, 0x64);
                                if (!(v26 == 0)) {
                                    u64 v27 = At<u64>((void*)v19, 0x20);
                                    u64 v28 = At<u64>((void*)v27, 0x38);
                                    Fn_memcpy((frame + 0x0), v28, 0x30);
                                    u32 v29 = At<u32>((void*)v28, 0x38);
                                    u64 v30 = At<u64>((void*)v28, 0x30);
                                    At<u64>(frame, 0x3C) = 0x0;
                                    At<u32>(frame, 0x44) = 0x0;
                                    At<u32>(frame, 0x38) = v29;
                                    At<u64>(frame, 0x30) = v30;
                                    new ((frame + 0x48)) Result(Fn_71001960E0((u8*)v19 + 0x40, (frame + 0x0)));
                                    u64 v31 = At<u64>((void*)v19, 0x20);
                                    At<u32>(frame, 0x4) = 0x0;
                                    f32 v32 = At<f32>((void*)m31, 0x58);
                                    f32 v33 = At<f32>((void*)m31, 0x60);
                                    f32 v34 = At<f32>(frame, 0x5C);
                                    f32 v35 = At<f32>(frame, 0x50);
                                    f32 v36 = At<f32>(frame, 0x54);
                                    f32 t12 = v34 - v35;
                                    u64 v37 = At<u64>((void*)v31, 0x38);
                                    f32 v38 = At<f32>(frame, 0x48);
                                    f32 t13 = v36 - v38;
                                    f32 t14 = t13 * 0.5f;
                                    f32 v39 = At<f32>((void*)v37, 0x3C);
                                    f32 v40 = At<f32>((void*)v37, 0x44);
                                    f32 t15 = t12 * 0.5f;
                                    f32 t16 = v32 - v39;
                                    At<f32>(frame, 0x0) = t16;
                                    f32 t17 = v33 - v40;
                                    At<f32>(frame, 0x8) = t17;
                                    Floats3f r5 = Fn_SafeNormalized((frame + 0x0));
                                    f32 t18 = t14 * t14;
                                    f32 t19 = __builtin_elementwise_fma(t15, t15, t18);
                                    f32 m33;
                                    if (!(t19 > 0.0f)) {
                                        m33 = 0.0f;
                                    } else {
                                        v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v41 = G_71013BF2E0;
                                        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 0);
                                        v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                                        v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                        v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                                        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                                        f32 t30 = t19 * vgetq_lane_f32(t29, 0);
                                        m33 = t30;
                                    }
                                    u64 v42 = self->mUnk08;
                                    f32 v43 = At<f32>((void*)v42, 0x68);
                                    f32 t31 = __builtin_elementwise_fma(v43, 2.0f, m33);
                                    f32 v44 = At<f32>((void*)v37, 0x40);
                                    f32 t32 = r5.f0 * t31;
                                    f32 t33 = r5.f1 * t31;
                                    f32 t34 = r5.f2 * t31;
                                    f32 t35 = v39 + t32;
                                    f32 t36 = v44 + t33;
                                    At<f32>(frame, 0x60) = t35;
                                    At<f32>(frame, 0x64) = t36;
                                    f32 t37 = v40 + t34;
                                    At<f32>(frame, 0x68) = t37;
                                }
                            } else {
                                u64 v45 = At<u64>((void*)v19, 0x20);
                                u64 v46 = At<u64>((void*)v45, 0x38);
                                u64 v47 = At<u64>((void*)v46, 0x3C);
                                u32 v48 = At<u32>((void*)v46, 0x44);
                                At<u64>(frame, 0x60) = v47;
                                At<u32>(frame, 0x68) = v48;
                            }
                            u64 t38 = (u64)(a1) + 0x6F02B0ull;
                            u64 v49 = At<u64>((void*)t38, 0x0);
                            Fn_71002DB3E0(v49, (frame + 0x60));
                            m54 = v19;
                        }
                        m57 = m54;
                    }
                    m60 = m57;
                }
                m63 = m60;
            }
            m67 = m63;
        }
        m174 = m67;
        m175 = 0x1;
    } else {
        u64 m169;
        u32 m170;
        if (t4 != 0) {
            u32 v50 = self->mUnk18;
            u64 t39 = (u64)((u64)v50 & 0x1FFFFull);
            u64 t41 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t39];
            u64 v51 = At<u64>((void*)t41, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x10);
            ((void (*)(u64))v53)(v51);
            u64 v54 = At<u64>((void*)v51, 0x20);
            f32 v55 = At<f32>((void*)v54, 0x144);
            f32 v56 = At<f32>((void*)v54, 0x154);
            f32 v57 = At<f32>((void*)v54, 0x164);
            u32 v58 = At<u32>((void*)m31, 0x54);
            At<f32>(frame, 0x60) = v55;
            At<f32>(frame, 0x64) = v56;
            At<f32>(frame, 0x68) = v57;
            u64 m102;
            if ((u32)(v58 + 0x1u) == 0) {
                m102 = 0x0;
            } else {
                u64 t42 = (u64)((u64)v58 & 0x1FFFFull);
                u64 t44 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t42];
                u64 v59 = At<u64>((void*)t44, 0x0);
                u64 m98;
                if (v59 == 0) {
                    m98 = 0x0;
                } else {
                    u32 v60 = At<u32>((void*)v59, 0x18);
                    u64 m95;
                    if (v60 != v58) {
                        m95 = 0x0;
                    } else {
                        u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
                        u32 t45 = (u32)(v61 & 0x6u);
                        u64 m92;
                        if (t45 != 0x2u) {
                            m92 = 0x0;
                        } else {
                            u64 v62 = At<u64>((void*)v59, 0x0);
                            u64 v63 = At<u64>((void*)v62, 0x10);
                            u32 r8 = ((u32 (*)(u64, f32, f32, f32))v63)(v59, v55, v56, v57);
                            u64 m89;
                            if (r8 != 0x8DFC618Fu) {
                                m89 = 0x0;
                            } else {
                                u64 v64 = At<u64>((void*)v59, 0x30);
                                u32 v65 = (u32)At<u8>((void*)v64, 0x138);
                                if (v65 == 0) {
                                    u32 v66 = (u32)At<u8>((void*)m31, 0x64);
                                    if (!(v66 == 0)) {
                                        u64 v67 = At<u64>((void*)v59, 0x20);
                                        u64 v68 = At<u64>((void*)v67, 0x38);
                                        Fn_memcpy((frame + 0x0), v68, 0x30);
                                        u32 v69 = At<u32>((void*)v68, 0x38);
                                        u64 v70 = At<u64>((void*)v68, 0x30);
                                        At<u64>(frame, 0x3C) = 0x0;
                                        At<u32>(frame, 0x44) = 0x0;
                                        At<u32>(frame, 0x38) = v69;
                                        At<u64>(frame, 0x30) = v70;
                                        new ((frame + 0x48)) Result(Fn_71001960E0((u8*)v59 + 0x40, (frame + 0x0)));
                                        u64 v71 = At<u64>((void*)v59, 0x20);
                                        At<u32>(frame, 0x4) = 0x0;
                                        f32 v72 = At<f32>((void*)m31, 0x58);
                                        f32 v73 = At<f32>((void*)m31, 0x60);
                                        f32 v74 = At<f32>(frame, 0x5C);
                                        f32 v75 = At<f32>(frame, 0x50);
                                        f32 v76 = At<f32>(frame, 0x54);
                                        f32 t46 = v74 - v75;
                                        u64 v77 = At<u64>((void*)v71, 0x38);
                                        f32 v78 = At<f32>(frame, 0x48);
                                        f32 t47 = v76 - v78;
                                        f32 t48 = t47 * 0.5f;
                                        f32 v79 = At<f32>((void*)v77, 0x3C);
                                        f32 v80 = At<f32>((void*)v77, 0x44);
                                        f32 t49 = t46 * 0.5f;
                                        f32 t50 = v72 - v79;
                                        At<f32>(frame, 0x0) = t50;
                                        f32 t51 = v73 - v80;
                                        At<f32>(frame, 0x8) = t51;
                                        Floats3f r11 = Fn_SafeNormalized((frame + 0x0));
                                        f32 t52 = t48 * t48;
                                        f32 t53 = __builtin_elementwise_fma(t49, t49, t52);
                                        f32 m68;
                                        if (!(t53 > 0.0f)) {
                                            m68 = 0.0f;
                                        } else {
                                            v4f t54 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f64 v81 = G_71013BF2E0;
                                            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t54, 0);
                                            v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t57 = vcombine_f32(vrsqrte_f32(vget_low_f32(t56)), vdup_n_f32(0));
                                            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                                            v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                                            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                                            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                                            v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t61)), vdup_n_f32(0));
                                            v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                                            f32 t64 = t53 * vgetq_lane_f32(t63, 0);
                                            m68 = t64;
                                        }
                                        u64 v82 = self->mUnk08;
                                        f32 v83 = At<f32>((void*)v82, 0x68);
                                        f32 t65 = __builtin_elementwise_fma(v83, 2.0f, m68);
                                        f32 v84 = At<f32>((void*)v77, 0x40);
                                        f32 t66 = r11.f0 * t65;
                                        f32 t67 = r11.f1 * t65;
                                        f32 t68 = r11.f2 * t65;
                                        f32 t69 = v79 + t66;
                                        f32 t70 = v84 + t67;
                                        At<f32>(frame, 0x60) = t69;
                                        At<f32>(frame, 0x64) = t70;
                                        f32 t71 = v80 + t68;
                                        At<f32>(frame, 0x68) = t71;
                                    }
                                } else {
                                    u64 v85 = At<u64>((void*)v59, 0x20);
                                    u64 v86 = At<u64>((void*)v85, 0x38);
                                    u64 v87 = At<u64>((void*)v86, 0x3C);
                                    u32 v88 = At<u32>((void*)v86, 0x44);
                                    At<u64>(frame, 0x60) = v87;
                                    At<u32>(frame, 0x68) = v88;
                                }
                                u64 t72 = (u64)(a1) + 0x6F02B0ull;
                                u64 v89 = At<u64>((void*)t72, 0x0);
                                Fn_71002DB3E0(v89, (frame + 0x60));
                                m89 = v59;
                            }
                            m92 = m89;
                        }
                        m95 = m92;
                    }
                    m98 = m95;
                }
                m102 = m98;
            }
            m169 = m102;
            m170 = 0x1;
        } else {
            u32 v90 = self->mUnk18;
            u64 t73 = (u64)((u64)v90 & 0x1FFFFull);
            u64 t75 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t73];
            u64 v91 = At<u64>((void*)t75, 0x0);
            u64 v92 = At<u64>((void*)v91, 0x0);
            u64 v93 = At<u64>((void*)v92, 0x10);
            ((void (*)(u64))v93)(v91);
            u64 v94 = At<u64>((void*)v91, 0x20);
            f32 v95 = At<f32>((void*)v94, 0x144);
            f32 v96 = At<f32>((void*)v94, 0x154);
            f32 v97 = At<f32>((void*)v94, 0x164);
            At<f32>(frame, 0x60) = v95;
            At<f32>(frame, 0x64) = v96;
            f32 v98 = At<f32>((void*)m31, 0x3C);
            At<f32>(frame, 0x68) = v97;
            bool m105;
            if (!(v98 > 0.0f)) {
                bool r14 = Fn_Init5B22B8(m31, a1);
                m105 = r14;
            } else {
                m105 = 0x0;
            }
            u32 v99 = At<u32>((void*)m31, 0x40);
            u64 m163;
            if ((u32)(v99 + 0x1u) == 0) {
                m163 = 0x0;
            } else {
                u64 t76 = (u64)((u64)v99 & 0x1FFFFull);
                u64 t78 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t76];
                u64 v100 = At<u64>((void*)t78, 0x0);
                u64 m158;
                if (v100 == 0) {
                    m158 = v100;
                } else {
                    u32 v101 = At<u32>((void*)v100, 0x18);
                    u64 m153;
                    if (v101 != v99) {
                        m153 = 0x0;
                    } else {
                        u32 v102 = (u32)At<u8>((void*)v100, 0x1C);
                        u32 t79 = (u32)(v102 & 0x6u);
                        u64 m148;
                        if (t79 != 0x2u) {
                            m148 = 0x0;
                        } else {
                            u64 v103 = At<u64>((void*)v100, 0x0);
                            u64 v104 = At<u64>((void*)v103, 0x10);
                            u32 r15 = ((u32 (*)(u64, f32, f32, f32))v104)(v100, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            bool t80 = (r15 != 0x8DFC618Fu);
                            bool t81 = m105 | t80;
                            u64 t82 = (u64)((r15 != 0x8DFC618Fu) ? 0x0ull : v100);
                            u64 m143;
                            if (t81) {
                                m143 = t82;
                            } else {
                                u64 v105 = At<u64>((void*)v100, 0x30);
                                u32 v106 = (u32)At<u8>((void*)v105, 0x138);
                                if (v106 == 0) {
                                    u32 v107 = (u32)At<u8>((void*)m31, 0x50);
                                    if (!(v107 == 0)) {
                                        u64 v108 = At<u64>((void*)v100, 0x20);
                                        u64 v109 = At<u64>((void*)v108, 0x38);
                                        Fn_memcpy((frame + 0x0), v109, 0x30);
                                        u32 v110 = At<u32>((void*)v109, 0x38);
                                        u64 v111 = At<u64>((void*)v109, 0x30);
                                        At<u64>(frame, 0x3C) = 0x0;
                                        At<u32>(frame, 0x44) = 0x0;
                                        At<u32>(frame, 0x38) = v110;
                                        At<u64>(frame, 0x30) = v111;
                                        new ((frame + 0x48)) Result(Fn_71001960E0((u8*)v100 + 0x40, (frame + 0x0)));
                                        f32 v112 = At<f32>(frame, 0x50);
                                        f32 v113 = At<f32>(frame, 0x54);
                                        f32 v114 = At<f32>(frame, 0x5C);
                                        f32 v115 = At<f32>(frame, 0x48);
                                        f32 t83 = v113 - v115;
                                        u64 v116 = At<u64>((void*)v100, 0x20);
                                        f32 t84 = v114 - v112;
                                        u64 v117 = At<u64>((void*)v116, 0x38);
                                        f32 t85 = t83 * 0.5f;
                                        f32 t86 = t84 * 0.5f;
                                        f32 v118 = At<f32>((void*)m31, 0x44);
                                        f32 v119 = At<f32>((void*)v117, 0x3C);
                                        f32 t87 = v118 - v119;
                                        f32 v120 = At<f32>((void*)v117, 0x44);
                                        u32 t88 = __builtin_bit_cast(u32, t87);
                                        v4f m117;
                                        f32 m116;
                                        f32 m118;
                                        if ((u32)(0x7F800000u & (u32)~t88) == 0) {
                                            m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m116 = 0.0f;
                                            m118 = 0.0f;
                                        } else {
                                            f32 v121 = At<f32>((void*)m31, 0x4C);
                                            f32 t89 = v121 - v120;
                                            u32 t90 = __builtin_bit_cast(u32, t89);
                                            v4f m112;
                                            f32 m111;
                                            f32 m113;
                                            if ((u32)(0x7F800000u & (u32)~t90) == 0) {
                                                m112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m111 = 0.0f;
                                                m113 = 0.0f;
                                            } else {
                                                f32 t91 = __builtin_elementwise_fma(t87, t87, 0.0f);
                                                f32 v122 = G_71013BE960;
                                                f32 t92 = __builtin_elementwise_fma(t89, t89, t91);
                                                v4f m108;
                                                f32 m107;
                                                f32 m109;
                                                if (!(t92 >= v122)) {
                                                    m108 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m107 = 0.0f;
                                                    m109 = 0.0f;
                                                } else {
                                                    f64 t93 = __builtin_bit_cast(f64, (u64)t90);
                                                    v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                                                    v4f t96 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t94), 1));
                                                    v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t98 = vcombine_f32(vget_low_f32(vaddq_f32(t97, t95)), vdup_n_f32(0));
                                                    v4f t99 = vcombine_f32(vpadd_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                                                    v4f t100 = vcombine_f32(vrsqrte_f32(vget_low_f32(t99)), vdup_n_f32(0));
                                                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
                                                    v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                                                    v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
                                                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                                                    v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t104)), vdup_n_f32(0));
                                                    v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                                                    v4f t107 = vmulxq_laneq_f32(t96, t106, 0);
                                                    f32 t108 = vgetq_lane_f32(t107, 2);
                                                    f32 t109 = vgetq_lane_f32(t107, 1);
                                                    m108 = t107;
                                                    m107 = t109;
                                                    m109 = t108;
                                                }
                                                m112 = m108;
                                                m111 = m107;
                                                m113 = m109;
                                            }
                                            m117 = m112;
                                            m116 = m111;
                                            m118 = m113;
                                        }
                                        f32 t110 = t85 * t85;
                                        f32 t111 = __builtin_elementwise_fma(t86, t86, t110);
                                        f32 m122;
                                        if (!(t111 > 0.0f)) {
                                            m122 = 0.0f;
                                        } else {
                                            v4f t112 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f64 v123 = G_71013BF2E0;
                                            v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0), t112, 0);
                                            v4f t114 = vcombine_f32(vget_low_f32(vmaxq_f32(t113, vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t115 = vcombine_f32(vrsqrte_f32(vget_low_f32(t114)), vdup_n_f32(0));
                                            v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
                                            v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
                                            v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
                                            v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
                                            v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t119)), vdup_n_f32(0));
                                            v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
                                            f32 t122 = t111 * vgetq_lane_f32(t121, 0);
                                            m122 = t122;
                                        }
                                        u64 v124 = self->mUnk08;
                                        f32 v125 = At<f32>((void*)v124, 0x68);
                                        f32 t123 = __builtin_elementwise_fma(v125, 2.0f, m122);
                                        f32 v126 = At<f32>((void*)v117, 0x40);
                                        f32 t124 = vgetq_lane_f32(m117, 0) * t123;
                                        f32 t125 = m116 * t123;
                                        f32 t126 = m118 * t123;
                                        f32 t127 = v119 + t124;
                                        f32 t128 = v126 + t125;
                                        f32 t129 = v120 + t126;
                                        At<f32>(frame, 0x60) = t127;
                                        At<f32>(frame, 0x64) = t128;
                                        At<f32>(frame, 0x68) = t129;
                                    }
                                } else {
                                    u64 v127 = At<u64>((void*)v100, 0x20);
                                    u64 v128 = At<u64>((void*)v127, 0x38);
                                    u64 v129 = At<u64>((void*)v128, 0x3C);
                                    u32 v130 = At<u32>((void*)v128, 0x44);
                                    At<u64>(frame, 0x60) = v129;
                                    At<u32>(frame, 0x68) = v130;
                                }
                                u64 t130 = (u64)(a1) + 0x6F02B0ull;
                                u64 v131 = At<u64>((void*)t130, 0x0);
                                Fn_71002DB3E0(v131, (frame + 0x60));
                                m143 = v100;
                            }
                            m148 = m143;
                        }
                        m153 = m148;
                    }
                    m158 = m153;
                }
                m163 = m158;
            }
            m169 = m163;
            m170 = 0x0;
        }
        m174 = m169;
        m175 = m170;
    }
    Fn_71005B1B64(self, (frame + 0x60), a1, m174, (u64)m175, f0);
}

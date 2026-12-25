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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_7101A77000[] __asm__("g_7101A77000");
extern u8 G_7101A77FE8[] __asm__("g_7101A77FE8") __attribute__((aligned(8)));
extern u8 G_7101A77FF0[] __asm__("g_7101A77FF0") __attribute__((aligned(8)));
Floats4f Fn_71001AAD50(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_71001AAD50");
Floats3f Fn_71001B9490(void*, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001B9490");
u64 Fn_7100364550(void*, void*, u32, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100364550");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjCFF19C {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x4];
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
};

u64 InitCFF19C(ObjCFF19C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100CFF19C
u64 InitCFF19C(ObjCFF19C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = Fn_7100364550(a2, a1, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
    u32 v0 = self->mUnkD4;
    u64 m31;
    u64 m29;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;  // cold
        m29 = r0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m23;
        u64 m21;
        if (v1 == 0) {
            m23 = 0x0;  // warm 1
            m21 = r0;  // warm 1
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            u64 m13;
            if (v2 != v0) {
                m15 = 0x0;  // warm 1
                m13 = r0;  // warm 1
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                u64 m5;
                if (t3 != 0x2u) {
                    m7 = 0x0;  // warm 1
                    m5 = r0;  // warm 1
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r1 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r1 != 0xBCA078F7u) {
                        m0 = 0x0;  // warm 1
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                    m5 = r1;
                }
                m15 = m7;
                m13 = m5;
            }
            m23 = m15;
            m21 = m13;
        }
        m31 = m23;
        m29 = m21;
    }
    u32 v6 = self->mUnkCC;
    u64 m64;
    u64 m62;
    if ((u32)(v6 + 0x1u) == 0) {
        m64 = 0x0;  // warm 1
        m62 = m29;  // warm 1
    } else {
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v7 = At<u64>((void*)t6, 0x0);
        u64 m56;
        u64 m54;
        if (v7 == 0) {
            m56 = 0x0;  // warm 1
            m54 = m29;  // warm 1
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m48;
            u64 m46;
            if (v8 != v6) {
                m48 = 0x0;  // warm 1
                m46 = m29;  // warm 1
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t7 = (u32)(v9 & 0x6u);
                u64 m40;
                u64 m38;
                if (t7 != 0x2u) {
                    m40 = 0x0;  // warm 1
                    m38 = m29;  // warm 1
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r2 = ((u64 (*)(u64))v11)(v7);
                    u64 m33;
                    if ((u32)r2 != 0xD0368513u) {
                        m33 = 0x0;  // warm 1
                    } else {
                        m33 = v7;
                    }
                    m40 = m33;
                    m38 = r2;
                }
                m48 = m40;
                m46 = m38;
            }
            m56 = m48;
            m54 = m46;
        }
        m64 = m56;
        m62 = m54;
    }
    u32 v12 = self->mUnkD8;
    u64 m97;
    u64 m95;
    if ((u32)(v12 + 0x1u) == 0) {
        m97 = 0x0;  // warm 1
        m95 = m62;  // warm 1
    } else {
        u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v13 = At<u64>((void*)t10, 0x0);
        u64 m89;
        u64 m87;
        if (v13 == 0) {
            m89 = 0x0;  // warm 1
            m87 = m62;  // warm 1
        } else {
            u32 v14 = At<u32>((void*)v13, 0x18);
            u64 m81;
            u64 m79;
            if (v14 != v12) {
                m81 = 0x0;  // warm 1
                m79 = m62;  // warm 1
            } else {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t11 = (u32)(v15 & 0x6u);
                u64 m73;
                u64 m71;
                if (t11 != 0x2u) {
                    m73 = 0x0;  // warm 1
                    m71 = m62;  // warm 1
                } else {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u64 r3 = ((u64 (*)(u64))v17)(v13);
                    u64 m66;
                    if ((u32)r3 != 0x84C4EDE1u) {
                        m66 = 0x0;  // warm 1
                    } else {
                        m66 = v13;
                    }
                    m73 = m66;
                    m71 = r3;
                }
                m81 = m73;
                m79 = m71;
            }
            m89 = m81;
            m87 = m79;
        }
        m97 = m89;
        m95 = m87;
    }
    u64 v18 = At<u64>((void*)m31, 0x30);
    u64 v19 = At<u64>((void*)m31, 0x2E8);
    f32 v20 = At<f32>((void*)v18, 0xF8);
    u64 v21 = At<u64>((void*)v19, 0x0);
    f32 v22 = At<f32>(G_71013BEF24, 0);
    f32 v23 = At<f32>(G_71013BE4D4, 0);
    f32 t12 = v20 * v22;
    [[gnu::nodebug]] f32 t13 = t12 * v23;
    At<f32>((void*)v21, 0x24) = t13;
    u64 v24 = At<u64>((void*)m64, 0x30);
    u32 v25 = (u32)At<u8>((void*)v24, 0xB6);
    At<u8>((void*)m64, 0x1E2) = (u8)v25;
    u64 v26 = At<u64>((void*)m31, 0x2E8);
    u64 v27 = At<u64>((void*)v26, 0x0);
    f32 v28 = At<f32>((void*)v27, 0x524);
    f32 t14 = v28 * 0.5f;
    f32 v29 = At<f32>(a2, 0x34C);
    u64 m188;
    if (v29 <= t14) {
        At<u8>(a2, 0x3A1) = 0x1;  // warm 1
        m188 = m95;  // warm 1
    } else {
        f32 v30 = At<f32>((void*)m64, 0x1C4);
        u64 m179;
        if (v30 > 0.0f) {
            At<u8>(a2, 0x3A1) = 0x1;  // warm 1
            m179 = m95;  // warm 1
        } else {
            u64 v31 = At<u64>((void*)m64, 0xA8);
            u32 v32 = (u32)At<u8>((void*)v31, 0xD0C);
            u64 m170;
            if (v32 != 0) {
                m170 = m95;
            } else {
                u32 v33 = (u32)At<u8>((void*)v31, 0xD0F);
                u64 m161;
                if (v33 != 0) {
                    m161 = m95;
                } else {
                    u32 v34 = self->mUnkC8;
                    u64 t15 = (u64)((u64)v34 & 0x1FFFFull);
                    u64 t16 = (u64)((u64)(u64)a1 + (t15 << 4));
                    u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                    u64 v35 = At<u64>((void*)t17, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x10);
                    Floats4f r4 = ((Floats4f (*)(u64, f32, f32))v37)(v35, v30, 0.5f);
                    u64 v38 = At<u64>((void*)v35, 0x20);
                    Floats4f r5 = Fn_71001AAD50((loc8 + 0x0), a1, v38, r4.f0, r4.f1, r4.f2, r4.f3);
                    u64 xj5_0 = JUNK_X(0);
                    u64 v39 = At<u64>(a1, 0x6F0298);
                    u32 v40 = At<u32>((void*)v39, 0x18);
                    u64 m154;
                    if (v40 == 0) {
                        u64 v41 = At<u64>(a1, 0x6F0268);  // warm 1
                        u64 v42 = At<u64>((void*)v41, 0x20);  // warm 1
                        u64 m111;  // warm 1
                        if (v42 == 0) {  // warm 1
                            m111 = xj5_0;  // warm 1
                        } else {
                            Floats3f r6 = Fn_71001B9490(a1, v42, r5.f0, r5.f1, r5.f2, r5.f3, 0.0f, 0.0f);  // warm 1
                            u64 xj6_0 = JUNK_X(0);  // warm 1
                            f32 t18 = r6.f0 * r6.f0;  // warm 1
                            f32 t19 = __builtin_elementwise_fma(r6.f2, r6.f2, t18);  // warm 1
                            if (!(!(t19 > 0.0f))) {  // warm 1
                                v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
                                f64 v43 = At<f64>(G_71013BF2E0, 0);  // warm 1
                                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 0);  // warm 1
                                v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));  // warm 1
                                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));  // warm 1
                                v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));  // warm 1
                                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));  // warm 1
                                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));  // warm 1
                                v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));  // warm 1
                                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));  // warm 1
                                f32 t30 = t19 * vgetq_lane_f32(t29, 0);  // warm 1
                                if (!(!(t30 >= 6.0f))) {  // warm 1
                                    f32 v44 = At<f32>((void*)m97, 0x10C);  // warm 1
                                    if (!(!(v44 > 1.0f))) {  // warm 1
                                        f32 v45 = At<f32>(a2, 0x34C);  // warm 1
                                        if (!(!(v45 > t14))) {  // warm 1
                                            f32 v46 = At<f32>((void*)m64, 0x1C4);  // warm 1
                                            if (v46 <= 0.0f) {  // warm 1
                                                At<u8>((void*)m64, 0x1E2) = 0x0;  // warm 1
                                            }
                                        }
                                    }
                                }
                            }
                            m111 = xj6_0;  // warm 1
                        }
                        m154 = m111;  // warm 1
                    } else {
                        f32 v47 = At<f32>(loc8, 0x0);
                        f32 v48 = At<f32>(loc8, 0x4);
                        f32 v49 = At<f32>(loc8, 0x8);
                        f32 v50 = At<f32>(loc8, 0xC);
                        f32 v51 = At<f32>(loc8, 0x10);
                        f32 v52 = At<f32>(loc8, 0x14);
                        u32 v53 = (u32)At<u8>((void*)v39, 0xE0);
                        u64 m113;
                        u64 l0 = 0x0;
                        u64 l1 = (u64)((u64)v39 + 0x28);
                        u64 l2 = (u64)v53;
                        u64 l3 = 0x0;
                        for (;;) {
                            if ((((u32)l2 >> 0) & 1) == 0) {
                                u32 t31 = (u32)((u32)l2 >> 1);
                                u32 t32 = (u32)(((u64)((u64)l3 + 0x1) >= (u64)v40) ? 1 : 0);
                                if ((u64)v40 != (u64)((u64)l3 + 0x1)) {
                                    u64 nl0 = (u64)t32;
                                    u64 nl1 = (u64)((u64)l1 + 0x10);
                                    u64 nl2 = (u64)t31;
                                    u64 nl3 = (u64)((u64)l3 + 0x1);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m113 = (u64)t32;
                                    break;
                                }
                            } else {
                                f32 v54 = At<f32>((void*)l1, -0xC);
                                f32 v55 = At<f32>((void*)l1, -0x8);
                                f32 v56 = At<f32>((void*)l1, -0x4);
                                f32 t33 = (v54 >= 0.0f) ? v47 : v50;
                                f32 t34 = (v55 >= 0.0f) ? v48 : v51;
                                f32 t35 = v55 * t34;
                                f32 t36 = __builtin_elementwise_fma(v54, t33, t35);
                                f32 t37 = (v56 >= 0.0f) ? v49 : v52;
                                f32 v57 = At<f32>((void*)l1, 0x0);
                                f32 t38 = __builtin_elementwise_fma(v56, t37, t36);
                                if (t38 >= v57) {
                                    m113 = l0;
                                    break;
                                } else {
                                    u32 t39 = (u32)((u32)l2 >> 1);
                                    u32 t40 = (u32)(((u64)((u64)l3 + 0x1) >= (u64)v40) ? 1 : 0);
                                    if ((u64)v40 != (u64)((u64)l3 + 0x1)) {
                                        u64 nl0 = (u64)t40;
                                        u64 nl1 = (u64)((u64)l1 + 0x10);
                                        u64 nl2 = (u64)t39;
                                        u64 nl3 = (u64)((u64)l3 + 0x1);
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m113 = (u64)t40;
                                        break;
                                    }
                                }
                            }
                        }
                        u64 m147;
                        if ((((u32)m113 >> 0) & 1) != 0) {
                            u64 v58 = At<u64>(a1, 0x6F0268);  // warm 1
                            u64 v59 = At<u64>((void*)v58, 0x20);  // warm 1
                            u64 m129;  // warm 1
                            if (v59 == 0) {  // warm 1
                                m129 = xj5_0;  // warm 1
                            } else {
                                Floats3f r7 = Fn_71001B9490(a1, v59, v47, v48, v49, v50, v51, v52);  // warm 1
                                u64 xj7_0 = JUNK_X(0);  // warm 1
                                f32 t41 = r7.f0 * r7.f0;  // warm 1
                                f32 t42 = __builtin_elementwise_fma(r7.f2, r7.f2, t41);  // warm 1
                                if (!(!(t42 > 0.0f))) {  // warm 1
                                    v4f t43 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
                                    f64 v60 = At<f64>(G_71013BF2E0, 0);  // warm 1
                                    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t43, 0);  // warm 1
                                    v4f t45 = vcombine_f32(vget_low_f32(vmaxq_f32(t44, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                    v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));  // warm 1
                                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));  // warm 1
                                    v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));  // warm 1
                                    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));  // warm 1
                                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));  // warm 1
                                    v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));  // warm 1
                                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));  // warm 1
                                    f32 t53 = t42 * vgetq_lane_f32(t52, 0);  // warm 1
                                    if (!(!(t53 >= 6.0f))) {  // warm 1
                                        f32 v61 = At<f32>((void*)m97, 0x10C);  // warm 1
                                        if (!(!(v61 > 1.0f))) {  // warm 1
                                            f32 v62 = At<f32>(a2, 0x34C);  // warm 1
                                            if (!(!(v62 > t14))) {  // warm 1
                                                f32 v63 = At<f32>((void*)m64, 0x1C4);  // warm 1
                                                if (v63 <= 0.0f) {  // warm 1
                                                    At<u8>((void*)m64, 0x1E2) = 0x0;  // warm 1
                                                }
                                            }
                                        }
                                    }
                                }
                                m129 = xj7_0;  // warm 1
                            }
                            m147 = m129;  // warm 1
                        } else {
                            u8 t54 = __atomic_load_n((u8*)(G_7101A77FF0), __ATOMIC_ACQUIRE);
                            u64 m141;
                            if ((((u32)t54 >> 0) & 1) == 0) {
                                u64 r8 = Fn___cxa_guard_acquire(G_7101A77FF0);  // warm 1
                                u64 m135;  // warm 1
                                if ((u32)r8 == 0) {  // warm 1
                                    m135 = r8;  // warm 1
                                } else {
                                    At<u32>(G_7101A77FE8, 0) = 0x4196CBE4;  // warm 1
                                    u64 r9 = Fn___cxa_guard_release(G_7101A77FF0);  // warm 1
                                    m135 = r9;  // warm 1
                                }
                                m141 = m135;  // warm 1
                            } else {
                                m141 = xj5_0;
                            }
                            f32 v64 = At<f32>(G_7101A77FE8, 0);
                            f32 t55 = v64 * v23;
                            u64 v65 = At<u64>((void*)m31, 0x2E8);
                            u64 v66 = At<u64>((void*)v65, 0x0);
                            At<f32>((void*)v66, 0x24) = t55;
                            At<u8>((void*)m64, 0x1E2) = 0x0;
                            m147 = m141;
                        }
                        m154 = m147;
                    }
                    m161 = m154;
                }
                m170 = m161;
            }
            m179 = m170;
        }
        m188 = m179;
    }
    return m188;
}

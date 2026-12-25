// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE664[] __asm__("g_71013BE664");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D6AB6[] __asm__("g_71013D6AB6");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101A8F058[] __asm__("g_7101A8F058");
extern u8 G_7101A90DB0[] __asm__("g_7101A90DB0");
u64 Fn_71000EDDA0(u64, void*) __asm__("Fn_71000EDDA0");
Floats3f Fn_71009254E4(u64) __asm__("Fn_71009254E4");
Floats3f Fn_7100925624(void*, void*, u64, void*, u64) __asm__("Fn_7100925624");
u64 Fn_EventPoster_Post(u64, u64, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
Floats3f Fn_Init925514(void*, void*, void*, u64, f32, f32, f32, f32) __asm__("_Z10Init925514P9Obj925514PhS1_S1_ffff");
u64 Fn_Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
u64 Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj924EE0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3A8];
    u32 mUnk3E0;  // 0x3E0
    u8 mPad3E4[0xE4];
    u8 mUnk4C8;  // 0x4C8
    u8 mPad4C9[0x6F];
    u64 mUnk538;  // 0x538
};

u64 Fn_7100924EE0(Obj924EE0* self, u8* a1, f32 f0) __asm__("Fn_7100924EE0");

// 0x7100924EE0
u64 Fn_7100924EE0(Obj924EE0* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0xE8];
    At<f32>(loc8, 0x74) = f0;
    At<void*>(loc8, 0x68) = (loc8 + 0x74);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x457);
    u64 m476;
    if (v1 == 0) {
        m476 = (u64)(u64)self;
    } else {
        u64 v2 = self->mUnk538;
        u64 m442;
        if (v2 == 0) {
            m442 = (u64)(u64)self;
        } else {
            At<u8>(loc8, 0x64) = 0x0;
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v3 = At<u64>((void*)t0, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x20);
            u64 m145;
            if (v4 == 0) {
                m145 = (u64)(u64)self;
            } else {
                u64 v5 = At<u64>((void*)v4, 0xF0);
                u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                u64 m3;
                u64 m10;
                if ((u32)v6 == 0) {
                    m3 = v5;
                    goto tail0;
                }
                {
                    u64 t1 = (u64)(v6 << 2);
                    u64 l0 = v5;
                    u64 l1 = t1;
                    for (;;) {
                        u32 v7 = At<u32>((void*)l0, 0x0);
                        if (v7 == 0x9007569Fu) {
                            m3 = l0;
                            goto tail0;
                        } else {
                            u64 t2 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t2;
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
                    u64 t3 = (u64)&((f32*)(v5))[v6];
                    u64 m6;
                    if (m3 == t3) {
                        m6 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v8 = At<u64>((void*)v4, 0xB0);
                        u64 t4 = (u64)(m3 - v5);
                        u64 t5 = (u64)(v8 + t4);
                        m6 = t5;
                    }
                    m10 = m6;
                }
                tail1:;
                u32 v9 = At<u32>((void*)m10, 0x0);
                u64 m121;
                if ((u32)(v9 + 0x1u) == 0) {
                    m121 = (u64)(u64)self;
                } else {
                    u64 t6 = (u64)((u64)v9 & 0x1FFFFull);
                    u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
                    u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                    u64 v10 = At<u64>((void*)t8, 0x0);
                    u64 m98;
                    if (v10 == 0) {
                        m98 = (u64)(u64)self;
                    } else {
                        u32 v11 = At<u32>((void*)v10, 0x18);
                        u64 m75;
                        if (v11 != v9) {
                            m75 = (u64)(u64)self;
                        } else {
                            u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                            u32 t9 = (u32)(v12 & 0x6u);
                            u64 m52;
                            if (t9 != 0x2u) {
                                m52 = (u64)(u64)self;
                            } else {
                                u64 v13 = At<u64>((void*)v10, 0x0);
                                u64 v14 = At<u64>((void*)v13, 0x10);
                                u64 r0 = ((u64 (*)(u64))v14)(v10);
                                u64 m41;
                                if ((u32)r0 != 0x9007569Fu) {
                                    m41 = r0;
                                } else {
                                    u64 v15 = At<u64>((void*)v10, 0x0);
                                    u64 v16 = At<u64>((void*)v15, 0x10);
                                    u64 r1 = ((u64 (*)(u64))v16)(v10);
                                    u64 m34;
                                    if ((u32)r1 != 0x9007569Fu) {
                                        m34 = r1;
                                    } else {
                                        u64 t10 = (u64)((u8*)v10) + 0x266Cull;
                                        u32 v17 = (u32)At<u8>((void*)t10, 0x0);
                                        u64 m27;
                                        if (v17 != 0) {
                                            goto tail2;
                                        }
                                        {
                                            u64 r2 = Fn_71000EDDA0(v10, a1);
                                            if ((((u32)r2 >> 0) & 1) == 0) {
                                                goto tail2;
                                            }
                                            m27 = r2;
                                            goto tail3;
                                        }
                                        tail2:;
                                        {
                                            Floats3f r3 = Fn_71009254E4(v10);
                                            u64 xj3_0 = JUNK_X(0);
                                            u64 v18 = At<u64>((void*)v10, 0x30);
                                            At<f32>(loc8, 0x54) = r3.f0;
                                            At<f32>(loc8, 0x58) = r3.f1;
                                            f32 v19 = At<f32>((void*)v18, 0xDA8);
                                            At<u8>(loc8, 0x64) = 0x1;
                                            At<f32>(loc8, 0x5C) = r3.f2;
                                            At<f32>(loc8, 0x60) = v19;
                                            m27 = xj3_0;
                                        }
                                        tail3:;
                                        m34 = m27;
                                    }
                                    m41 = m34;
                                }
                                m52 = m41;
                            }
                            m75 = m52;
                        }
                        m98 = m75;
                    }
                    m121 = m98;
                }
                m145 = m121;
            }
            u32 v20 = (u32)self->mUnk4C8;
            u64 m172;
            f32 m168;
            if (v20 == 0) {
                u64 v21 = self->mUnk20;
                u64 v22 = At<u64>((void*)v21, 0x38);
                m172 = v22;
                m168 = 0.0f;
            } else {
                u64 v23 = self->mUnk20;
                f32 v24 = At<f32>(self, 0x4BC);
                f32 v25 = At<f32>(self, 0x4C4);
                u64 v26 = At<u64>((void*)v23, 0x38);
                f32 v27 = At<f32>((void*)v26, 0x3C);
                f32 t11 = v27 - v24;
                f32 v28 = At<f32>((void*)v26, 0x44);
                f32 t12 = v28 - v25;
                f32 t13 = t11 * t11;
                f32 t14 = __builtin_elementwise_fma(t12, t12, t13);
                f32 m162;
                if (!(t14 > 0.0f)) {
                    m162 = 0.0f;
                } else {
                    v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v29 = G_71013BF2E0;
                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
                    v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    f32 t25 = t14 * vgetq_lane_f32(t24, 0);
                    m162 = t25;
                }
                f32 v30 = At<f32>(loc8, 0x74);
                f32 t26 = m162 / v30;
                f32 t27 = t26 / 30.0f;
                f32 t28 = 0.0f - t27;
                f32 t29 = (t28 >= 0.0f) ? 0.0f : t27;
                f32 t30 = t29 + -1.0f;
                f32 t31 = (t30 >= 0.0f) ? 1.0f : t29;
                m172 = v26;
                m168 = t31;
            }
            u64 v31 = (u64)(s32)self->mUnk3E0;
            u64 m409;
            if ((u32)v31 == 0) {
                m409 = m145;
            } else {
                f32 v32 = At<f32>((void*)m172, 0x14);
                f32 v33 = At<f32>((void*)m172, 0x3C);
                f32 v34 = At<f32>((void*)m172, 0x40);
                u64 t32 = (u64)((u64)((u64)self + 0x3E4) + (v31 << 2));
                u64 v35 = self->mUnk30;
                f32 t33 = v32 + v34;
                f32 v36 = At<f32>((void*)m172, 0x44);
                f32 v37 = At<f32>((void*)m172, 0x24);
                f32 v38 = At<f32>((void*)m172, 0x28);
                f32 t34 = v37 + v36;
                f32 v39 = At<f32>((void*)v35, 0x438);
                f32 t35 = v38 * v39;
                f32 t36 = t34 - t35;
                f32 v40 = At<f32>((void*)m172, 0x4);
                f32 v41 = At<f32>((void*)m172, 0x8);
                f32 t37 = v40 + v33;
                f32 t38 = v39 * v41;
                f32 t39 = t37 - t38;
                u64 m389;
                f32 l2 = t37;
                f32 l3 = v41;
                f32 l4 = t36;
                f32 l5 = t39;
                u64 l6 = m145;
                u64 l7 = 0xFFFFFFFFFFFFFFFF;
                u64 l8 = (u64)((u64)self + 0x3E4);
                for (;;) {
                    u32 v42 = At<u32>((void*)l8, 0x0);
                    f32 m369;
                    f32 m370;
                    u64 m371;
                    if ((u32)(v42 + 0x1u) == 0) {
                        m369 = l4;
                        m370 = l5;
                        m371 = l6;
                    } else {
                        u64 t40 = (u64)((u64)v42 & 0x1FFFFull);
                        u64 t42 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t40];
                        u64 v43 = At<u64>((void*)t42, 0x0);
                        f32 m351;
                        f32 m352;
                        u64 m353;
                        if (v43 == 0) {
                            m351 = l4;
                            m352 = l5;
                            m353 = l6;
                        } else {
                            u32 v44 = At<u32>((void*)v43, 0x18);
                            f32 m333;
                            f32 m334;
                            u64 m335;
                            if (v44 != v42) {
                                m333 = l4;
                                m334 = l5;
                                m335 = l6;
                            } else {
                                u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                                u32 t43 = (u32)(v45 & 0x6u);
                                f32 m315;
                                f32 m316;
                                u64 m317;
                                if (t43 != 0x2u) {
                                    m315 = l4;
                                    m316 = l5;
                                    m317 = l6;
                                } else {
                                    u64 v46 = At<u64>((void*)v43, 0x20);
                                    f32 m297;
                                    f32 m298;
                                    u64 m299;
                                    if (v46 == 0) {
                                        m297 = l4;
                                        m298 = l5;
                                        m299 = l6;
                                    } else {
                                        u32 v47 = (u32)At<u8>((void*)v46, 0x1C);
                                        u32 t44 = (u32)(v47 & 0xF8u);
                                        f32 m279;
                                        f32 m280;
                                        u64 m281;
                                        if (t44 == 0xD8u) {
                                            u64 v48 = At<u64>((void*)v46, 0x38);
                                            u64 v49 = self->mUnk20;
                                            u32 v50 = At<u32>((void*)v48, 0x44);
                                            u64 v51 = At<u64>((void*)v49, 0x38);
                                            u64 v52 = At<u64>((void*)v48, 0x3C);
                                            At<u32>(loc8, 0x50) = v50;
                                            At<u64>(loc8, 0x48) = v52;
                                            u64 t45 = (u64)&((f32*)((u8*)self + 0x4A4))[(u64)((u64)l7 + 0x1)];
                                            u32 v53 = At<u32>((void*)t45, 0x0);
                                            f32 m248;
                                            f32 m261;
                                            f32 m249;
                                            f32 m262;
                                            u64 m263;
                                            if (!(v53 != 0)) {
                                                u64 v87 = self->mUnk30;
                                                f32 v88 = At<f32>((void*)v51, 0x28);
                                                u64 v89 = self->mUnk538;
                                                f32 v90 = At<f32>((void*)v87, 0x43C);
                                                f32 v91 = At<f32>((void*)v87, 0x440);
                                                f32 t78 = v91 - v90;
                                                f32 t79 = __builtin_elementwise_fma(t78, m168, v90);
                                                f32 v92 = At<f32>((void*)v51, 0x8);
                                                f32 t80 = v92 * t79;
                                                f32 t81 = t79 * v88;
                                                f32 t82 = l5 - t80;
                                                f32 t83 = l4 - t81;
                                                At<f32>(loc8, 0x4) = t33;
                                                At<f32>(loc8, 0x8) = t83;
                                                At<f32>(loc8, 0x0) = t82;
                                                Floats3f r11 = Fn_Init925514((loc8 + 0x68), (loc8 + 0x48), (loc8 + 0x0), v89, t83, t82, v88, l3);
                                                u32 v93 = (u32)At<u8>(loc8, 0x64);
                                                At<f32>(loc8, 0x3C) = r11.f0;
                                                At<f32>(loc8, 0x40) = r11.f1;
                                                At<f32>(loc8, 0x44) = r11.f2;
                                                if (!(v93 == 0)) {
                                                    u64 v94 = At<u64>((void*)v46, 0x38);
                                                    Floats3f r12 = Fn_7100925624(self, (loc8 + 0x74), v94, (loc8 + 0x54), (u64)(u32)(u64)((u64)l7 + 0x1));
                                                    f32 t84 = r11.f0 + r12.f0;
                                                    f32 t85 = r11.f1 + r12.f1;
                                                    At<f32>(loc8, 0x3C) = t84;
                                                    At<f32>(loc8, 0x40) = t85;
                                                    f32 t86 = r11.f2 + r12.f2;
                                                    At<f32>(loc8, 0x44) = t86;
                                                }
                                                u64 v95 = At<u64>((void*)v46, 0x38);
                                                f32 v96 = At<f32>((void*)v95, 0x3C);
                                                f32 v97 = At<f32>((void*)v95, 0x44);
                                                m248 = v97;
                                                m249 = v96;
                                                goto tail4;
                                            }
                                            {
                                                u32 t46 = (u32)(v53 - 0x1u);
                                                f32 m223;
                                                f32 m224;
                                                u64 m225;
                                                if (t46 > 0x3u) {
                                                    m223 = l4;
                                                    m224 = l5;
                                                    m225 = l6;
                                                } else {
                                                    f32 m206;
                                                    f32 m207;
                                                    u64 m208;
                                                    switch (t46) {
                                                    case 0:
                                                        {
                                                            u64 v54 = At<u64>((void*)v48, 0x3C);
                                                            At<u64>(loc8, 0x0) = v54;
                                                            u32 v55 = At<u32>((void*)v48, 0x44);
                                                            u32 v56 = (u32)At<u8>(loc8, 0x64);
                                                            At<u32>(loc8, 0x8) = v55;
                                                            At<f32>(loc8, 0x4) = t33;
                                                            if (!(v56 == 0)) {
                                                                u64 v57 = At<u64>((void*)v46, 0x38);
                                                                Floats3f r4 = Fn_7100925624(self, (loc8 + 0x74), v57, (loc8 + 0x54), (u64)(u32)(u64)((u64)l7 + 0x1));
                                                                f32 v58 = At<f32>(loc8, 0x0);
                                                                f32 t47 = t33 + r4.f1;
                                                                f32 t48 = v58 + r4.f0;
                                                                f32 v59 = At<f32>(loc8, 0x8);
                                                                At<f32>(loc8, 0x0) = t48;
                                                                At<f32>(loc8, 0x4) = t47;
                                                                f32 t49 = r4.f2 + v59;
                                                                At<f32>(loc8, 0x8) = t49;
                                                            }
                                                            u64 v60 = At<u64>((void*)v46, 0x38);
                                                            f32 v61 = At<f32>((void*)v60, 0x3C);
                                                            f32 v62 = At<f32>((void*)v60, 0x44);
                                                            u64 r5 = Fn_Mover675764_SetPosition(v46, (loc8 + 0x0));
                                                            m206 = v62;
                                                            m207 = v61;
                                                            m208 = r5;
                                                        }
                                                        break;
                                                    case 1:
                                                        {
                                                            u64 v63 = self->mUnk30;
                                                            f32 v64 = At<f32>((void*)v51, 0x4);
                                                            f32 v65 = At<f32>((void*)v51, 0x8);
                                                            f32 v66 = At<f32>((void*)v51, 0x14);
                                                            f32 v67 = At<f32>((void*)v51, 0x18);
                                                            f32 v68 = At<f32>((void*)v63, 0x444);
                                                            f32 v69 = At<f32>((void*)v51, 0x24);
                                                            f32 v70 = At<f32>((void*)v51, 0x28);
                                                            f32 t50 = v64 * v68;
                                                            f32 t51 = v66 * v68;
                                                            f32 t52 = v69 * v68;
                                                            f32 v71 = At<f32>((void*)v51, 0xC);
                                                            f32 t53 = v71 + t50;
                                                            f32 v72 = At<f32>((void*)v51, 0x1C);
                                                            f32 t54 = v72 + t51;
                                                            f32 v73 = At<f32>((void*)v51, 0x2C);
                                                            f32 t55 = v73 + t52;
                                                            f32 v74 = At<f32>((void*)v63, 0x448);
                                                            f32 t56 = v65 * v74;
                                                            f32 t57 = t53 - t56;
                                                            f32 t58 = v67 * v74;
                                                            f32 t59 = t54 - t58;
                                                            f32 t60 = v70 * v74;
                                                            f32 t61 = t55 - t60;
                                                            f32 v75 = At<f32>(loc8, 0x48);
                                                            f32 v76 = At<f32>(loc8, 0x4C);
                                                            At<f32>(loc8, 0x0) = t57;
                                                            At<f32>(loc8, 0x4) = t59;
                                                            f32 t62 = v76 - t59;
                                                            f32 t63 = v75 - t57;
                                                            f32 v77 = At<f32>(loc8, 0x50);
                                                            At<f32>(loc8, 0x8) = t61;
                                                            f32 t64 = t62 * t62;
                                                            f32 t65 = v77 - t61;
                                                            f32 t66 = __builtin_elementwise_fma(t63, t63, t64);
                                                            f32 v78 = At<f32>(G_71013BE664, 0);
                                                            f32 t67 = __builtin_elementwise_fma(t65, t65, t66);
                                                            if (!(!(t67 > v78))) {
                                                                u64 v79 = self->mUnk538;
                                                                Floats3f r6 = Fn_Init925514((loc8 + 0x68), (u8*)v48 + 0x3C, (loc8 + 0x0), v79, t67, v78, t64, v77);
                                                                At<f32>(loc8, 0x3C) = r6.f0;
                                                                At<f32>(loc8, 0x40) = r6.f1;
                                                                At<f32>(loc8, 0x44) = r6.f2;
                                                                m248 = l4;
                                                                m249 = l5;
                                                                goto tail4;
                                                            }
                                                            u64 t68 = (u64)&((f32*)((u8*)self + 0x4A4))[(u64)((u64)l7 + 0x1)];
                                                            At<u32>((void*)t68, 0x0) = 0x4;
                                                            m206 = l4;
                                                            m207 = l5;
                                                            m208 = l6;
                                                        }
                                                        break;
                                                    case 2:
                                                        {
                                                            u32 v80 = At<u32>((void*)v46, 0x18);
                                                            At<u32>(loc8, 0x0) = v80;
                                                            At<u8>(loc8, 0x34) = 0x1;
                                                            Fn_memcpy((loc8 + 0x4), v48, 0x30);
                                                            u32 v81 = At<u32>(G_7101A90DB0, 0);
                                                            u64 r8 = Fn_SendStateFrom(self, (u64)v81, a1, (loc8 + 0x0));
                                                            u64 t69 = (u64)&((f32*)((u8*)self + 0x4A4))[(u64)((u64)l7 + 0x1)];
                                                            At<u32>((void*)t69, 0x0) = 0x4;
                                                            m206 = l4;
                                                            m207 = l5;
                                                            m208 = r8;
                                                        }
                                                        break;
                                                    case 3:
                                                        {
                                                            u32 v82 = At<u32>(G_7101A8F058, 0);
                                                            At<u64>(loc8, 0x0) = 0x0;
                                                            At<void*>(loc8, 0x8) = G_7101825338;
                                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            u64 r9 = Fn_EventPoster_Post(v46, (u64)v82, (loc8 + 0x0));
                                                            u64 v83 = At<u64>(loc8, 0x8);
                                                            u32 m189;
                                                            u32 t75 = __atomic_sub_fetch((u32*)((u8*)v83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m189 = t75;
                                                            u64 m194;
                                                            if ((s32)m189 > (s32)0x0u) {
                                                                m194 = r9;
                                                            } else {
                                                                u64 v84 = At<u64>(loc8, 0x8);
                                                                u64 v85 = At<u64>((void*)v84, 0x0);
                                                                u64 v86 = At<u64>((void*)v85, 0x8);
                                                                u64 r10 = ((u64 (*)(u64))v86)(v84);
                                                                m194 = r10;
                                                            }
                                                            m206 = l4;
                                                            m207 = l5;
                                                            m208 = m194;
                                                        }
                                                        break;
                                                    }
                                                    m223 = m206;
                                                    m224 = m207;
                                                    m225 = m208;
                                                }
                                                m261 = m223;
                                                m262 = m224;
                                                m263 = m225;
                                                goto tail5;
                                            }
                                            tail4:;
                                            {
                                                u64 r13 = Fn_Mover675764_SetPosition(v46, (loc8 + 0x3C));
                                                m261 = m248;
                                                m262 = m249;
                                                m263 = r13;
                                            }
                                            tail5:;
                                            m279 = m261;
                                            m280 = m262;
                                            m281 = m263;
                                        } else {
                                            m279 = l4;
                                            m280 = l5;
                                            m281 = l6;
                                        }
                                        m297 = m279;
                                        m298 = m280;
                                        m299 = m281;
                                    }
                                    m315 = m297;
                                    m316 = m298;
                                    m317 = m299;
                                }
                                m333 = m315;
                                m334 = m316;
                                m335 = m317;
                            }
                            m351 = m333;
                            m352 = m334;
                            m353 = m335;
                        }
                        m369 = m351;
                        m370 = m352;
                        m371 = m353;
                    }
                    if ((u64)((u64)l8 + 0x4) != t32) {
                        f32 nl4 = m369;
                        f32 nl5 = m370;
                        u64 nl6 = m371;
                        u64 nl7 = (u64)((u64)l7 + 0x1);
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m389 = m371;
                        break;
                    }
                }
                m409 = m389;
            }
            m442 = m409;
        }
        m476 = m442;
    }
    u64 v98 = self->mUnk20;
    u64 v99 = At<u64>((void*)v98, 0x38);
    u32 v100 = At<u32>((void*)v99, 0x44);
    u64 v101 = At<u64>((void*)v99, 0x3C);
    At<u64>(self, 0x4BC) = v101;
    u32 v102 = (u32)self->mUnk4C8;
    At<u32>(self, 0x4C4) = v100;
    if (!(v102 != 0)) {
        self->mUnk4C8 = 0x1;
    }
    return m476;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv.py 99 % / 96 %, 0 different; only leftovers at indirect calls: s4 (an rsqrt intermediate) and s0 (unset in the original).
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

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BED2C[] __asm__("g_71013BED2C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
u64 Fn_71001ECDC4(u64, void*, u64) __asm__("Fn_71001ECDC4");
u64 Fn_71003255B0(void*, u64, void*, u64, u64, f32, f32) __asm__("Fn_71003255B0");
f32 Fn_7100354E14(void*, void*) __asm__("Fn_7100354E14");
Floats2f Fn_71005CE060(void*, u32, void*, u64, u64, f32, f32, f32) __asm__("Fn_71005CE060");
u64 Fn_7100777078(u64, void*, void*) __asm__("Fn_7100777078");
u64 Fn_HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");
Floats4f Fn_RotateTowardLimited(void*, void*, void*) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
Pair2 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
Floats4f Fn_acosf(f32) __asm__("acosf");
Floats4f Fn_asinf(f32) __asm__("asinf");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj10CECC4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0xEC];
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    f32 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
    u8 mPad138[0x8];
    u8 mUnk140;  // 0x140
};

u64 Get10CECC4(Obj10CECC4* self, u8* a1, u8* a2, f32 f0);

// 0x71010CECC4
u64 Get10CECC4(Obj10CECC4* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 loc0[0x28];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 loc2C[0x24];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u32 v4 = (u32)At<u8>((void*)v1, 0x3A5);
    u64 m0;
    u64 m458;
    f32 m448;
    if (v4 == 0) {
        m0 = r0;
        goto tail0;
    }
    {
        u32 v5 = self->mUnk2C;
        if ((u32)(v5 + 0x1u) == 0) {
            m0 = r0;
            goto tail0;
        }
        u64 t3 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v6 = At<u64>((void*)t5, 0x0);
        if (v6 == 0) {
            m0 = r0;
            goto tail0;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m0 = r0;
            goto tail0;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t6 = (u32)(v8 & 0x6u);
        if (t6 != 0x2u) {
            m0 = r0;
            goto tail0;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r1 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r1 != 0xF7199334u) {
            m0 = r1;
            goto tail0;
        }
        u64 v11 = At<u64>((void*)v6, 0x30);
        u32 v12 = (u32)At<u8>((void*)v11, 0x77);
        if (v12 == 0) {
            m0 = r1;
            goto tail0;
        }
        u64 r2 = Fn_7100777078(v6, a1, a2);
        f32 v13 = At<f32>((void*)v6, 0xC8);
        f32 v14 = At<f32>((void*)v6, 0xCC);
        At<f32>(self, 0x104) = v14;
        At<f32>(self, 0x100) = v13;
        m458 = r2;
        m448 = v13;
        goto tail6;
    }
    tail0:;
    {
        u32 v15 = At<u32>((void*)v1, 0x398);
        u64 m437;
        f32 m427;
        if (v15 != 0x1u) {
            u64 v16 = self->mUnk08;
            At<u64>(self, 0x100) = 0x0;
            u32 v17 = (u32)At<u8>((void*)v16, 0x1DF);
            u64 m76;
            if (v17 == 0) {
                m76 = m0;
            } else {
                u32 v18 = self->mUnk28;
                u64 m29;
                if ((u32)(v18 + 0x1u) == 0) {
                    goto tail7;
                }
                {
                    u64 t7 = (u64)((u64)v18 & 0x1FFFFull);
                    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                    u64 v19 = At<u64>((void*)t9, 0x0);
                    u64 m11;
                    if (v19 == 0) {
                        m11 = v19;
                    } else {
                        u32 v20 = At<u32>((void*)v19, 0x18);
                        if (v20 != v18) {
                            goto tail7;
                        }
                        u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                        u32 t10 = (u32)(v21 & 0x6u);
                        if (t10 != 0x2u) {
                            goto tail7;
                        }
                        u64 v22 = At<u64>((void*)v19, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u64 r3 = ((u64 (*)(u64))v23)(v19);
                        if ((u32)r3 != 0x2D0F036Cu) {
                            goto tail7;
                        }
                        u64 v24 = At<u64>((void*)v19, 0x58);
                        m11 = v24;
                    }
                    m29 = m11;
                    goto tail9;
                }
                tail7:;
                {
                    m29 = 0x0;
                }
                tail9:;
                u64 v25 = self->mUnk08;
                u32 v26 = (u32)At<u8>((void*)v25, 0x1E0);
                u32 v27 = (u32)self->mUnk140;
                u32 t11 = (u32)((v26 == 0x0u) ? 0x0u : v27);
                u32 t12 = (u32)(t11 & 0xFFu);
                u32 v28 = self->mUnk18;
                u64 t13 = (u64)((u64)v28 & 0x1FFFFull);
                u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                u64 v29 = At<u64>((void*)t15, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x10);
                Floats4f r4 = ((Floats4f (*)(u64))v31)(v29);
                f32 v32 = At<f32>(self, 0xF8);
                f32 v33 = At<f32>(self, 0xFC);
                Floats2f r5 = Fn_71005CE060(a1, (u64)t12, (u8*)v25 + 0x88, v29, m29, v32, v33, f0);
                u64 xj5_1 = JUNK_X(1);
                u64 v34 = self->mUnk08;
                At<f32>(self, 0xF8) = r5.f0;
                At<f32>(self, 0xFC) = r5.f1;
                u32 v35 = (u32)At<u8>((void*)v34, 0x131);
                u64 m68;
                if (v35 == 0) {
                    goto tail10;
                }
                {
                    u32 v36 = self->mUnk134;
                    if (!((u32)(v36 + 0x1u) == 0)) {
                        goto tail10;
                    }
                    m68 = xj5_1;
                    goto tail11;
                }
                tail10:;
                {
                    u32 v37 = (u32)At<u8>((void*)v34, 0x132);
                    u64 m59;
                    if (v37 == 0) {
                        goto tail12;
                    }
                    {
                        u32 v38 = self->mUnk130;
                        if (!((u32)(v38 + 0x1u) == 0)) {
                            goto tail12;
                        }
                        m59 = xj5_1;
                        goto tail13;
                    }
                    tail12:;
                    {
                        u32 v39 = self->mUnk18;
                        u64 t16 = (u64)((u64)v39 & 0x1FFFFull);
                        u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                        u64 v40 = At<u64>((void*)t18, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x10);
                        Floats4f r6 = ((Floats4f (*)(u64))v42)(v40);
                        u64 r7 = Fn_HandleOwner354BE4_Resolve(v40, a1);
                        u64 v43 = At<u64>((void*)r7, 0x2E8);
                        u32 v44 = self->mUnk134;
                        u64 v45 = At<u64>((void*)v43, 0x0);
                        u64 v46 = At<u64>((void*)v45, 0x8);
                        if (!((u32)(v44 + 0x1u) == 0)) {
                            f32 v47 = At<f32>(self, 0xF8);
                            u32 v48 = (u32)At<u16>((void*)v46, 0x16);
                            u64 t19 = (u64)(v46 + (u64)v48);
                            if (((v44 >> 31) & 1) != 0) {
                                u32 t20 = __builtin_bit_cast(u32, v47);  // cold
                                Fn_RunOpsE56A68(t19, (u64)v44, (u64)t20);  // cold
                            } else {
                                u64 t21 = (u64)(((u64)v44 >> 21) & 0x7);
                                u64 t22 = (u64)((u64)v44 & 0x3Full);
                                u64 t23 = (u64)&((u64*)(t19))[t21];
                                u64 v49 = At<u64>((void*)t23, 0x30);
                                u64 t24 = (u64)&((u64*)(v49))[t22];
                                u64 v50 = At<u64>((void*)t24, 0x0);
                                u32 t25 = (u32)((v44 >> 6) & 0x3FF);
                                u64 t26 = (u64)&((f32*)(v50))[(u64)(u32)t25];
                                At<f32>((void*)t26, 0x4) = v47;
                            }
                        }
                        u32 v51 = self->mUnk130;
                        u64 m51;
                        if ((u32)(v51 + 0x1u) == 0) {
                            m51 = (u64)v51;
                        } else {
                            f32 v52 = At<f32>(self, 0xFC);
                            u32 v53 = (u32)At<u16>((void*)v46, 0x16);
                            u64 t27 = (u64)(v46 + (u64)v53);
                            u64 m46;
                            if (((v51 >> 31) & 1) != 0) {
                                u32 t28 = __builtin_bit_cast(u32, v52);  // cold
                                Pair2 p9 = Fn_RunOpsE56A68(t27, (u64)v51, (u64)t28);  // cold
                                u64 r9 = p9.x;  // cold
                                u64 y9 = p9.y;  // cold
                                m46 = y9;  // cold
                            } else {
                                u64 t29 = (u64)(((u64)v51 >> 21) & 0x7);
                                u64 t30 = (u64)((u64)v51 & 0x3Full);
                                u64 t31 = (u64)&((u64*)(t27))[t29];
                                u64 v54 = At<u64>((void*)t31, 0x30);
                                u64 t32 = (u64)&((u64*)(v54))[t30];
                                u64 v55 = At<u64>((void*)t32, 0x0);
                                u32 t33 = (u32)((v51 >> 6) & 0x3FF);
                                u64 t34 = (u64)&((f32*)(v55))[(u64)(u32)t33];
                                At<f32>((void*)t34, 0x4) = v52;
                                m46 = (u64)v51;
                            }
                            m51 = m46;
                        }
                        m59 = m51;
                    }
                    tail13:;
                    m68 = m59;
                }
                tail11:;
                u32 v56 = self->mUnk18;
                u64 t35 = (u64)((u64)v56 & 0x1FFFFull);
                u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
                u64 v57 = At<u64>((void*)t37, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x10);
                ((void (*)(u64, u64, f32))v59)(v57, m68, JUNK_S(0));
                u32 v60 = At<u32>((void*)v57, 0xC8);
                u64 t38 = (u64)((u64)v60 & 0x1FFFFull);
                u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
                u64 v61 = At<u64>((void*)t40, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x0);
                u64 v63 = At<u64>((void*)v62, 0x10);
                Floats4f r11 = ((Floats4f (*)(u64))v63)(v61);
                u64 v64 = At<u64>((void*)v61, 0x2E8);
                u64 v65 = At<u64>(self, 0xF8);
                u64 v66 = At<u64>((void*)v64, 0x0);
                At<u64>((void*)v66, 0x654) = v65;
                At<u8>((void*)v66, 0x7B5) = 0x1;
                u64 r12 = Fn_71001ECDC4(v64, a1, 0x1);
                m76 = r12;
            }
            u32 v67 = At<u32>(a2, 0x0);
            v4f m92;
            f32 m91;
            f32 m93;
            if ((u32)(0x7F800000u & (u32)~v67) == 0) {
                goto tail14;  // cold
            }
            {
                u32 v68 = At<u32>(a2, 0x4);
                if ((u32)(0x7F800000u & (u32)~v68) == 0) {
                    goto tail14;  // cold
                }
                u32 v69 = At<u32>(a2, 0x8);
                if ((u32)(0x7F800000u & (u32)~v69) == 0) {
                    goto tail14;  // cold
                }
                f32 t41 = __builtin_bit_cast(f32, v67);
                f32 t42 = __builtin_bit_cast(f32, v68);
                f32 t43 = t42 * t42;
                f32 t44 = __builtin_bit_cast(f32, v69);
                f32 t45 = __builtin_elementwise_fma(t41, t41, t43);
                f32 v70 = At<f32>(G_71013BE960, 0);
                f32 t46 = __builtin_elementwise_fma(t44, t44, t45);
                v4f m85;
                f32 m84;
                f32 m86;
                if (!(t46 >= v70)) {
                    m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m84 = 0.0f;
                    m86 = 0.0f;
                } else {
                    f64 v71 = At<f64>(a2, 0x0);
                    v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t48 = __builtin_bit_cast(f64, (u64)v69);
                    v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0))), 1));
                    v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t50, t47)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t52, t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t52, t57)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t58)), vdup_n_f32(0));
                    v4f t60 = vmulxq_laneq_f32(t49, t59, 0);
                    f32 t61 = vgetq_lane_f32(t60, 2);
                    f32 t62 = vgetq_lane_f32(t60, 1);
                    m85 = t60;
                    m84 = t62;
                    m86 = t61;
                }
                m92 = m85;
                m91 = m84;
                m93 = m86;
                goto tail16;
            }
            tail14:;
            {
                m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m91 = 0.0f;
                m93 = 0.0f;
            }
            tail16:;
            At<f32>(self, 0xEC) = vgetq_lane_f32(m92, 0);
            At<f32>(self, 0xF0) = m91;
            u64 v72 = At<u64>(self, 0xEC);
            At<f32>(self, 0xF4) = m93;
            u32 v73 = At<u32>(self, 0xF4);
            At<u32>((void*)v1, 0x498) = v73;
            At<u64>((void*)v1, 0x490) = v72;
            m437 = m76;
            m427 = m91;
        } else {
            u64 v74 = self->mUnk08;
            u32 v75 = (u32)At<u8>((void*)v74, 0x7A);
            u64 m418;
            if (v75 == 0) {
                u64 v76 = At<u64>((void*)v1, 0x230);
                At<u64>((void*)v1, 0x490) = v76;
                u32 v77 = At<u32>((void*)v1, 0x238);
                At<u32>((void*)v1, 0x498) = v77;
                m418 = m0;
            } else {
                u32 v78 = (u32)At<u8>((void*)v74, 0x1E8);
                f32 m100;
                if (v78 == 0) {
                    m100 = 0.0f;
                } else {
                    f32 v79 = At<f32>((void*)v1, 0x498);
                    u64 v80 = At<u64>((void*)v1, 0x490);
                    At<u64>(self, 0xEC) = v80;
                    At<f32>(self, 0xF4) = v79;
                    m100 = v79;
                }
                u32 v81 = self->mUnk18;
                u64 t63 = (u64)((u64)v81 & 0x1FFFFull);
                u64 t65 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t63];
                u64 v82 = At<u64>((void*)t65, 0x0);
                u64 v83 = At<u64>((void*)v82, 0x0);
                u64 v84 = At<u64>((void*)v83, 0x10);
                ((void (*)(u64, f32))v84)(v82, m100);
                u32 v85 = At<u32>((void*)v82, 0xC8);
                u64 t66 = (u64)((u64)v85 & 0x1FFFFull);
                u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
                u64 v86 = At<u64>((void*)t68, 0x0);
                u64 v87 = At<u64>((void*)v86, 0x0);
                u64 v88 = At<u64>((void*)v87, 0x10);
                ((void (*)(u64))v88)(v86);
                u32 v89 = self->mUnk18;
                u64 t69 = (u64)((u64)v89 & 0x1FFFFull);
                u64 v90 = At<u64>((void*)v86, 0x2E8);
                f64 v91 = At<f64>(a2, 0x0);
                f32 v92 = At<f32>(a2, 0x8);
                u64 v93 = At<u64>((void*)v90, 0x0);
                u64 t71 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t69];
                u64 v94 = At<u64>((void*)t71, 0x0);
                At<u64>(loc0, 0x10) = __builtin_bit_cast(u64, v91);
                At<u64>(loc0, 0x18) = 0x0;
                u64 v95 = At<u64>((void*)v94, 0x0);
                u64 v96 = At<u64>((void*)v95, 0x10);
                ((void (*)(u64, f64))v96)(v94, v91);
                u32 v97 = At<u32>((void*)v94, 0xDC);
                u64 t72 = (u64)((u64)v97 & 0x1FFFFull);
                u64 t74 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t72];
                u64 v98 = At<u64>((void*)t74, 0x0);
                u64 v99 = At<u64>((void*)v98, 0x0);
                u64 v100 = At<u64>((void*)v99, 0x10);
                ((void (*)(u64))v100)(v98);
                u64 v101 = At<u64>((void*)v98, 0xA8);
                u32 v102 = (u32)At<u8>((void*)v101, 0xD13);
                f32 m282;
                f32 m283;
                f32 m284;
                f32 m285;
                if (!(f0 > 0.0f)) {
                    m282 = 0.0f;
                    m283 = 0.0f;
                    m284 = 0.0f;
                    m285 = v92;
                } else {
                    u64 v103 = self->mUnk08;
                    u32 v104 = (u32)At<u8>((void*)v103, 0x1E2);
                    f32 m261;
                    f32 m263;
                    f32 m264;
                    f32 m265;
                    if (v104 == 0) {
                        u32 v105 = self->mUnk18;
                        u64 t75 = (u64)((u64)v105 & 0x1FFFFull);
                        u64 t77 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t75];
                        u64 v106 = At<u64>((void*)t77, 0x0);
                        u64 v107 = At<u64>((void*)v106, 0x0);
                        u64 v108 = At<u64>((void*)v107, 0x10);
                        ((void (*)(u64))v108)(v106);
                        u64 v109 = At<u64>((void*)v106, 0x20);
                        u64 v110 = At<u64>((void*)v109, 0x38);
                        f32 v111 = At<f32>((void*)v110, 0x8);
                        f32 v112 = At<f32>((void*)v110, 0x18);
                        f32 v113 = At<f32>((void*)v110, 0x28);
                        u32 v114 = At<u32>(a2, 0x0);
                        At<f32>(loc2C, 0x1C) = v111;
                        At<f32>(loc2C, 0x20) = v112;
                        u32 m113;
                        u64 m110;
                        u32 m112;
                        if ((u32)(0x7F800000u & (u32)~v114) == 0) {
                            goto tail17;  // cold
                        }
                        {
                            u32 v115 = At<u32>(a2, 0x4);
                            if ((u32)(0x7F800000u & (u32)~v115) == 0) {
                                goto tail17;  // cold
                            }
                            u32 v116 = At<u32>(a2, 0x8);
                            if ((u32)(0x7F800000u & (u32)~v116) == 0) {
                                goto tail17;  // cold
                            }
                            f32 t78 = __builtin_bit_cast(f32, v114);
                            f32 t79 = __builtin_bit_cast(f32, v115);
                            f32 t80 = t79 * t79;
                            f32 t81 = __builtin_bit_cast(f32, v116);
                            f32 t82 = __builtin_elementwise_fma(t78, t78, t80);
                            u32 t83 = __builtin_bit_cast(u32, v113);
                            f32 v117 = At<f32>(G_71013BE960, 0);
                            f32 t84 = __builtin_elementwise_fma(t81, t81, t82);
                            u64 t85 = (u64)((!(t84 >= v117)) ? (u64)(u64)((loc2C + 0x1C)) : (u64)(u64)a2);
                            u32 t86 = (u32)((!(t84 >= v117)) ? t83 : v116);
                            m113 = t86;
                            m110 = t85;
                            m112 = t83;
                            goto tail19;
                        }
                        tail17:;
                        {
                            u32 t87 = __builtin_bit_cast(u32, v113);
                            m113 = t87;
                            m110 = (u64)(u64)(loc2C + 0x1C);
                            m112 = t87;
                        }
                        tail19:;
                        f64 v118 = At<f64>((void*)m110, 0x0);
                        f64 t88 = __builtin_bit_cast(f64, (u64)m113);
                        u32 v119 = At<u32>(self, 0xEC);
                        v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t91 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0))), 1));
                        v4f t92 = vcombine_f32(vget_low_f32(vaddq_f32(t90, t89)), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vpadd_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t93)), vdup_n_f32(0));
                        v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t94)), vdup_n_f32(0));
                        v4f t96 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t93, t95)), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t96)), vdup_n_f32(0));
                        v4f t98 = vcombine_f32(vget_low_f32(vmulq_f32(t97, t97)), vdup_n_f32(0));
                        v4f t99 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t93, t98)), vdup_n_f32(0));
                        v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t97, t99)), vdup_n_f32(0));
                        v4f t101 = vmulxq_laneq_f32(t91, t100, 0);
                        At<f32>(loc2C, 0x14) = vgetq_lane_f32(t101, 2);
                        At<f64>(loc2C, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t101), 0);
                        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 0);
                        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 1);
                        u32 m125;
                        u64 m126;
                        if ((u32)(0x7F800000u & (u32)~v119) == 0) {
                            goto tail20;  // cold
                        }
                        {
                            u32 v120 = At<u32>(self, 0xF0);
                            if ((u32)(0x7F800000u & (u32)~v120) == 0) {
                                goto tail20;  // cold
                            }
                            u32 v121 = At<u32>(self, 0xF4);
                            if ((u32)(0x7F800000u & (u32)~v121) == 0) {
                                goto tail20;  // cold
                            }
                            f32 t102 = __builtin_bit_cast(f32, v119);
                            f32 t103 = __builtin_bit_cast(f32, v120);
                            f32 t104 = t103 * t103;
                            f32 t105 = __builtin_bit_cast(f32, v121);
                            f32 t106 = __builtin_elementwise_fma(t102, t102, t104);
                            f32 v122 = At<f32>(G_71013BE960, 0);
                            f32 t107 = __builtin_elementwise_fma(t105, t105, t106);
                            u64 t108 = (u64)((t107 >= v122) ? (u64)((u64)self + 0xEC) : (u64)(u64)((loc2C + 0x1C)));
                            u32 t109 = (u32)((t107 >= v122) ? v121 : m112);
                            m125 = t109;
                            m126 = t108;
                            goto tail22;
                        }
                        tail20:;
                        {
                            m125 = m112;
                            m126 = (u64)(u64)(loc2C + 0x1C);
                        }
                        tail22:;
                        f64 v123 = At<f64>((void*)m126, 0x0);
                        f64 t110 = __builtin_bit_cast(f64, (u64)m125);
                        u64 v124 = self->mUnk08;
                        v4f t111 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        u32 v125 = (u32)At<u8>((void*)v124, 0x1E3);
                        v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t113 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0))), 1));
                        u64 t114 = (u64)((v125 == 0x0u) ? (u64)((u64)v124 + 0x1C8) : (u64)((u64)v93 + 0x24));
                        v4f t115 = vcombine_f32(vget_low_f32(vaddq_f32(t112, t111)), vdup_n_f32(0));
                        f32 v126 = At<f32>((void*)t114, 0x0);
                        v4f t116 = vcombine_f32(vpadd_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
                        f32 t117 = v126 * f0;
                        v4f t118 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t116)), vdup_n_f32(0));
                        v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t118)), vdup_n_f32(0));
                        v4f t120 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t116, t119)), vdup_n_f32(0));
                        v4f t121 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t120)), vdup_n_f32(0));
                        v4f t122 = vcombine_f32(vget_low_f32(vmulq_f32(t121, t121)), vdup_n_f32(0));
                        v4f t123 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t116, t122)), vdup_n_f32(0));
                        v4f t124 = vcombine_f32(vget_low_f32(vmulq_f32(t121, t123)), vdup_n_f32(0));
                        v4f t125 = vmulxq_laneq_f32(t113, t124, 0);
                        At<f64>(loc2C, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t125), 0);
                        At<f32>(loc2C, 0x8) = vgetq_lane_f32(t125, 2);
                        f32 v127 = At<f32>(G_71013BEF24, 0);
                        f32 t126 = t117 * v127;
                        At<f32>(loc28, 0x0) = t126;
                        Floats4f r18 = Fn_RotateTowardLimited((loc2C + 0x0), (loc2C + 0xC), (loc28 + 0x0));
                        f32 m188;
                        v4f m193;
                        f32 m196;
                        f32 m198;
                        f32 m199;
                        f32 m200;
                        if (!(r18.f1 == 0.0f)) {
                            goto tail23;
                        }
                        {
                            if (!(r18.f2 == 0.0f)) {
                                goto tail23;
                            }
                            if (!(r18.f3 == 0.0f)) {
                                goto tail23;
                            }
                            v4f m151;
                            f32 m150;
                            f32 m153;
                            v4f m155;
                            f32 m157;
                            f32 m158;
                            if (!(r18.f0 == 1.0f)) {
                                goto tail23;
                            }
                            {
                                u64 v128 = At<u64>(loc0, 0x10);
                                u64 v129 = At<u64>(loc0, 0x18);
                                f32 t127 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 2);
                                v4f m137;
                                f32 m142;
                                v4f m144;
                                f32 m139;
                                f32 m146;
                                f32 m147;
                                if (v102 != 0) {
                                    m151 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129)));
                                    m150 = t127;
                                    goto tail26;
                                }
                                {
                                    u32 t128 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v128));
                                    f32 m131;
                                    if ((u32)(0x7F800000u & (u32)~t128) == 0) {
                                        m131 = 1.0f;  // cold
                                    } else {
                                        u32 t129 = __builtin_bit_cast(u32, t127);
                                        f32 m128;
                                        if ((u32)(0x7F800000u & (u32)~t129) == 0) {
                                            m128 = 1.0f;
                                        } else {
                                            f32 v130 = At<f32>(G_71013BE960, 0);
                                            f32 t130 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v128), __builtin_bit_cast(f32, (u32)v128), 0.0f);
                                            f32 t131 = __builtin_elementwise_fma(t127, t127, t130);
                                            if (!(!(t131 >= v130))) {
                                                v4f t132 = vsetq_lane_f32(0.0f, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 1);
                                                f64 t133 = __builtin_bit_cast(f64, (u64)t129);
                                                v4f t134 = vcombine_f32(vget_low_f32(vmulq_f32(t132, t132)), vdup_n_f32(0));
                                                v4f t135 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t133, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t132), 1));
                                                v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t133, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t133, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t137 = vcombine_f32(vget_low_f32(vaddq_f32(t136, t134)), vdup_n_f32(0));
                                                v4f t138 = vcombine_f32(vpadd_f32(vget_low_f32(t137), vget_low_f32(t137)), vdup_n_f32(0));
                                                v4f t139 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t138)), vdup_n_f32(0));
                                                v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t139)), vdup_n_f32(0));
                                                v4f t141 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t138, t140)), vdup_n_f32(0));
                                                v4f t142 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t141)), vdup_n_f32(0));
                                                v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t142)), vdup_n_f32(0));
                                                v4f t144 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t138, t143)), vdup_n_f32(0));
                                                v4f t145 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t144)), vdup_n_f32(0));
                                                v4f t146 = vmulxq_laneq_f32(t135, t145, 0);
                                                m137 = t146;
                                                m139 = t130;
                                                goto tail27;
                                            }
                                            m128 = t130;
                                        }
                                        m131 = m128;
                                    }
                                    m142 = 0.0f;
                                    m144 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m146 = m131;
                                    m147 = 0.0f;
                                    goto tail28;
                                }
                                tail27:;
                                {
                                    f32 t147 = vgetq_lane_f32(m137, 2);
                                    f32 t148 = vgetq_lane_f32(m137, 1);
                                    m142 = t148;
                                    m144 = m137;
                                    m146 = m139;
                                    m147 = t147;
                                }
                                tail28:;
                                m153 = m142;
                                m155 = m144;
                                m157 = m146;
                                m158 = m147;
                                goto tail29;
                            }
                            tail26:;
                            {
                                v4f t149 = vcombine_f32(vget_low_f32(vmulq_f32(m151, m151)), vdup_n_f32(0));
                                v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m150, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t151 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t150), 0), vreinterpretq_u64_f32(m151), 1));
                                v4f t152 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t150)), vdup_n_f32(0));
                                v4f t153 = vcombine_f32(vget_low_f32(vaddq_f32(t152, t149)), vdup_n_f32(0));
                                v4f t154 = vcombine_f32(vpadd_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
                                v4f t155 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t154)), vdup_n_f32(0));
                                v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t155)), vdup_n_f32(0));
                                v4f t157 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t154, t156)), vdup_n_f32(0));
                                v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t157)), vdup_n_f32(0));
                                v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t158, t158)), vdup_n_f32(0));
                                v4f t160 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t154, t159)), vdup_n_f32(0));
                                v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(t158, t160)), vdup_n_f32(0));
                                v4f t162 = vmulxq_laneq_f32(t151, t161, 0);
                                f32 t163 = vgetq_lane_f32(t162, 2);
                                f32 t164 = vgetq_lane_f32(t162, 1);
                                m153 = t164;
                                m155 = t162;
                                m157 = 1.0f;
                                m158 = t163;
                            }
                            tail29:;
                            m188 = m153;
                            m193 = m155;
                            m196 = m157;
                            m198 = 0.0f;
                            m199 = 0.0f;
                            m200 = m158;
                            goto tail30;
                        }
                        tail23:;
                        {
                            f32 t165 = r18.f1 + r18.f1;
                            f32 t166 = r18.f2 + r18.f2;
                            f32 t167 = r18.f3 + r18.f3;
                            f32 t168 = r18.f1 * t165;
                            f32 t169 = r18.f2 * t165;
                            f32 t170 = r18.f2 * t166;
                            f32 t171 = r18.f0 * t165;
                            f32 t172 = r18.f0 * t166;
                            f32 t173 = r18.f0 * t167;
                            f32 t174 = r18.f3 * t165;
                            f32 t175 = r18.f3 * t166;
                            f32 t176 = r18.f3 * t167;
                            f32 t177 = 1.0f - t170;
                            f32 t178 = 1.0f - t168;
                            f32 t179 = t169 - t173;
                            f32 t180 = t169 + t173;
                            f32 t181 = t175 - t171;
                            f32 t182 = t171 + t175;
                            f32 t183 = t174 + t172;
                            f32 t184 = t174 - t172;
                            f32 v131 = At<f32>(loc2C, 0x8);
                            f32 t185 = t177 - t176;
                            f32 t186 = t178 - t176;
                            f32 t187 = t178 - t170;
                            f32 v132 = At<f32>(loc2C, 0x0);
                            f32 v133 = At<f32>(loc2C, 0x4);
                            f32 t188 = t179 * v133;
                            f32 t189 = __builtin_elementwise_fma(v132, t185, t188);
                            f32 t190 = t186 * v133;
                            f32 t191 = __builtin_elementwise_fma(v132, t180, t190);
                            f32 t192 = t182 * v133;
                            f32 t193 = __builtin_elementwise_fma(v132, t184, t192);
                            f32 t194 = __builtin_elementwise_fma(v131, t183, t189);
                            f32 t195 = __builtin_elementwise_fma(v131, t181, t191);
                            f32 t196 = __builtin_elementwise_fma(v131, t187, t193);
                            v4f t197 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t195, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 1);
                            v4f m172;
                            f32 m179;
                            v4f m181;
                            f32 m174;
                            f32 m183;
                            f32 m184;
                            if (!(v102 == 0)) {
                                v4f t217 = vcombine_f32(vget_low_f32(vmulq_f32(t197, t197)), vdup_n_f32(0));
                                v4f t218 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t196, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t219 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t218), 0), vreinterpretq_u64_f32(t197), 1));
                                v4f t220 = vcombine_f32(vget_low_f32(vmulq_f32(t218, t218)), vdup_n_f32(0));
                                v4f t221 = vcombine_f32(vget_low_f32(vaddq_f32(t220, t217)), vdup_n_f32(0));
                                v4f t222 = vcombine_f32(vpadd_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
                                v4f t223 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t222)), vdup_n_f32(0));
                                v4f t224 = vcombine_f32(vget_low_f32(vmulq_f32(t223, t223)), vdup_n_f32(0));
                                v4f t225 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t222, t224)), vdup_n_f32(0));
                                v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t223, t225)), vdup_n_f32(0));
                                v4f t227 = vcombine_f32(vget_low_f32(vmulq_f32(t226, t226)), vdup_n_f32(0));
                                v4f t228 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t222, t227)), vdup_n_f32(0));
                                v4f t229 = vcombine_f32(vget_low_f32(vmulq_f32(t226, t228)), vdup_n_f32(0));
                                v4f t230 = vmulxq_laneq_f32(t219, t229, 0);
                                m172 = t230;
                                m174 = t184;
                                goto tail31;
                            }
                            {
                                u32 t198 = __builtin_bit_cast(u32, vgetq_lane_f32(t197, 0));
                                f32 m166;
                                if ((u32)(0x7F800000u & (u32)~t198) == 0) {
                                    m166 = t184;  // cold
                                } else {
                                    u32 t199 = __builtin_bit_cast(u32, t196);
                                    f32 m163;
                                    if ((u32)(0x7F800000u & (u32)~t199) == 0) {
                                        m163 = t184;
                                    } else {
                                        f32 v134 = At<f32>(G_71013BE960, 0);
                                        f32 t200 = __builtin_elementwise_fma(vgetq_lane_f32(t197, 0), vgetq_lane_f32(t197, 0), 0.0f);
                                        f32 t201 = __builtin_elementwise_fma(t196, t196, t200);
                                        if (!(!(t201 >= v134))) {
                                            v4f t202 = vsetq_lane_f32(0.0f, t197, 1);
                                            f64 t203 = __builtin_bit_cast(f64, (u64)t199);
                                            v4f t204 = vcombine_f32(vget_low_f32(vmulq_f32(t202, t202)), vdup_n_f32(0));
                                            v4f t205 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t203, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t202), 1));
                                            v4f t206 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t203, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t203, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t207 = vcombine_f32(vget_low_f32(vaddq_f32(t206, t204)), vdup_n_f32(0));
                                            v4f t208 = vcombine_f32(vpadd_f32(vget_low_f32(t207), vget_low_f32(t207)), vdup_n_f32(0));
                                            v4f t209 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t208)), vdup_n_f32(0));
                                            v4f t210 = vcombine_f32(vget_low_f32(vmulq_f32(t209, t209)), vdup_n_f32(0));
                                            v4f t211 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t208, t210)), vdup_n_f32(0));
                                            v4f t212 = vcombine_f32(vget_low_f32(vmulq_f32(t209, t211)), vdup_n_f32(0));
                                            v4f t213 = vcombine_f32(vget_low_f32(vmulq_f32(t212, t212)), vdup_n_f32(0));
                                            v4f t214 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t208, t213)), vdup_n_f32(0));
                                            v4f t215 = vcombine_f32(vget_low_f32(vmulq_f32(t212, t214)), vdup_n_f32(0));
                                            v4f t216 = vmulxq_laneq_f32(t205, t215, 0);
                                            m172 = t216;
                                            m174 = t200;
                                            goto tail31;
                                        }
                                        m163 = t200;
                                    }
                                    m166 = m163;
                                }
                                m179 = 0.0f;
                                m181 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m183 = m166;
                                m184 = 0.0f;
                                goto tail32;
                            }
                            tail31:;
                            {
                                f32 t231 = vgetq_lane_f32(m172, 2);
                                f32 t232 = vgetq_lane_f32(m172, 1);
                                m179 = t232;
                                m181 = m172;
                                m183 = m174;
                                m184 = t231;
                            }
                            tail32:;
                            m188 = m179;
                            m193 = m181;
                            m196 = m183;
                            m198 = t181;
                            m199 = v133;
                            m200 = m184;
                        }
                        tail30:;
                        v4f t233 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m188, vdupq_n_f32(0), 0), 0), m193, 1);
                        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t233), 0);
                        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t233), 1);
                        m261 = m196;
                        m263 = m198;
                        m264 = m199;
                        m265 = m200;
                    } else {
                        f32 v135 = At<f32>((void*)v103, 0x60);
                        f32 v136 = At<f32>(G_71013BEEAC, 0);
                        f32 t234 = __builtin_fabsf(v135);
                        f32 t235 = 1.0f / v135;
                        f32 v137 = self->mUnk120;
                        f32 v138 = self->mUnk124;
                        u32 v139 = (u32)At<u8>((void*)v103, 0x1E1);
                        f32 v140 = self->mUnk11C;
                        f32 t236 = (t234 < v136) ? 1.0f : t235;
                        f32 t237 = v140 * t236;
                        f32 t238 = v137 * t236;
                        f32 t239 = t236 * v138;
                        f32 v141 = At<f32>((void*)v103, 0x1C0);
                        f32 t240 = t237 * v141;
                        f32 t241 = t238 * v141;
                        f32 t242 = t239 * v141;
                        f32 t243 = __builtin_bit_cast(f32, v139);
                        v4f t244 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t241, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t240, vdupq_n_f32(0), 0), 1);
                        v4f t245 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vceqq_u32(vreinterpretq_u32_f32(vsetq_lane_f32(t243, vdupq_n_f32(0), 0)), vreinterpretq_u32_f32(vsetq_lane_f32(0.0f, vdupq_n_f32(0), 0))))), vdup_n_f32(0));
                        v4f t246 = vcombine_f32(vget_low_f32(vdupq_laneq_f32(t245, 0)), vdup_n_f32(0));
                        v4f t247 = vsetq_lane_f32(0.0f, t244, 1);
                        v4f t248 = vcombine_f32(vget_low_f32(vbslq_f32(vreinterpretq_u32_f32(t246), t247, t244)), vdup_n_f32(0));
                        v4f t249 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t244), vreinterpretq_u32_f32(t246)))), vdup_n_f32(0));
                        v4f t250 = vcombine_f32(vget_low_f32(vmulq_f32(t248, t248)), vdup_n_f32(0));
                        f32 t251 = vgetq_lane_f32(t249, 1);
                        f32 t252 = __builtin_elementwise_fma(t251, vgetq_lane_f32(t249, 1), vgetq_lane_f32(t250, 0));
                        f32 t253 = __builtin_elementwise_fma(t242, t242, t252);
                        f32 m203;
                        if (!(t253 > 0.0f)) {
                            m203 = 0.0f;  // cold
                        } else {
                            v4f t254 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v142 = At<f64>(G_71013BF2E0, 0);
                            v4f t255 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t253, vdupq_n_f32(0), 0), 0), t254, 0);
                            v4f t256 = vcombine_f32(vget_low_f32(vmaxq_f32(t255, vreinterpretq_f32_f64(vsetq_lane_f64(v142, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t257 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t256)), vdup_n_f32(0));
                            v4f t258 = vcombine_f32(vget_low_f32(vmulq_f32(t257, t257)), vdup_n_f32(0));
                            v4f t259 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t256, t258)), vdup_n_f32(0));
                            v4f t260 = vcombine_f32(vget_low_f32(vmulq_f32(t257, t259)), vdup_n_f32(0));
                            v4f t261 = vcombine_f32(vget_low_f32(vmulq_f32(t260, t260)), vdup_n_f32(0));
                            v4f t262 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t256, t261)), vdup_n_f32(0));
                            v4f t263 = vcombine_f32(vget_low_f32(vmulq_f32(t260, t262)), vdup_n_f32(0));
                            f32 t264 = t253 * vgetq_lane_f32(t263, 0);
                            m203 = t264;
                        }
                        f32 v143 = At<f32>((void*)v103, 0x1BC);
                        f32 m208;
                        v4f m212;
                        f32 m211;
                        if (!(m203 > v143)) {
                            m208 = m203;
                            m212 = t248;
                            m211 = t242;
                        } else {
                            v4f t265 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t242, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t266 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t265), 0), vreinterpretq_u64_f32(t248), 1));
                            v4f t267 = vcombine_f32(vget_low_f32(vmulq_f32(t265, t265)), vdup_n_f32(0));
                            v4f t268 = vcombine_f32(vget_low_f32(vaddq_f32(t267, t250)), vdup_n_f32(0));
                            v4f t269 = vcombine_f32(vpadd_f32(vget_low_f32(t268), vget_low_f32(t268)), vdup_n_f32(0));
                            v4f t270 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t269)), vdup_n_f32(0));
                            v4f t271 = vcombine_f32(vget_low_f32(vmulq_f32(t270, t270)), vdup_n_f32(0));
                            v4f t272 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t269, t271)), vdup_n_f32(0));
                            v4f t273 = vcombine_f32(vget_low_f32(vmulq_f32(t270, t272)), vdup_n_f32(0));
                            v4f t274 = vcombine_f32(vget_low_f32(vmulq_f32(t273, t273)), vdup_n_f32(0));
                            v4f t275 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t269, t274)), vdup_n_f32(0));
                            v4f t276 = vcombine_f32(vget_low_f32(vmulq_f32(t273, t275)), vdup_n_f32(0));
                            v4f t277 = vmulxq_laneq_f32(t266, t276, 0);
                            f32 t278 = v143 * vgetq_lane_f32(t277, 0);
                            f32 t279 = v143 * vgetq_lane_f32(t277, 1);
                            f32 t280 = v143 * vgetq_lane_f32(t277, 2);
                            v4f t281 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t279, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t278, vdupq_n_f32(0), 0), 1);
                            m208 = v143;
                            m212 = t281;
                            m211 = t280;
                        }
                        f32 v144 = At<f32>((void*)v103, 0x1C4);
                        f32 t282 = 1.0f - m208;
                        f32 t283 = v144 - t282;
                        f32 t284 = (t283 >= 0.0f) ? t282 : v144;
                        f32 t285 = __builtin_fabsf(t284);
                        v4f m231;
                        v4f m226;
                        u32 m236;
                        f32 m230;
                        f32 m225;
                        u64 m235;
                        if (!(t285 < v136)) {
                            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m212), 0);
                            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m212), 1);
                            At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, m211);
                            At<u64>(loc0, 0x18) = 0x0;
                            f32 r19 = Fn_7100354E14(self, a1);
                            f32 t286 = __builtin_fabsf(r19);
                            v4f m214;
                            f32 m213;
                            if (!(t286 < v136)) {
                                f32 t287 = 1.0f / r19;
                                f32 v145 = At<f32>(a2, 0x0);
                                f32 v146 = At<f32>(a2, 0x4);
                                f32 v147 = At<f32>(a2, 0x8);
                                f32 t288 = t287 * v145;
                                f32 t289 = t287 * v146;
                                f32 t290 = t287 * v147;
                                f32 t291 = t284 * t288;
                                f32 t292 = t284 * t289;
                                f32 t293 = t284 * t290;
                                v4f t294 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t292, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t291, vdupq_n_f32(0), 0), 1);
                                m214 = t294;
                                m213 = t293;
                            } else {
                                m214 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m213 = 0.0f;
                            }
                            u64 v148 = self->mUnk08;
                            u32 v149 = (u32)At<u8>((void*)v148, 0x1E1);
                            f32 t295 = __builtin_bit_cast(f32, v149);
                            v4f t296 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vceqq_u32(vreinterpretq_u32_f32(vsetq_lane_f32(t295, vdupq_n_f32(0), 0)), vreinterpretq_u32_f32(vsetq_lane_f32(0.0f, vdupq_n_f32(0), 0))))), vdup_n_f32(0));
                            v4f t297 = vsetq_lane_f32(0.0f, m214, 1);
                            v4f t298 = vcombine_f32(vget_low_f32(vdupq_laneq_f32(t296, 0)), vdup_n_f32(0));
                            v4f t299 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(m214), vreinterpretq_u32_f32(t298)))), vdup_n_f32(0));
                            v4f t300 = vcombine_f32(vget_low_f32(vbslq_f32(vreinterpretq_u32_f32(t298), t297, m214)), vdup_n_f32(0));
                            v4f t301 = vcombine_f32(vget_low_f32(vmulq_f32(t300, t300)), vdup_n_f32(0));
                            f32 t302 = vgetq_lane_f32(t299, 1);
                            f32 t303 = __builtin_elementwise_fma(t302, vgetq_lane_f32(t299, 1), vgetq_lane_f32(t301, 0));
                            f32 t304 = __builtin_elementwise_fma(m213, m213, t303);
                            f32 m217;
                            if (!(t304 > 0.0f)) {
                                m217 = 0.0f;
                            } else {
                                v4f t305 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v150 = At<f64>(G_71013BF2E0, 0);
                                v4f t306 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t304, vdupq_n_f32(0), 0), 0), t305, 0);
                                v4f t307 = vcombine_f32(vget_low_f32(vmaxq_f32(t306, vreinterpretq_f32_f64(vsetq_lane_f64(v150, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t308 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t307)), vdup_n_f32(0));
                                v4f t309 = vcombine_f32(vget_low_f32(vmulq_f32(t308, t308)), vdup_n_f32(0));
                                v4f t310 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t307, t309)), vdup_n_f32(0));
                                v4f t311 = vcombine_f32(vget_low_f32(vmulq_f32(t308, t310)), vdup_n_f32(0));
                                v4f t312 = vcombine_f32(vget_low_f32(vmulq_f32(t311, t311)), vdup_n_f32(0));
                                v4f t313 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t307, t312)), vdup_n_f32(0));
                                v4f t314 = vcombine_f32(vget_low_f32(vmulq_f32(t311, t313)), vdup_n_f32(0));
                                f32 t315 = t304 * vgetq_lane_f32(t314, 0);
                                m217 = t315;
                            }
                            f32 v151 = At<f32>((void*)v148, 0x1C4);
                            v4f m222;
                            f32 m221;
                            if (!(m217 > v151)) {
                                m222 = t300;
                                m221 = m213;
                            } else {
                                v4f t316 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m213, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t317 = vcombine_f32(vget_low_f32(vmulq_f32(t316, t316)), vdup_n_f32(0));
                                v4f t318 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t316), 0), vreinterpretq_u64_f32(t300), 1));
                                v4f t319 = vcombine_f32(vget_low_f32(vaddq_f32(t317, t301)), vdup_n_f32(0));
                                v4f t320 = vcombine_f32(vpadd_f32(vget_low_f32(t319), vget_low_f32(t319)), vdup_n_f32(0));
                                v4f t321 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t320)), vdup_n_f32(0));
                                v4f t322 = vcombine_f32(vget_low_f32(vmulq_f32(t321, t321)), vdup_n_f32(0));
                                v4f t323 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t320, t322)), vdup_n_f32(0));
                                v4f t324 = vcombine_f32(vget_low_f32(vmulq_f32(t321, t323)), vdup_n_f32(0));
                                v4f t325 = vcombine_f32(vget_low_f32(vmulq_f32(t324, t324)), vdup_n_f32(0));
                                v4f t326 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t320, t325)), vdup_n_f32(0));
                                v4f t327 = vcombine_f32(vget_low_f32(vmulq_f32(t324, t326)), vdup_n_f32(0));
                                v4f t328 = vmulxq_laneq_f32(t318, t327, 0);
                                f32 t329 = vgetq_lane_f32(t328, 2);
                                m222 = t328;
                                m221 = t329;
                            }
                            u64 v152 = At<u64>(loc0, 0x0);
                            u64 v153 = At<u64>(loc0, 0x8);
                            u64 v154 = At<u64>(loc0, 0x10);
                            u64 v155 = At<u64>(loc0, 0x18);
                            m231 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153)));
                            m226 = m222;
                            m236 = v149;
                            m230 = __builtin_bit_cast(f32, (u32)v154);
                            m225 = m221;
                            m235 = v148;
                        } else {
                            m231 = m212;
                            m226 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m236 = v139;
                            m230 = m211;
                            m225 = 0.0f;
                            m235 = v103;
                        }
                        v4f t330 = vcombine_f32(vget_low_f32(vaddq_f32(m231, m226)), vdup_n_f32(0));
                        f32 v156 = At<f32>(G_71013BED2C, 0);
                        f32 t331 = m230 + m225;
                        f32 v157 = At<f32>(self, 0xEC);
                        f32 t332 = vgetq_lane_f32(t330, 1);
                        f32 t333 = ((m236 != 0x0u) ? v102 == 0x0u : 1) ? 0.0f : t332;
                        f32 t334 = __builtin_fabsf(v157);
                        f32 m240;
                        f32 m241;
                        f32 m242;
                        if (!(t334 < v156)) {
                            goto tail33;
                        }
                        {
                            f32 v158 = At<f32>(self, 0xF0);
                            f32 t335 = __builtin_fabsf(v158);
                            if (!(t335 < v156)) {
                                goto tail33;
                            }
                            f32 v159 = At<f32>(self, 0xF4);
                            f32 t336 = __builtin_fabsf(v159);
                            if (!(t336 < v156)) {
                                goto tail33;
                            }
                            m240 = v157;
                            m241 = v158;
                            m242 = v159;
                            goto tail35;
                        }
                        tail33:;
                        {
                            At<u32>(self, 0xF4) = 0x0;
                            At<u64>(self, 0xEC) = 0x0;
                            m240 = 0.0f;
                            m241 = 0.0f;
                            m242 = 0.0f;
                        }
                        tail35:;
                        u32 v160 = (u32)At<u8>((void*)m235, 0x1E3);
                        f32 t337 = vgetq_lane_f32(t330, 0) - m240;
                        f32 t338 = t333 - m241;
                        f32 t339 = t331 - m242;
                        u64 t340 = (u64)((v160 == 0x0u) ? (u64)((u64)m235 + 0x1C8) : (u64)((u64)v93 + 0x24));
                        f32 t341 = t338 * t338;
                        f32 t342 = __builtin_elementwise_fma(t337, t337, t341);
                        f32 v161 = At<f32>((void*)t340, 0x0);
                        f32 t343 = __builtin_elementwise_fma(t339, t339, t342);
                        f32 t344 = v161 * f0;
                        f32 t345 = t344 * t344;
                        v4f m246;
                        f32 m244;
                        f32 m245;
                        if (!(t343 > t345)) {
                            m246 = t330;
                            m244 = t333;
                            m245 = t331;
                        } else {
                            f32 t346 = t337 * t344;
                            f32 t347 = t338 * t344;
                            f32 t348 = t339 * t344;
                            f32 t349 = m240 + t346;
                            f32 t350 = m241 + t347;
                            f32 t351 = m242 + t348;
                            m246 = vsetq_lane_f32(t349, vdupq_n_f32(0), 0);
                            m244 = t350;
                            m245 = t351;
                        }
                        u32 v162 = At<u32>(G_7101826D70, 0);
                        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m246), 0);
                        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m246), 1);
                        f32 t352 = (v162 == 0x0u) ? 2.0f : 1.0f;
                        f32 r20 = Fn_powf(0.75f, t352);
                        f32 t353 = 1.0f - r20;
                        u64 v163 = At<u64>(loc0, 0x10);
                        u64 v164 = At<u64>(loc0, 0x18);
                        f32 t354 = 1.0f - t353;
                        f32 v165 = At<f32>(self, 0xEC);
                        f32 v166 = At<f32>(self, 0xF0);
                        f32 t355 = __builtin_bit_cast(f32, (u32)v163) * t353;
                        f32 t356 = m244 * t353;
                        f32 t357 = __builtin_elementwise_fma(v165, t354, t355);
                        f32 t358 = __builtin_elementwise_fma(v166, t354, t356);
                        f32 v167 = At<f32>(self, 0xF4);
                        f32 t359 = m245 * t353;
                        f32 t360 = __builtin_elementwise_fma(v167, t354, t359);
                        v4f t361 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t358, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t357, vdupq_n_f32(0), 0), 1);
                        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t361), 0);
                        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t361), 1);
                        m261 = v166;
                        m263 = 0.0f;
                        m264 = t359;
                        m265 = t360;
                    }
                    m282 = m261;
                    m283 = m263;
                    m284 = m264;
                    m285 = m265;
                }
                u32 v168 = self->mUnk18;
                u64 t362 = (u64)((u64)v168 & 0x1FFFFull);
                u64 t364 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t362];
                u64 v169 = At<u64>((void*)t364, 0x0);
                u64 v170 = At<u64>((void*)v169, 0x0);
                u64 v171 = At<u64>((void*)v170, 0x10);
                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v171)(v169, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m282, JUNK_S(5), m283, m284);
                u64 v172 = At<u64>((void*)v169, 0x20);
                u64 v173 = self->mUnk08;
                u64 v174 = At<u64>((void*)v172, 0x38);
                u32 v175 = (u32)At<u8>((void*)v173, 0x1E1);
                f32 m387;
                f32 m388;
                f32 m395;
                f32 m396;
                f32 m397;
                f32 m398;
                f32 m399;
                f32 m400;
                f32 m402;
                if (v175 == 0) {
                    f32 v176 = At<f32>((void*)v174, 0x10);
                    u64 v177 = At<u64>(loc0, 0x10);
                    u64 v178 = At<u64>(loc0, 0x18);
                    f32 t365 = v176 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 1);
                    f32 v179 = At<f32>((void*)v174, 0x0);
                    f32 t366 = __builtin_elementwise_fma(v179, __builtin_bit_cast(f32, (u32)v177), t365);
                    f32 v180 = At<f32>((void*)v174, 0x20);
                    f32 t367 = __builtin_elementwise_fma(v180, m285, t366);
                    f32 v181 = At<f32>((void*)v174, 0x18);
                    f32 v182 = At<f32>((void*)v174, 0x8);
                    f32 t368 = v181 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 1);
                    f32 t369 = __builtin_elementwise_fma(v182, __builtin_bit_cast(f32, (u32)v177), t368);
                    f32 v183 = At<f32>((void*)v174, 0x28);
                    u32 v184 = At<u32>(G_7101826D70, 0);
                    f32 t370 = __builtin_elementwise_fma(v183, m285, t369);
                    f32 t371 = (v184 == 0x0u) ? 2.0f : 1.0f;
                    f32 r22 = Fn_powf(0.75f, t371);
                    f32 t372 = 1.0f - r22;
                    f32 v185 = At<f32>(self, 0x100);
                    f32 t373 = 1.0f - t372;
                    f32 v186 = At<f32>(self, 0x104);
                    f32 t374 = t367 * t372;
                    f32 t375 = t370 * t372;
                    f32 t376 = __builtin_elementwise_fma(v185, t373, t374);
                    f32 t377 = __builtin_elementwise_fma(v186, t373, t375);
                    u64 v187 = At<u64>(loc0, 0x10);
                    u64 v188 = At<u64>(loc0, 0x18);
                    At<u64>(loc0, 0x10) = v187;
                    At<u64>(loc0, 0x18) = v188;
                    At<f32>(self, 0x100) = t376;
                    At<f32>(self, 0x104) = t377;
                    m387 = t376;
                    m388 = t377;
                    m395 = __builtin_bit_cast(f32, (u32)v187);
                    m396 = t373;
                    m397 = t374;
                    m398 = t375;
                    m399 = 0.0f;
                    m400 = 0.0f;
                    m402 = m285;
                } else {
                    u64 v189 = At<u64>(loc0, 0x10);
                    u64 v190 = At<u64>(loc0, 0x18);
                    u32 t378 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v189));
                    v4f m301;
                    f32 m303;
                    if ((u32)(0x7F800000u & (u32)~t378) == 0) {
                        goto tail36;  // cold
                    }
                    {
                        f32 t379 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v189), vcreate_u64(v190))), 1);
                        u32 t380 = __builtin_bit_cast(u32, t379);
                        if ((u32)(0x7F800000u & (u32)~t380) == 0) {
                            goto tail36;  // cold
                        }
                        u32 t381 = __builtin_bit_cast(u32, m285);
                        if ((u32)(0x7F800000u & (u32)~t381) == 0) {
                            goto tail36;  // cold
                        }
                        f32 t382 = t379 * t379;
                        f32 t383 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v189), __builtin_bit_cast(f32, (u32)v189), t382);
                        f32 v191 = At<f32>(G_71013BE960, 0);
                        f32 t384 = __builtin_elementwise_fma(m285, m285, t383);
                        v4f m293;
                        f32 m295;
                        if (!(t384 >= v191)) {
                            m293 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m295 = 0.0f;
                        } else {
                            f64 t385 = __builtin_bit_cast(f64, (u64)t381);
                            v4f t386 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v189), vcreate_u64(v190))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v189), vcreate_u64(v190))))), vdup_n_f32(0));
                            v4f t387 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t385, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v189), vcreate_u64(v190)))), 1));
                            v4f t388 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t385, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t385, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t389 = vcombine_f32(vget_low_f32(vaddq_f32(t388, t386)), vdup_n_f32(0));
                            v4f t390 = vcombine_f32(vpadd_f32(vget_low_f32(t389), vget_low_f32(t389)), vdup_n_f32(0));
                            v4f t391 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t390)), vdup_n_f32(0));
                            v4f t392 = vcombine_f32(vget_low_f32(vmulq_f32(t391, t391)), vdup_n_f32(0));
                            v4f t393 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t390, t392)), vdup_n_f32(0));
                            v4f t394 = vcombine_f32(vget_low_f32(vmulq_f32(t391, t393)), vdup_n_f32(0));
                            v4f t395 = vcombine_f32(vget_low_f32(vmulq_f32(t394, t394)), vdup_n_f32(0));
                            v4f t396 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t390, t395)), vdup_n_f32(0));
                            v4f t397 = vcombine_f32(vget_low_f32(vmulq_f32(t394, t396)), vdup_n_f32(0));
                            v4f t398 = vmulxq_laneq_f32(t387, t397, 0);
                            f32 t399 = vgetq_lane_f32(t398, 2);
                            m293 = t398;
                            m295 = t399;
                        }
                        m301 = m293;
                        m303 = m295;
                        goto tail38;
                    }
                    tail36:;
                    {
                        m301 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m303 = 0.0f;
                    }
                    tail38:;
                    f32 v192 = At<f32>((void*)v174, 0x4);
                    f32 v193 = At<f32>((void*)v174, 0x8);
                    f32 v194 = At<f32>((void*)v174, 0x14);
                    f32 v195 = At<f32>((void*)v174, 0x18);
                    f32 t400 = v194 * vgetq_lane_f32(m301, 1);
                    f32 t401 = __builtin_elementwise_fma(v192, vgetq_lane_f32(m301, 0), t400);
                    f32 v196 = At<f32>((void*)v174, 0x24);
                    f32 v197 = At<f32>((void*)v174, 0x28);
                    f32 t402 = vgetq_lane_f32(m301, 1);
                    f32 t403 = __builtin_elementwise_fma(m303, v196, t401);
                    f32 t404 = v192 * t403;
                    f32 t405 = vgetq_lane_f32(m301, 0) - t404;
                    u32 t406 = __builtin_bit_cast(u32, t405);
                    f32 m316;
                    v4f m318;
                    f32 m319;
                    if ((u32)(0x7F800000u & (u32)~t406) == 0) {
                        goto tail39;  // cold
                    }
                    {
                        f32 t407 = v194 * t403;
                        f32 t408 = t402 - t407;
                        u32 t409 = __builtin_bit_cast(u32, t408);
                        if ((u32)(0x7F800000u & (u32)~t409) == 0) {
                            goto tail39;  // cold
                        }
                        f32 t410 = v196 * t403;
                        f32 t411 = m303 - t410;
                        u32 t412 = __builtin_bit_cast(u32, t411);
                        if ((u32)(0x7F800000u & (u32)~t412) == 0) {
                            goto tail39;  // cold
                        }
                        f32 t413 = t408 * t408;
                        f32 t414 = __builtin_elementwise_fma(t405, t405, t413);
                        f32 v198 = At<f32>(G_71013BE960, 0);
                        f32 t415 = __builtin_elementwise_fma(t411, t411, t414);
                        f32 m307;
                        v4f m308;
                        f32 m309;
                        if (!(t415 >= v198)) {
                            m307 = 0.0f;
                            m308 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m309 = 0.0f;
                        } else {
                            v4f t416 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t408, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t405, vdupq_n_f32(0), 0), 1);
                            f64 t417 = __builtin_bit_cast(f64, (u64)t412);
                            v4f t418 = vcombine_f32(vget_low_f32(vmulq_f32(t416, t416)), vdup_n_f32(0));
                            v4f t419 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t417, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t416), 1));
                            v4f t420 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t417, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t417, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t421 = vcombine_f32(vget_low_f32(vaddq_f32(t420, t418)), vdup_n_f32(0));
                            v4f t422 = vcombine_f32(vpadd_f32(vget_low_f32(t421), vget_low_f32(t421)), vdup_n_f32(0));
                            v4f t423 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t422)), vdup_n_f32(0));
                            v4f t424 = vcombine_f32(vget_low_f32(vmulq_f32(t423, t423)), vdup_n_f32(0));
                            v4f t425 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t422, t424)), vdup_n_f32(0));
                            v4f t426 = vcombine_f32(vget_low_f32(vmulq_f32(t423, t425)), vdup_n_f32(0));
                            v4f t427 = vcombine_f32(vget_low_f32(vmulq_f32(t426, t426)), vdup_n_f32(0));
                            v4f t428 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t422, t427)), vdup_n_f32(0));
                            v4f t429 = vcombine_f32(vget_low_f32(vmulq_f32(t426, t428)), vdup_n_f32(0));
                            v4f t430 = vmulxq_laneq_f32(t419, t429, 0);
                            f32 t431 = vgetq_lane_f32(t430, 2);
                            f32 t432 = vgetq_lane_f32(t430, 1);
                            m307 = t432;
                            m308 = t430;
                            m309 = t431;
                        }
                        m316 = m307;
                        m318 = m308;
                        m319 = m309;
                        goto tail41;
                    }
                    tail39:;
                    {
                        m316 = 0.0f;
                        m318 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m319 = 0.0f;
                    }
                    tail41:;
                    f32 v199 = At<f32>((void*)v174, 0x0);
                    f32 v200 = At<f32>((void*)v174, 0x10);
                    f32 t433 = m316 * v200;
                    f32 t434 = __builtin_elementwise_fma(v199, vgetq_lane_f32(m318, 0), t433);
                    f32 t435 = v193 * v193;
                    f32 t436 = __builtin_elementwise_fma(v195, v195, t435);
                    f32 v201 = At<f32>((void*)v174, 0x20);
                    v4f t437 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 t438 = __builtin_elementwise_fma(v197, v197, t436);
                    f32 m323;
                    if (!(t438 > 0.0f)) {
                        m323 = 0.0f;
                    } else {
                        f64 v202 = At<f64>(G_71013BF2E0, 0);
                        v4f t439 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t438, vdupq_n_f32(0), 0), 0), t437, 0);
                        v4f t440 = vcombine_f32(vget_low_f32(vmaxq_f32(t439, vreinterpretq_f32_f64(vsetq_lane_f64(v202, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t441 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t440)), vdup_n_f32(0));
                        v4f t442 = vcombine_f32(vget_low_f32(vmulq_f32(t441, t441)), vdup_n_f32(0));
                        v4f t443 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t440, t442)), vdup_n_f32(0));
                        v4f t444 = vcombine_f32(vget_low_f32(vmulq_f32(t441, t443)), vdup_n_f32(0));
                        v4f t445 = vcombine_f32(vget_low_f32(vmulq_f32(t444, t444)), vdup_n_f32(0));
                        v4f t446 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t440, t445)), vdup_n_f32(0));
                        v4f t447 = vcombine_f32(vget_low_f32(vmulq_f32(t444, t446)), vdup_n_f32(0));
                        f32 t448 = t438 * vgetq_lane_f32(t447, 0);
                        m323 = t448;
                    }
                    f32 t449 = __builtin_elementwise_fma(v201, m319, t434);
                    f32 t450 = vgetq_lane_f32(m318, 0) * vgetq_lane_f32(m318, 0);
                    f32 t451 = __builtin_elementwise_fma(m316, m316, t450);
                    f32 t452 = __builtin_elementwise_fma(m319, m319, t451);
                    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m301), 0);
                    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m301), 1);
                    f32 m354;
                    f32 m360;
                    f32 m361;
                    f32 m362;
                    f32 m363;
                    f32 m364;
                    if (!(t452 > 0.0f)) {
                        m354 = 0.0f;
                        m360 = v193;
                        m361 = v197;
                        m362 = v195;
                        m363 = m319;
                        m364 = m323;
                    } else {
                        f32 m338;
                        f32 m343;
                        f32 m344;
                        f32 m345;
                        f32 m346;
                        f32 m347;
                        if (!(m323 > 1.1920928955078125e-07f)) {
                            m338 = 0.0f;
                            m343 = v193;
                            m344 = v197;
                            m345 = v195;
                            m346 = m319;
                            m347 = m323;
                        } else {
                            v4f t453 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t452, vdupq_n_f32(0), 0), 0), t437, 0);
                            f64 v203 = At<f64>(G_71013BF2E0, 0);
                            v4f t454 = vcombine_f32(vget_low_f32(vmaxq_f32(t453, vreinterpretq_f32_f64(vsetq_lane_f64(v203, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t455 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t454)), vdup_n_f32(0));
                            v4f t456 = vcombine_f32(vget_low_f32(vmulq_f32(t455, t455)), vdup_n_f32(0));
                            v4f t457 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t454, t456)), vdup_n_f32(0));
                            v4f t458 = vcombine_f32(vget_low_f32(vmulq_f32(t455, t457)), vdup_n_f32(0));
                            v4f t459 = vcombine_f32(vget_low_f32(vmulq_f32(t458, t458)), vdup_n_f32(0));
                            v4f t460 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t454, t459)), vdup_n_f32(0));
                            v4f t461 = vcombine_f32(vget_low_f32(vmulq_f32(t458, t460)), vdup_n_f32(0));
                            f32 t462 = t452 * vgetq_lane_f32(t461, 0);
                            f32 m324;
                            f32 m327;
                            f32 m328;
                            f32 m329;
                            f32 m330;
                            f32 m331;
                            if (!(t462 > 1.1920928955078125e-07f)) {
                                m324 = 0.0f;
                                m327 = v193;
                                m328 = v197;
                                m329 = v195;
                                m330 = m319;
                                m331 = m323;
                            } else {
                                f32 t463 = v195 * m316;
                                f32 t464 = __builtin_elementwise_fma(v193, vgetq_lane_f32(m318, 0), t463);
                                f32 t465 = m323 * t462;
                                f32 t466 = __builtin_elementwise_fma(v197, m319, t464);
                                f32 t467 = t466 / t465;
                                f32 t468 = -1.0f - t467;
                                f32 t469 = (t468 >= 0.0f) ? -1.0f : t467;
                                f32 t470 = t469 + -1.0f;
                                f32 t471 = (t470 >= 0.0f) ? 1.0f : t469;
                                Floats4f r23 = Fn_acosf(t471);
                                m324 = r23.f0;
                                m327 = r23.f2;
                                m328 = r23.f3;
                                m329 = 0.0f;
                                m330 = 0.0f;
                                m331 = 0.0f;
                            }
                            m338 = m324;
                            m343 = m327;
                            m344 = m328;
                            m345 = m329;
                            m346 = m330;
                            m347 = m331;
                        }
                        m354 = m338;
                        m360 = m343;
                        m361 = m344;
                        m362 = m345;
                        m363 = m346;
                        m364 = m347;
                    }
                    f32 t472 = -(m354);
                    f32 t473 = (t449 >= 0.0f) ? m354 : t472;
                    f32 m372;
                    f32 m376;
                    f32 m377;
                    f32 m378;
                    f32 m379;
                    f32 m380;
                    if (v102 == 0) {
                        m372 = 0.0f;
                        m376 = m360;
                        m377 = m361;
                        m378 = m362;
                        m379 = m363;
                        m380 = m364;
                    } else {
                        f32 t474 = -1.0f - t402;
                        f32 t475 = (t474 >= 0.0f) ? -1.0f : t402;
                        f32 t476 = t475 + -1.0f;
                        f32 t477 = (t476 >= 0.0f) ? 1.0f : t475;
                        Floats4f r24 = Fn_asinf(t477);
                        f32 v204 = At<f32>(G_71013BE4D4, 0);
                        f32 t478 = r24.f0 * v204;
                        m372 = t478;
                        m376 = r24.f2;
                        m377 = r24.f3;
                        m378 = 0.0f;
                        m379 = 0.0f;
                        m380 = 0.0f;
                    }
                    f32 v205 = At<f32>(G_71013BE4D4, 0);
                    At<f32>(self, 0x104) = m372;
                    f32 t479 = t473 * v205;
                    At<f32>(self, 0x100) = t479;
                    m387 = t479;
                    m388 = m372;
                    m395 = m376;
                    m396 = m377;
                    m397 = m378;
                    m398 = 0.0f;
                    m399 = m379;
                    m400 = m380;
                    m402 = m303;
                }
                u64 v206 = self->mUnk08;
                u32 v207 = self->mUnk128;
                u32 v208 = self->mUnk12C;
                u64 r25 = Fn_71003255B0(a1, v90, (u8*)v206 + 0x8, (u64)v207, (u64)v208, m387, m388);
                u64 v209 = At<u64>(loc0, 0x10);
                u64 v210 = At<u64>(loc0, 0x18);
                At<f32>(self, 0xF4) = m402;
                At<u64>(self, 0xEC) = v209;
                At<u64>((void*)v1, 0x490) = v209;
                At<f32>((void*)v1, 0x498) = m402;
                m418 = r25;
            }
            m437 = m418;
            m427 = 0.0f;
        }
        m458 = m437;
        m448 = m427;
    }
    tail6:;
    return m458;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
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
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F590[] __asm__("g_710179F590");
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_71000920B0(void*, void*, void*, void*, u64, void*) __asm__("Fn_71000920B0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Pair2 Fn_710122EE64(void*, void*, void*) __asm__("Fn_710122EE64");
u64 Fn_Init383750(u64, u64, void*, u64, u64, void*) __asm__("_Z10Init383750P9Obj383750Phmmmm");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj122E160 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x11D0];
    u64 mUnk11F8;  // 0x11F8
    u8 mPad1200[0x8];
    u64 mUnk1208;  // 0x1208
    u8 mPad1210[0x8];
    u64 mUnk1218;  // 0x1218
    u8 mPad1220[0xC];
    u32 mUnk122C;  // 0x122C
};

u64 Get122E160(Obj122E160* self, u8* a1);

// 0x710122E160
u64 Get122E160(Obj122E160* self, u8* a1) {
    alignas(16) u8 frame[0xF70];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m11;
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
            if (v3 == 0x21C57D2Bu) {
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
        m11 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m8;
        if ((u8*)m3 == (u8*)t2) {
            m8 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m8 = t4;
        }
        m11 = m8;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m11, 0x0);
    u32 m39;
    u64 m443;
    if ((u32)(v5 + 0x1u) != 0) {
        m39 = v5;
        goto tail2;
    }
    {
        u64 v6 = At<u64>((void*)v0, 0xD0);
        u64 v7 = (u64)(s32)At<u32>((void*)v0, 0xC8);
        u64 m20;
        u64 m27;
        if ((u32)v7 == 0) {
            m20 = v6;
            goto tail3;
        }
        {
            u64 t5 = (u64)(v7 << 2);
            u64 l2 = v6;
            u64 l3 = t5;
            for (;;) {
                u32 v8 = At<u32>((void*)l2, 0x0);
                if (v8 == 0xFBBDACDu) {
                    m20 = l2;
                    goto tail3;
                } else {
                    u64 t6 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t6;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m27 = (u64)(u64)G_71013CE3C0;
            goto tail4;
        }
        tail3:;
        {
            u64 t7 = (u64)(v6 + (v7 << 2));
            u64 m23;
            if (m20 != t7) {
                u64 v9 = At<u64>((void*)v0, 0xB0);
                u64 t8 = (u64)(m20 - v6);
                u64 t9 = (u64)(v9 + t8);
                m23 = t9;
            } else {
                m23 = (u64)(u64)G_71013CE3C0;
            }
            m27 = m23;
        }
        tail4:;
        u32 v10 = At<u32>((void*)m27, 0x0);
        if (!((u32)(v10 + 0x1u) == 0)) {
            m39 = v10;
            goto tail2;
        }
        m443 = (u64)(u64)self;
        goto tail5;
    }
    tail2:;
    {
        u32 t10 = (u32)(m39 & 0x1FFFFu);
        u64 t11 = (u64)(((u64)t10 & 0xFFFFFFFF) << 4);
        u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
        u64 v11 = At<u64>((void*)t12, 0x0);
        u64 m408;
        if (v11 == 0) {
            m408 = (u64)(u64)self;
        } else {
            u32 v12 = At<u32>((void*)v11, 0x18);
            u64 m373;
            if (v12 != m39) {
                m373 = (u64)(u64)self;
            } else {
                u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                u32 t13 = (u32)(v13 & 0x6u);
                u64 m338;
                if (t13 != 0x2u) {
                    m338 = (u64)(u64)self;
                } else {
                    u64 v14 = At<u64>((void*)v11, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x18);
                    u64 r0 = ((u64 (*)(u64))v15)(v11);
                    u64 m315;
                    if ((u32)r0 != 0xFBBDACDu) {
                        m315 = r0;
                    } else {
                        u64 v16 = At<u64>((void*)v11, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x80);
                        u64 r1 = ((u64 (*)(u64, void*))v17)(v11, a1);
                        u64 m296;
                        if (r1 == 0) {
                            m296 = r1;
                        } else {
                            u64 v18 = self->mUnk1208;
                            u64 m277;
                            if (v18 == 0) {
                                m277 = r1;
                            } else {
                                u64 v19 = self->mUnk1218;
                                u64 m258;
                                if (v19 == 0) {
                                    m258 = r1;
                                } else {
                                    u64 v20 = At<u64>(a1, 0x6F02B8);
                                    u64 m45;
                                    if (v20 == 0) {
                                        Fn_710017316C(a1);
                                        u64 v21 = At<u64>(a1, 0x6F02B8);
                                        m45 = v21;
                                    } else {
                                        m45 = v20;
                                    }
                                    f64 v22 = At<f64>((void*)r1, 0x28);
                                    f64 v23 = At<f64>((void*)r1, 0x30);
                                    u64 v24 = self->mUnk20;
                                    f64 v25 = At<f64>((void*)r1, 0x120);
                                    f64 v26 = At<f64>((void*)r1, 0x128);
                                    f64 t14 = v22 - v25;
                                    f64 v27 = At<f64>((void*)r1, 0x50);
                                    f64 v28 = At<f64>((void*)r1, 0x58);
                                    f64 t15 = v27 - v25;
                                    f64 v29 = At<f64>((void*)r1, 0x38);
                                    f64 v30 = At<f64>((void*)r1, 0x130);
                                    f32 t16 = (f32)t14;
                                    f32 t17 = (f32)t15;
                                    f64 v31 = At<f64>((void*)r1, 0x60);
                                    u32 v32 = At<u32>((void*)v24, 0xF8);
                                    f32 t18 = t16 - t17;
                                    At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t18);
                                    At<u64>(frame, 0x38) = 0x0;
                                    if (v32 == 0) {
                                        goto tail6;
                                    }
                                    {
                                        u64 v33 = At<u64>((void*)v24, 0x120);
                                        u64 v34 = At<u64>((void*)v33, 0x0);
                                        if (v34 == 0) {
                                            goto tail6;
                                        } else {
                                            goto tail7;
                                        }
                                        tail7:;
                                        {
                                            u64 v35 = At<u64>((void*)v34, 0x0);
                                            u64 v36 = At<u64>((void*)v35, 0x90);
                                            u64 r3 = ((u64 (*)(u64, f32, f32, f64))v36)(v34, t18, t17, v27);
                                            if (r3 == 0) {
                                                u64 v37 = self->mUnk20;
                                                u64 v38 = At<u64>((void*)v37, 0x38);
                                                Fn_memcpy((frame + 0xEA4), v38, 0x30);
                                            } else {
                                                u32 v39 = self->mUnk122C;
                                                new ((frame + 0xEA4)) Result(Fn_NodeMatrixA7714(r3, (u64)v39));
                                            }
                                        }
                                        goto tail9;
                                    }
                                    tail6:;
                                    {
                                        u64 v40 = At<u64>((void*)v24, 0xD0);
                                        u64 v41 = (u64)(s32)At<u32>((void*)v24, 0xC8);
                                        u64 m64;
                                        u64 m71;
                                        if ((u32)v41 == 0) {
                                            m64 = v40;
                                            goto tail10;
                                        }
                                        {
                                            u64 t19 = (u64)(v41 << 2);
                                            u64 l4 = v40;
                                            u64 l5 = t19;
                                            for (;;) {
                                                u32 v42 = At<u32>((void*)l4, 0x0);
                                                if (v42 == 0xDF31EC16u) {
                                                    m64 = l4;
                                                    goto tail10;
                                                } else {
                                                    u64 t20 = (u64)(l5 - 0x4ull);
                                                    if (l5 != 0x4ull) {
                                                        u64 nl4 = (u64)((u64)l4 + 0x4);
                                                        u64 nl5 = t20;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m71 = (u64)(u64)G_71013CE3C0;
                                            goto tail11;
                                        }
                                        tail10:;
                                        {
                                            u64 t21 = (u64)&((f32*)(v40))[v41];
                                            u64 m67;
                                            if (m64 != t21) {
                                                u64 v43 = At<u64>((void*)v24, 0xB0);
                                                u64 t22 = (u64)(m64 - v40);
                                                u64 t23 = (u64)(v43 + t22);
                                                m67 = t23;
                                            } else {
                                                m67 = (u64)(u64)G_71013CE3C0;
                                            }
                                            m71 = m67;
                                        }
                                        tail11:;
                                        u32 v44 = At<u32>((void*)m71, 0x0);
                                        if ((u32)(v44 + 0x1u) == 0) {
                                            goto tail12;
                                        }
                                        {
                                            u64 t24 = (u64)((u64)v44 & 0x1FFFFull);
                                            u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                            u64 v45 = At<u64>((void*)t26, 0x0);
                                            if (v45 == 0) {
                                                goto tail12;
                                            }
                                            u32 v46 = At<u32>((void*)v45, 0x18);
                                            if (v46 != v44) {
                                                goto tail12;
                                            }
                                            u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                            u32 t27 = (u32)(v47 & 0x6u);
                                            if (t27 != 0x2u) {
                                                goto tail12;
                                            }
                                            u64 v48 = At<u64>((void*)v45, 0x0);
                                            u64 v49 = At<u64>((void*)v48, 0x10);
                                            u32 r6 = ((u32 (*)(u64, f32, f32, f64))v49)(v45, t18, t17, v27);
                                            if (!(r6 == 0xDF31EC16u)) {
                                                goto tail12;
                                            }
                                            u64 v50 = At<u64>((void*)v45, 0x148);
                                            if (!(v50 != 0)) {
                                                goto tail12;
                                            }
                                            u64 v51 = At<u64>((void*)v50, 0x0);
                                            u64 v52 = At<u64>((void*)v51, 0x90);
                                            u64 r7 = ((u64 (*)(u64))v52)(v50);
                                            if (r7 == 0) {
                                                goto tail12;
                                            }
                                            u32 v53 = self->mUnk122C;
                                            new ((frame + 0xEA4)) Result(Fn_NodeMatrixA7714(r7, (u64)v53));
                                            goto tail18;
                                        }
                                        tail12:;
                                        {
                                            u64 v54 = self->mUnk20;
                                            u64 v55 = At<u64>((void*)v54, 0x38);
                                            Fn_memcpy((frame + 0xEA4), v55, 0x30);
                                        }
                                        tail18:;
                                    }
                                    tail9:;
                                    u64 v56 = At<u64>(frame, 0x30);
                                    u64 v57 = At<u64>(frame, 0x38);
                                    u32 t28 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v56));
                                    u64 m207;
                                    if ((u32)(0x7F800000u & (u32)~t28) == 0) {
                                        goto tail19;
                                    }
                                    {
                                        f64 t29 = v23 - v26;
                                        f64 t30 = v28 - v26;
                                        f32 t31 = (f32)t29;
                                        f32 t32 = (f32)t30;
                                        f32 t33 = t31 - t32;
                                        u32 t34 = __builtin_bit_cast(u32, t33);
                                        if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                                            goto tail19;
                                        }
                                        f64 t35 = v29 - v30;
                                        f64 t36 = v31 - v30;
                                        f32 t37 = (f32)t35;
                                        f32 t38 = (f32)t36;
                                        f32 t39 = t37 - t38;
                                        u32 t40 = __builtin_bit_cast(u32, t39);
                                        if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                                            goto tail19;
                                        }
                                        f32 t41 = t33 * t33;
                                        f32 t42 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v56), __builtin_bit_cast(f32, (u32)v56), t41);
                                        f32 v58 = At<f32>(G_71013BE960, 0);
                                        f32 t43 = __builtin_elementwise_fma(t39, t39, t42);
                                        u64 m136;
                                        u64 m166;
                                        if (!(t43 >= v58)) {
                                            goto tail19;
                                        }
                                        {
                                            v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 1);
                                            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t33);
                                            At<u64>(frame, 0x8) = 0x0;
                                            At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t39);
                                            At<u64>(frame, 0x18) = 0x0;
                                            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0);
                                            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 1);
                                            Fn_memcpy((frame + 0x290), (u64)(u64)(frame + 0xEA4), 0x30);
                                            f32 v59 = At<f32>(frame, 0x29C);
                                            At<u32>(frame, 0x7C) = 0x0;
                                            u64 v60 = At<u64>(frame, 0x30);
                                            u64 v61 = At<u64>(frame, 0x38);
                                            f32 v62 = At<f32>(frame, 0x2AC);
                                            At<u32>(frame, 0xED4) = 0xFFFFFFFF;
                                            u64 v63 = self->mUnk11F8;
                                            f32 t45 = v59 - __builtin_bit_cast(f32, (u32)v60);
                                            u64 v64 = At<u64>(frame, 0x0);
                                            u64 v65 = At<u64>(frame, 0x8);
                                            u64 v66 = self->mUnk1208;
                                            f32 t46 = v62 - __builtin_bit_cast(f32, (u32)v64);
                                            At<f32>(frame, 0x29C) = t45;
                                            f32 v67 = At<f32>(frame, 0x2BC);
                                            At<f32>(frame, 0x2AC) = t46;
                                            u64 v68 = At<u64>(frame, 0x10);
                                            u64 v69 = At<u64>(frame, 0x18);
                                            u64 v70 = At<u64>(frame, 0x20);
                                            u64 v71 = At<u64>(frame, 0x28);
                                            f32 t47 = v67 - __builtin_bit_cast(f32, (u32)v68);
                                            At<f32>(frame, 0x2BC) = t47;
                                            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))))), vdup_n_f32(0));
                                            v4f t50 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t48), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71)))), 1));
                                            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                            v4f t52 = vcombine_f32(vget_low_f32(vaddq_f32(t51, t49)), vdup_n_f32(0));
                                            v4f t53 = vcombine_f32(vpadd_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                                            v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
                                            v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                                            v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                                            v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                                            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                                            v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
                                            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                                            v4f t61 = vmulxq_laneq_f32(t50, t60, 0);
                                            v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t60)), vdup_n_f32(0));
                                            At<f64>(frame, 0x280) = vgetq_lane_f64(vreinterpretq_f64_f32(t61), 0);
                                            At<f32>(frame, 0x288) = vgetq_lane_f32(t61, 2);
                                            u64 t63 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t61), 0));
                                            u64 v72 = At<u64>((void*)v63, 0x0);
                                            u64 v73 = At<u64>((void*)v72, 0x10);
                                            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t61), 0);
                                            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t61), 1);
                                            At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0);
                                            At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 1);
                                            new ((frame + 0x2C0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32))v73)(v63, (frame + 0x290), vgetq_lane_f32(t62, 0), vgetq_lane_f32(t61, 0), vgetq_lane_f32(t60, 0), vgetq_lane_f32(t59, 0)));
                                            u64 t64 = (u64)(t63 >> 32);
                                            f32 t65 = __builtin_bit_cast(f32, (u32)t63);
                                            u64 v74 = At<u64>(frame, 0x30);
                                            u64 v75 = At<u64>(frame, 0x38);
                                            f32 t66 = __builtin_bit_cast(f32, (u32)t64);
                                            f32 t67 = t65 * __builtin_bit_cast(f32, (u32)v74);
                                            f32 t68 = t66 * __builtin_bit_cast(f32, (u32)v74);
                                            At<f32>(frame, 0x4C) = t67;
                                            At<f32>(frame, 0x50) = t68;
                                            u64 v76 = At<u64>(frame, 0x20);
                                            u64 v77 = At<u64>(frame, 0x28);
                                            f32 t69 = __builtin_bit_cast(f32, (u32)v74) * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 2);
                                            At<f32>(frame, 0x54) = t69;
                                            Pair2 p12 = Fn_71000920B0((u8*)m45 + 0x1E190, (frame + 0x2C0), (frame + 0x4C), (frame + 0xED4), v66, (frame + 0x7C));
                                            u64 r12 = p12.x;
                                            u64 y12 = p12.y;
                                            At<u32>(frame, 0x2C0) = 0x0;
                                            At<void*>(frame, 0x300) = (frame + 0x2CC);
                                            At<u8>(frame, 0x2C4) = 0x0;
                                            At<u32>(frame, 0xC30) = 0x0;
                                            At<void*>(frame, 0xE90) = (frame + 0xC3C);
                                            u64 v78 = (u64)(s32)At<u32>(frame, 0x7C);
                                            At<u32>(frame, 0x2C8) = 0x0;
                                            At<u32>(frame, 0x308) = 0x0;
                                            At<u8>(frame, 0x30C) = 0x0;
                                            At<u32>(frame, 0x310) = 0x0;
                                            At<u64>(frame, 0xC18) = 0x0;
                                            At<u64>(frame, 0xC20) = 0x0;
                                            At<void*>(frame, 0xC28) = (frame + 0x314);
                                            At<u8>(frame, 0xC34) = 0x0;
                                            At<u32>(frame, 0xC38) = 0x0;
                                            At<u64>(frame, 0xE80) = 0x0;
                                            At<u64>(frame, 0xE88) = 0x0;
                                            At<u32>(frame, 0xE98) = 0xFFFFFFFF;
                                            At<u64>(frame, 0x2F0) = 0x0;
                                            At<u64>(frame, 0x2F8) = 0x0;
                                            if (!((u32)v78 == 0)) {
                                                u64 t70 = (u64)(v78 << 2);
                                                u64 m123;
                                                u64 l6 = y12;
                                                u64 l7 = (u64)(u64)(frame + 0x80);
                                                u64 l8 = t70;
                                                for (;;) {
                                                    u32 v79 = At<u32>((void*)l7, 0x0);
                                                    u64 t71 = (u64)((u64)v79 & 0x7FFull);
                                                    u64 v80 = self->mUnk11F8;
                                                    u64 v81 = self->mUnk1218;
                                                    u64 t72 = (u64)((u8*)m45 + 0x10) + (t71 << 3);
                                                    u64 v82 = At<u64>((void*)t72, 0x0);
                                                    f64 v83 = At<f64>((void*)v82, 0x28);
                                                    f64 v84 = At<f64>((void*)v82, 0x30);
                                                    u64 v85 = At<u64>((void*)v82, 0x168);
                                                    f64 v86 = At<f64>((void*)v82, 0x120);
                                                    f64 v87 = At<f64>((void*)v82, 0x128);
                                                    f64 t73 = v84 - v87;
                                                    f64 v88 = At<f64>((void*)v82, 0x130);
                                                    f32 v89 = At<f32>((void*)v82, 0x48);
                                                    f32 v90 = At<f32>((void*)v82, 0x4C);
                                                    f32 t74 = v90 + v90;
                                                    f64 t75 = v83 - v86;
                                                    f64 v91 = At<f64>((void*)v82, 0x38);
                                                    f32 t76 = v89 + v89;
                                                    f32 t77 = (f32)t73;
                                                    f64 t78 = v91 - v88;
                                                    f32 v92 = At<f32>((void*)v82, 0x40);
                                                    f32 v93 = At<f32>((void*)v82, 0x44);
                                                    f32 t79 = (f32)t75;
                                                    f32 t80 = v93 + v93;
                                                    f32 t81 = v92 * t76;
                                                    f32 t82 = (f32)t78;
                                                    f32 t83 = v93 * t80;
                                                    f32 t84 = t80 * v89;
                                                    f32 t85 = v89 * t76;
                                                    f32 t86 = v92 * t80;
                                                    f32 t87 = v92 * t74;
                                                    f32 t88 = t80 * v90;
                                                    f32 t89 = t76 * v90;
                                                    f32 t90 = v90 * t74;
                                                    f32 t91 = 1.0f - t85;
                                                    f32 t92 = 1.0f - t83;
                                                    f32 t93 = t84 - t87;
                                                    f32 t94 = t88 + t81;
                                                    f32 t95 = t84 + t87;
                                                    f32 t96 = t89 - t86;
                                                    f32 t97 = t88 - t81;
                                                    f32 t98 = t86 + t89;
                                                    f32 t99 = t91 - t90;
                                                    f32 t100 = t92 - t90;
                                                    f32 t101 = t92 - t85;
                                                    At<f32>(frame, 0x54) = t94;
                                                    At<f32>(frame, 0x58) = t79;
                                                    At<f32>(frame, 0x64) = t96;
                                                    At<f32>(frame, 0x68) = t77;
                                                    At<f32>(frame, 0x6C) = t97;
                                                    At<f32>(frame, 0x70) = t98;
                                                    u64 v94 = At<u64>(frame, 0x30);
                                                    u64 v95 = At<u64>(frame, 0x38);
                                                    At<f32>(frame, 0x4C) = t99;
                                                    At<f32>(frame, 0x50) = t93;
                                                    At<f32>(frame, 0x5C) = t95;
                                                    At<f32>(frame, 0x60) = t100;
                                                    At<f32>(frame, 0x74) = t101;
                                                    At<f32>(frame, 0x78) = t82;
                                                    At<u32>(frame, 0xED4) = (u32)v94;
                                                    u64 v96 = At<u64>((void*)v85, 0x0);
                                                    u64 v97 = At<u64>((void*)v96, 0x28);
                                                    u32 r13 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v97)(v85, __builtin_bit_cast(f32, (u32)v94), t77, t82, t95, t101, t97, t85, t100);
                                                    u64 v98 = At<u64>((void*)v80, 0x0);
                                                    u64 v99 = At<u64>((void*)v98, 0x28);
                                                    Pair2 p14 = ((Pair2 (*)(u64))v99)(v80);
                                                    u64 r14 = p14.x;
                                                    u64 y14 = p14.y;
                                                    u32 t102 = (u32)(r13 + ((u32)r14 << 2));
                                                    u64 t103 = (u64)((u64)t102 & 0xFFFFFFFCull);
                                                    u64 m116;
                                                    u64 m115;
                                                    if (t103 != 0xCull) {
                                                        m116 = y14;
                                                        m115 = r14;
                                                    } else {
                                                        u64 t104 = (u64)(G_710179F590) + ((u64)t102 << 3);
                                                        u64 v100 = At<u64>((void*)t104, 0x0);
                                                        Pair2 p15 = ((Pair2 (*)(u64, void*, u64, void*, u64, void*, void*, void*))v100)(v80, (frame + 0x290), v85, (frame + 0x4C), v81, (frame + 0x280), (frame + 0x2C0), (frame + 0xED4));
                                                        u64 r15 = p15.x;
                                                        u64 y15 = p15.y;
                                                        u64 m110;
                                                        u64 m109;
                                                        if ((u32)r15 == 0) {
                                                            m110 = y15;
                                                            m109 = r15;
                                                        } else {
                                                            Pair2 p16 = Fn_710122EE64(self, a1, (frame + 0x2C0));
                                                            u64 r16 = p16.x;
                                                            u64 y16 = p16.y;
                                                            m110 = y16;
                                                            m109 = r16;
                                                        }
                                                        m116 = m110;
                                                        m115 = m109;
                                                    }
                                                    u64 t105 = (u64)(l8 - 0x4ull);
                                                    if (l8 != 0x4ull) {
                                                        u64 nl6 = m116;
                                                        u64 nl7 = (u64)((u64)l7 + 0x4);
                                                        u64 nl8 = t105;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        continue;
                                                    } else {
                                                        m123 = m115;
                                                        break;
                                                    }
                                                }
                                                m136 = m123;
                                                goto tail22;
                                            }
                                            m166 = r12;
                                            goto tail23;
                                        }
                                        tail22:;
                                        {
                                            u64 v101 = At<u64>(frame, 0xE88);
                                            u64 m158;
                                            if (v101 == 0) {
                                                m158 = m136;
                                            } else {
                                                u64 v102 = At<u64>(G_710182C348, 0x10);
                                                u64 v103 = At<u64>(G_710182C348, 0);
                                                u64 t106 = (u64)(v101 - v103);
                                                u64 t107 = (u64)(t106 >> 17);
                                                u64 t108 = (u64)(t107 & 0x7FFFFFFFFFF8ull);
                                                u64 t109 = (u64)((u8*)v102) + t108;
                                                u64 v104 = At<u64>((void*)t109, 0x0);
                                                u64 v105 = At<u64>(G_710182C348, 0x20);
                                                u64 t110 = (u64)((v104 == 0x0ull) ? v105 : v104);
                                                u64 m150;
                                                if (t110 == 0) {
                                                    m150 = t110;
                                                } else {
                                                    u64 v106 = At<u64>((void*)t110, 0x0);
                                                    u64 v107 = At<u64>((void*)v106, 0x30);
                                                    u64 r17 = ((u64 (*)(u64, u64))v107)(t110, v101);
                                                    m150 = r17;
                                                }
                                                m158 = m150;
                                            }
                                            m166 = m158;
                                        }
                                        tail23:;
                                        m207 = m166;
                                        goto tail24;
                                    }
                                    tail19:;
                                    {
                                        u64 v108 = self->mUnk11F8;
                                        u64 v109 = self->mUnk1218;
                                        u64 v110 = self->mUnk1208;
                                        At<void*>(frame, 0x300) = (frame + 0x2CC);
                                        At<void*>(frame, 0xC28) = (frame + 0x314);
                                        At<u32>(frame, 0xC30) = 0x0;
                                        At<u32>(frame, 0x2C0) = 0x0;
                                        At<u8>(frame, 0x2C4) = 0x0;
                                        At<u64>(frame, 0x2F0) = 0x0;
                                        At<u64>(frame, 0x2F8) = 0x0;
                                        At<u32>(frame, 0x2C8) = 0x0;
                                        At<u32>(frame, 0x308) = 0x0;
                                        At<u8>(frame, 0x30C) = 0x0;
                                        At<u32>(frame, 0x310) = 0x0;
                                        At<u64>(frame, 0xC18) = 0x0;
                                        At<u64>(frame, 0xC20) = 0x0;
                                        At<u8>(frame, 0xC34) = 0x0;
                                        At<u32>(frame, 0xC38) = 0x0;
                                        At<u64>(frame, 0xE80) = 0x0;
                                        At<void*>(frame, 0xE90) = (frame + 0xC3C);
                                        At<u32>(frame, 0xE98) = 0xFFFFFFFF;
                                        At<u64>(frame, 0xE88) = 0x0;
                                        u64 r18 = Fn_Init383750(m45, v108, (frame + 0xEA4), v109, v110, (frame + 0x2C0));
                                        u64 m184;
                                        if ((((u32)r18 >> 0) & 1) == 0) {
                                            m184 = r18;
                                        } else {
                                            u64 r19 = ((u64 (*)(void*, void*, void*))Fn_710122EE64)(self, a1, (frame + 0x2C0));
                                            m184 = r19;
                                        }
                                        u64 v111 = At<u64>(frame, 0xE88);
                                        u64 m198;
                                        if (v111 == 0) {
                                            m198 = m184;
                                        } else {
                                            u64 v112 = At<u64>(G_710182C348, 0x10);
                                            u64 v113 = At<u64>(G_710182C348, 0);
                                            u64 t111 = (u64)(v111 - v113);
                                            u64 t112 = (u64)(t111 >> 17);
                                            u64 t113 = (u64)(t112 & 0x7FFFFFFFFFF8ull);
                                            u64 t114 = (u64)((u8*)v112) + t113;
                                            u64 v114 = At<u64>((void*)t114, 0x0);
                                            u64 v115 = At<u64>(G_710182C348, 0x20);
                                            u64 t115 = (u64)((v114 == 0x0ull) ? v115 : v114);
                                            u64 m190;
                                            if (t115 == 0) {
                                                m190 = t115;
                                            } else {
                                                u64 v116 = At<u64>((void*)t115, 0x0);
                                                u64 v117 = At<u64>((void*)v116, 0x30);
                                                u64 r20 = ((u64 (*)(u64, u64))v117)(t115, v111);
                                                m190 = r20;
                                            }
                                            m198 = m190;
                                        }
                                        m207 = m198;
                                    }
                                    tail24:;
                                    u64 v118 = At<u64>(frame, 0xC20);
                                    u64 m228;
                                    if (v118 != 0) {
                                        u64 v119 = At<u64>(G_710182C348, 0x10);
                                        u64 v120 = At<u64>(G_710182C348, 0);
                                        u64 t116 = (u64)(v118 - v120);
                                        u64 t117 = (u64)(t116 >> 17);
                                        u64 t118 = (u64)(t117 & 0x7FFFFFFFFFF8ull);
                                        u64 t119 = (u64)((u8*)v119) + t118;
                                        u64 v121 = At<u64>((void*)t119, 0x0);
                                        u64 v122 = At<u64>(G_710182C348, 0x20);
                                        u64 t120 = (u64)((v121 == 0x0ull) ? v122 : v121);
                                        u64 m220;
                                        if (t120 == 0) {
                                            m220 = t120;
                                        } else {
                                            u64 v123 = At<u64>((void*)t120, 0x0);
                                            u64 v124 = At<u64>((void*)v123, 0x30);
                                            u64 r21 = ((u64 (*)(u64, u64))v124)(t120, v118);
                                            m220 = r21;
                                        }
                                        m228 = m220;
                                    } else {
                                        m228 = m207;
                                    }
                                    u64 v125 = At<u64>(frame, 0x2F8);
                                    u64 m244;
                                    if (v125 != 0) {
                                        u64 v126 = At<u64>(G_710182C348, 0x10);
                                        u64 v127 = At<u64>(G_710182C348, 0);
                                        u64 t121 = (u64)(v125 - v127);
                                        u64 t122 = (u64)(t121 >> 17);
                                        u64 t123 = (u64)(t122 & 0x7FFFFFFFFFF8ull);
                                        u64 t124 = (u64)((u8*)v126) + t123;
                                        u64 v128 = At<u64>((void*)t124, 0x0);
                                        u64 v129 = At<u64>(G_710182C348, 0x20);
                                        u64 t125 = (u64)((v128 == 0x0ull) ? v129 : v128);
                                        u64 m236;
                                        if (t125 == 0) {
                                            m236 = t125;
                                        } else {
                                            u64 v130 = At<u64>((void*)t125, 0x0);
                                            u64 v131 = At<u64>((void*)v130, 0x30);
                                            u64 r22 = ((u64 (*)(u64, u64))v131)(t125, v125);
                                            m236 = r22;
                                        }
                                        m244 = m236;
                                    } else {
                                        m244 = m228;
                                    }
                                    m258 = m244;
                                }
                                m277 = m258;
                            }
                            m296 = m277;
                        }
                        m315 = m296;
                    }
                    m338 = m315;
                }
                m373 = m338;
            }
            m408 = m373;
        }
        m443 = m408;
    }
    tail5:;
    return m443;
}

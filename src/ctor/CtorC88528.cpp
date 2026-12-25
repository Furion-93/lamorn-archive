// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_7100091E70; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100091E70(u64, u64, void*, u64, u64, u64, void*, void*, f32, f32, f32, f32, u64) __asm__("Fn_7100091E70");
void Fn_71000E4AF0(void*, void*, void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E4AF0");
void Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
Floats4f Fn_710017316C(void*, f32, f32, f32, f32) __asm__("Fn_710017316C");
void Fn_Init78EF10(u64, u64, void*, u64, u64, u64, void*, f32, f32, f32, f32) __asm__("_Z10Init78EF10P9Obj78EF10Phmmmmm");
Floats3f Fn_Mtx34_598838_MultiplyTransposed(void*, void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC88528 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
};

u32 GetC88528(ObjC88528* self, u8* a1, u8* a2);

// 0x7100C88528
u32 GetC88528(ObjC88528* self, u8* a1, u8* a2) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0xF10];
    u64 v0 = self->mUnk18;
    u32 m170;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u64 v1 = At<u64>(a2, 0x0);
        At<u8>(loc20, 0xF08) = 0x0;
        u64 v2 = At<u64>((void*)v1, 0x18);
        u64 r0 = ((u64 (*)(void*))v2)(a2);
        u32 m0;
        u32 m8;
        bool m7;
        if (r0 == 0) {
            m0 = 0x0;  // cold
            goto tail1;  // cold
        }
        {
            u32 v3 = (u32)At<u8>((void*)r0, 0x68);
            if (v3 == 0) {
                m0 = v3;  // warm 1
                goto tail1;  // warm 1
            }
            Fn_memcpy((loc20 + 0xED8), (u64)((u64)r0 + 0x38), 0x30);
            m8 = 0x1;
            m7 = 0x0;
            goto tail2;
        }
        tail1:;
        {
            m8 = m0;
            m7 = 0x1;
        }
        tail2:;
        At<u8>(loc20, 0xF08) = (u8)m8;
        u64 v4 = At<u64>(a2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x20);
        Pair2 p2 = ((Pair2 (*)(void*))v5)(a2);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        if (r2 == 0) {
            goto tail0;
        }
        u32 v6 = (u32)At<u8>((void*)r2, 0x68);
        if (v6 == 0) {
            goto tail0;
        }
        u64 v7 = At<u64>((void*)r2, 0x40);
        At<u64>(loc20, 0xEC8) = v7;
        f32 v8 = At<f32>((void*)r2, 0x3C);
        f32 v9 = At<f32>((void*)r2, 0x4C);
        u32 v10 = At<u32>((void*)r2, 0x38);
        u32 v11 = At<u32>((void*)r2, 0x48);
        At<u32>(loc20, 0xED0) = v11;
        u64 v12 = At<u64>((void*)r2, 0x50);
        At<u64>(loc20, 0xEB8) = v12;
        u32 v13 = At<u32>((void*)r2, 0x58);
        At<u32>(loc20, 0xEC0) = v13;
        if (m7) {
            goto tail0;
        }
        u64 v14 = self->mUnk08;
        f32 v15 = At<f32>((void*)r2, 0x5C);
        u64 v16 = At<u64>((void*)r2, 0x60);
        u32 v17 = (u32)At<u8>((void*)v14, 0xB8);
        u64 m20;
        if (v17 != 0) {
            u64 v18 = At<u64>(a2, 0x0);  // warm 2
            u64 v19 = At<u64>((void*)v18, 0x18);  // warm 2
            u64 r3 = ((u64 (*)(void*))v19)(a2);  // warm 2
            u64 v20 = At<u64>((void*)r3, 0x10);  // warm 2
            u64 m14;  // warm 2
            if (v20 == 0) {  // warm 2
                m14 = v20;  // warm 2
            } else {
                Pair2 p4 = Fn_memcpy((loc20 + 0xED8), v20, 0x30);  // warm 3
                u64 y4 = p4.y;  // warm 3
                m14 = y4;  // warm 3
            }
            m20 = m14;  // warm 4
        } else {
            m20 = y2;
        }
        u64 v21 = At<u64>(a2, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x18);
        u64 r5 = ((u64 (*)(void*, u64))v22)(a2, m20);
        u32 m21;
        if (r5 == 0) {
            goto tail4;  // warm 5
        }
        {
            u64 v23 = At<u64>((void*)r5, 0x0);
            if (v23 == 0) {
                goto tail4;  // warm 6
            }
            u32 v24 = At<u32>((void*)v23, 0x18);
            m21 = v24;
            goto tail5;
        }
        tail4:;
        {
            m21 = 0xFFFFFFFF;
        }
        tail5:;
        u64 v25 = At<u64>(a2, 0x0);
        u64 v26 = At<u64>((void*)v25, 0x20);
        u64 r6 = ((u64 (*)(void*))v26)(a2);
        u32 m22;
        if (r6 == 0) {
            goto tail6;
        }
        {
            u64 v27 = At<u64>((void*)r6, 0x0);
            if (!(v27 != 0)) {
                goto tail6;
            }
            u32 v28 = At<u32>((void*)v27, 0x18);
            m22 = v28;
            goto tail7;
        }
        tail6:;
        {
            m22 = 0xFFFFFFFF;
        }
        tail7:;
        u64 v29 = At<u64>(a2, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x18);
        u64 r7 = ((u64 (*)(void*))v30)(a2);
        u32 m77;
        if (r7 == 0) {
            m77 = 0xFFFFFFFF;  // warm 7
        } else {
            u64 v31 = At<u64>((void*)r7, 0x0);
            u32 m70;
            if (v31 == 0) {
                goto tail8;  // warm 8
            }
            {
                u64 v32 = At<u64>((void*)v31, 0xF0);
                u64 v33 = (u64)(s32)At<u32>((void*)v31, 0xE8);
                u64 m25;
                u64 m30;
                if ((u32)v33 == 0) {
                    m25 = v32;
                    goto tail9;
                }
                {
                    u64 t0 = (u64)(v33 << 2);
                    u64 l0 = v32;
                    u64 l1 = t0;
                    for (;;) {
                        u32 v34 = At<u32>((void*)l0, 0x0);
                        if (v34 == 0x21C57D2Bu) {
                            m25 = l0;
                            goto tail9;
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
                    m30 = (u64)(u64)G_71013CE3C0;
                    goto tail10;
                }
                tail9:;
                {
                    u64 t2 = (u64)&((f32*)(v32))[v33];
                    u64 m27;
                    if (m25 == t2) {
                        m27 = (u64)(u64)G_71013CE3C0;  // warm 9
                    } else {
                        u64 v35 = At<u64>((void*)v31, 0xB0);
                        u64 t3 = (u64)(m25 - v32);
                        u64 t4 = (u64)(v35 + t3);
                        m27 = t4;
                    }
                    m30 = m27;
                }
                tail10:;
                u32 v36 = At<u32>((void*)m30, 0x0);
                u32 m49;
                u32 m56;
                if ((u32)(v36 + 0x1u) == 0) {
                    u64 v37 = At<u64>((void*)v31, 0xD0);  // warm 10
                    u64 v38 = (u64)(s32)At<u32>((void*)v31, 0xC8);  // warm 10
                    u64 m36;  // warm 10
                    u64 m41;  // warm 10
                    if ((u32)v38 == 0) {  // warm 10
                        m36 = v37;  // warm 10
                        goto tail12;  // warm 10
                    }
                    {
                        u64 t5 = (u64)(v38 << 2);  // warm 11
                        u8* l2 = (u8*)(v37);  // warm 11
                        u8* e3 = (u8*)((u64)(l2 + (t5)));
                        for (;;) {  // warm 11
                            u32 v39 = At<u32>(l2, 0x0);  // warm 11
                            if (v39 == 0xFBBDACDu) {  // warm 11
                                m36 = (u64)l2;  // warm 11
                                goto tail12;  // warm 11
                            } else {
                                u8* nl2 = l2 + 0x4;
                                if (nl2 != e3) {  // warm 12
                                    l2 = nl2;  // warm 12
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m41 = (u64)(u64)G_71013CE3C0;  // warm 13
                        goto tail13;  // warm 13
                    }
                    tail12:;
                    {
                        u64 t7 = (u64)&((f32*)(v37))[v38];  // warm 14
                        u64 m37;  // warm 14
                        if (m36 != t7) {  // warm 14
                            u64 v40 = At<u64>((void*)v31, 0xB0);  // warm 14
                            u64 t8 = (u64)(m36 - v37);  // warm 14
                            u64 t9 = (u64)(v40 + t8);  // warm 14
                            m37 = t9;  // warm 14
                        } else {
                            m37 = (u64)(u64)G_71013CE3C0;  // warm 15
                        }
                        m41 = m37;  // warm 16
                    }
                    tail13:;
                    u32 v41 = At<u32>((void*)m41, 0x0);  // warm 17
                    if ((u32)(v41 + 0x1u) != 0) {  // warm 17
                        m49 = v41;  // warm 17
                        goto tail11;  // warm 17
                    } else {
                        goto tail8;  // warm 18
                    }
                } else {
                    m49 = v36;
                    goto tail11;
                }
                tail11:;
                {
                    u32 t10 = (u32)(m49 & 0x1FFFFu);
                    u64 t11 = (u64)((u64)a1 + ((u64)(u32)t10 << 4));
                    u64 t12 = (u64)((u8*)t11) + 0x570160ull;
                    u64 v42 = At<u64>((void*)t12, 0x0);
                    if (v42 == 0) {
                        goto tail8;  // warm 19
                    }
                    u32 v43 = At<u32>((void*)v42, 0x18);
                    if (v43 != m49) {
                        goto tail8;  // warm 20
                    }
                    u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                    u32 t13 = (u32)(v44 & 0x6u);
                    if (t13 != 0x2u) {
                        goto tail8;  // warm 21
                    }
                    u64 v45 = At<u64>((void*)v42, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x18);
                    u64 r8 = ((u64 (*)(u64))v46)(v42);
                    if ((u32)r8 != 0xFBBDACDu) {
                        goto tail8;  // warm 22
                    }
                    u64 v47 = At<u64>((void*)v42, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x80);
                    u64 r9 = ((u64 (*)(u64, void*))v48)(v42, a1);
                    if (r9 == 0) {
                        goto tail8;  // warm 23
                    }
                    u32 v49 = At<u32>((void*)r9, 0x0);
                    m56 = v49;
                }
                m70 = m56;
                goto tail17;
            }
            tail8:;
            {
                m70 = 0xFFFFFFFF;
            }
            tail17:;
            m77 = m70;
        }
        u64 v50 = self->mUnk08;
        u32 v51 = (u32)At<u8>((void*)v50, 0xB7);
        u64 m87;
        f32 m83;
        f32 m80;
        f32 m84;
        if (v51 != 0) {
            Floats3f r10 = Fn_Mtx34_598838_MultiplyTransposed((loc20 + 0xED8), (u8*)v50 + 0x98);  // warm 24
            u64 v52 = self->mUnk08;  // warm 24
            m87 = v52;  // warm 24
            m83 = r10.f0;  // warm 24
            m80 = r10.f1;  // warm 24
            m84 = r10.f2;  // warm 24
        } else {
            f32 v53 = At<f32>((void*)v50, 0x98);
            f32 v54 = At<f32>((void*)v50, 0x9C);
            f32 v55 = At<f32>((void*)v50, 0xA0);
            m87 = v50;
            m83 = v53;
            m80 = v54;
            m84 = v55;
        }
        Fn_memcpy((loc20 + 0xE88), (u64)(u64)(loc20 + 0xED8), 0x30);
        u64 v56 = At<u64>(loc20, 0xEC8);
        At<u32>(loc20, 0xE58) = v10;
        At<f32>(loc20, 0xE5C) = v8;
        f32 v57 = At<f32>((void*)m87, 0xAC);
        f32 v58 = At<f32>(loc20, 0xE94);
        At<f32>(loc20, 0xE6C) = v9;
        At<f32>(loc20, 0xE7C) = v15;
        f32 v59 = At<f32>(loc20, 0xEA4);
        f32 t14 = v8 * v57;
        At<u64>(loc20, 0xE60) = v56;
        u32 v60 = At<u32>(loc20, 0xED0);
        f32 t15 = v9 * v57;
        f32 v61 = At<f32>(loc20, 0xE64);
        f32 t16 = m83 + v58;
        f32 t17 = v15 * v57;
        f32 t18 = m80 + v59;
        At<u64>(loc20, 0xE80) = v16;
        f32 v62 = At<f32>(loc20, 0xEB4);
        At<u32>(loc20, 0xE68) = v60;
        u64 v63 = At<u64>(loc20, 0xEB8);
        f32 t19 = t14 + v61;
        f32 t20 = m84 + v62;
        At<u64>(loc20, 0xE70) = v63;
        u32 v64 = At<u32>(loc20, 0xEC0);
        f32 v65 = At<f32>(loc20, 0xE74);
        At<f32>(loc20, 0xE64) = t19;
        At<u32>(loc20, 0xE78) = v64;
        u64 t21 = (u64)(v16 >> 32);
        f32 t22 = t15 + v65;
        f32 t23 = __builtin_bit_cast(f32, (u32)t21);
        f32 t24 = t17 + t23;
        f32 t25 = t19 - t16;
        At<f32>(loc20, 0xE74) = t22;
        u32 t26 = __builtin_bit_cast(u32, t25);
        At<f32>(loc20, 0xE84) = t24;
        v4f m102;
        f32 m103;
        v4f m99;
        if ((u32)(0x7F800000u & (u32)~t26) == 0) {
            goto tail18;  // warm 25
        }
        {
            f32 t27 = t22 - t18;
            u32 t28 = __builtin_bit_cast(u32, t27);
            if ((u32)(0x7F800000u & (u32)~t28) == 0) {
                goto tail18;  // warm 26
            }
            f32 t29 = t24 - t20;
            u32 t30 = __builtin_bit_cast(u32, t29);
            if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                goto tail18;  // warm 27
            }
            f32 t31 = t27 * t27;
            f32 t32 = __builtin_elementwise_fma(t25, t25, t31);
            f32 t33 = __builtin_elementwise_fma(t29, t29, t32);
            f32 v66 = At<f32>(G_71013BE960, 0);
            v4f m92;
            f32 m93;
            v4f m89;
            if (!(t33 >= v66)) {
                m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m93 = 0.0f;
                m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 1);
                f64 t35 = __builtin_bit_cast(f64, (u64)t30);
                v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t34), 1));
                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t36)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
                v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t47)), vdup_n_f32(0));
                f32 t50 = vgetq_lane_f32(t48, 2);
                m92 = t48;
                m93 = t50;
                m89 = t49;
            }
            m102 = m92;
            m103 = m93;
            m99 = m89;
            goto tail20;
        }
        tail18:;
        {
            m102 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m103 = 0.0f;
            m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        }
        tail20:;
        f32 v67 = At<f32>((void*)m87, 0xB0);
        f32 t51 = v67 * vgetq_lane_f32(m102, 0);
        f32 t52 = v67 * vgetq_lane_f32(m102, 1);
        f32 t53 = m103 * v67;
        u32 v68 = (u32)At<u8>((void*)m87, 0xB6);
        f32 t54 = t16 + t51;
        f32 t55 = t18 + t52;
        f32 t56 = t20 + t53;
        At<f32>(loc20, 0xE94) = t54;
        At<f32>(loc20, 0xEA4) = t55;
        At<f32>(loc20, 0xEB4) = t56;
        f32 m107;
        f32 m106;
        if (v68 == 0) {
            f32 v69 = At<f32>((void*)m87, 0xA4);  // warm 28
            m107 = v69;  // warm 28
            m106 = t18;  // warm 28
        } else {
            f32 v70 = At<f32>((void*)m87, 0xA8);
            f32 t57 = vgetq_lane_f32(m99, 0) - v70;
            m107 = t57;
            m106 = v70;
        }
        At<u32>(loc20, 0xE40) = 0xFFFFFFFF;
        At<u64>(loc20, 0x240) = 0xFFFFFFFF;
        At<void*>(loc20, 0x2A8) = (loc20 + 0x274);
        At<void*>(loc20, 0xBD0) = (loc20 + 0x2BC);
        At<f32>(loc20, 0xE50) = m103;
        At<f32>(loc20, 0xE54) = m107;
        At<u64>(loc20, 0x238) = 0xFFFFFFFF00000000;
        u64 v71 = At<u64>(G_71013BFA88, 0);
        At<f64>(loc20, 0xE48) = vgetq_lane_f64(vreinterpretq_f64_f32(m102), 0);
        At<u32>(loc20, 0xBD8) = 0x0;
        At<void*>(loc20, 0xE38) = (loc20 + 0xBE4);
        u32 v72 = At<u32>(G_71013CB294, 0);
        At<u32>(loc20, 0x268) = 0x0;
        At<u8>(loc20, 0x26C) = 0x0;
        At<u32>(loc20, 0x270) = 0x0;
        At<u64>(loc20, 0x248) = v71;
        u32 v73 = At<u32>(G_71013BFA88, 0x8);
        u64 v74 = At<u64>(a1, 0x6F02B8);
        At<u64>(loc20, 0x298) = 0x0;
        At<u64>(loc20, 0x2A0) = 0x0;
        At<u32>(loc20, 0x2B0) = 0x0;
        At<u8>(loc20, 0x2B4) = 0x0;
        At<u32>(loc20, 0x2B8) = 0x0;
        At<u64>(loc20, 0xBC0) = 0x0;
        At<u64>(loc20, 0xBC8) = 0x0;
        At<u8>(loc20, 0xBDC) = 0x0;
        At<u32>(loc20, 0xBE0) = 0x0;
        At<u64>(loc20, 0xE28) = 0x0;
        At<u64>(loc20, 0xE30) = 0x0;
        At<u32>(loc20, 0x258) = v72;
        At<u32>(loc20, 0x25C) = v72;
        At<u64>(loc20, 0x260) = 0x0;
        At<u32>(loc20, 0x254) = v72;
        At<u32>(loc20, 0x250) = v73;
        u64 m116;
        u64 m115;
        f32 m108;
        f32 m109;
        f32 m110;
        f32 m111;
        v4f m112;
        if (v74 == 0) {
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m102), 0);  // warm 29
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m102), 1);  // warm 29
            Floats4f r12 = Fn_710017316C(a1, m106, t20, t16, t53);  // warm 29
            u64 v75 = At<u64>(loc0, 0x10);  // warm 29
            u64 v76 = At<u64>(loc0, 0x18);  // warm 29
            u64 v77 = At<u64>(a1, 0x6F02B8);  // warm 29
            u64 v78 = self->mUnk08;  // warm 29
            m116 = v78;  // warm 29
            m115 = v77;  // warm 29
            m108 = r12.f0;  // warm 29
            m109 = r12.f1;  // warm 29
            m110 = r12.f2;  // warm 29
            m111 = r12.f3;  // warm 29
            m112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76)));  // warm 29
        } else {
            m116 = m87;
            m115 = v74;
            m108 = m106;
            m109 = t20;
            m110 = t16;
            m111 = t53;
            m112 = m102;
        }
        u32 v79 = (u32)At<u8>((void*)m116, 0xB4);
        u32 v80 = (u32)At<u8>((void*)m116, 0xB5);
        u64 m122;
        void* m126;
        void* m131;
        u32 m141;
        u32 m148;
        if (v79 == 0) {
            if (!(v80 == 0)) {  // warm 30
                goto tail21;  // warm 30
            }
            u64 v81 = self->mUnk18;  // warm 31
            u64 v82 = self->mUnk38;  // warm 31
            u64 v83 = self->mUnk28;  // warm 31
            Fn_Init78EF10(m115, v81, (loc20 + 0xE58), v82, v83, (u64)m77, (loc20 + 0x268), m108, m109, m110, m111);  // warm 31
            goto tail22;  // warm 31
        } else {
            if (v80 != 0) {
                goto tail21;  // warm 32
            } else {
                f32 t58 = vgetq_lane_f32(m112, 1);
                f32 t59 = m107 * vgetq_lane_f32(m112, 0);
                f32 t60 = m107 * m103;
                u64 v84 = At<u64>(loc20, 0xE48);
                u64 v85 = self->mUnk28;
                At<f32>(loc20, 0x204) = t54;
                At<f32>(loc20, 0x208) = t55;
                At<u64>(loc20, 0x228) = v84;
                u32 v86 = At<u32>(loc20, 0xE50);
                At<f32>(loc20, 0x234) = m107;
                f32 t61 = t54 + t59;
                f32 t62 = t56 + t60;
                At<u32>(loc20, 0x0) = 0x0;
                At<f32>(loc20, 0x20C) = t56;
                At<u32>(loc20, 0xF0C) = m77;
                f32 t63 = m107 * t58;
                At<u32>(loc20, 0x230) = v86;
                f32 t64 = t61 - t54;
                f32 t65 = t62 - t56;
                At<f32>(loc20, 0x210) = t61;
                At<f32>(loc20, 0x218) = t62;
                f32 t66 = t55 + t63;
                At<f32>(loc20, 0x224) = t65;
                At<f32>(loc20, 0x21C) = t64;
                f32 t67 = t66 - t55;
                At<f32>(loc20, 0x214) = t66;
                At<f32>(loc20, 0x220) = t67;
                Fn_71000E4AF0((u8*)m115 + 0x1E190, (loc20 + 0x204), (loc20 + 0xF0C), v85, (loc20 + 0x0), t66, t61, t62, t64, t65, t67);
                u64 v87 = self->mUnk38;
                Fn_7100122EA0(m115, (loc20 + 0x0), (loc20 + 0x204), v87, 0x1, (loc20 + 0x238));
                u32 v88 = At<u32>(loc20, 0x238);
                if (v88 != 0x2u) {
                    goto tail22;  // warm 33
                } else {
                    m126 = (loc20 + 0x23C);
                    goto tail24;
                }
            }
        }
        tail21:;
        {
            u64 v89 = self->mUnk18;
            u64 v90 = self->mUnk38;
            u64 v91 = self->mUnk28;
            At<void*>(loc0, 0x0) = (loc20 + 0x268);
            Fn_7100091E70(m115, v89, (loc20 + 0xE88), v90, v91, (u64)m77, (loc20 + 0xE48), (loc20 + 0xE54), m108, m109, m110, m111, (u64)At<void*>(loc0, 0x0));
            goto tail22;
        }
        tail22:;
        {
            u32 v92 = At<u32>(loc20, 0xBD8);
            if ((s32)v92 >= (s32)0x1u) {
                u64 v93 = At<u64>(loc20, 0xBD0);
                u32 v94 = At<u32>((void*)v93, 0x30);
                u64 m119;
                if ((u32)(v94 + 0x1u) == 0) {
                    m119 = (u64)((u64)v93 + 0x48);
                } else {
                    m119 = v93;
                }
                m122 = m119;
                goto tail23;
            } else {
                goto tail28;
            }
        }
        tail23:;
        {
            m126 = (u8*)m122 + 0x34;
            goto tail24;
        }
        tail24:;
        {
            u32 v95 = At<u32>((void*)m126, 0x0);
            if ((u32)(v95 + 0x1u) == 0) {
                goto tail28;  // warm 34
            } else {
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v95);
                if (!ent0) {
                    goto tail26;  // warm 35
                } else {
                    u64 v96 = (u64)ent0;
                    u64 v99 = At<u64>((void*)v96, 0x20);
                    void* m127;
                    if (v99 != 0) {
                        m127 = (u8*)v99 + 0x18;  // warm 38
                    } else {
                        m127 = G_71013CE3C0;
                    }
                    m131 = m127;
                    goto tail25;
                }
            }
        }
        tail25:;
        {
            u32 v100 = At<u32>((void*)m131, 0x0);
            m141 = v100;
            goto tail27;
        }
        tail26:;
        {
            m141 = 0xFFFFFFFF;
            goto tail27;
        }
        tail27:;
        {
            u32 t72 = (u32)(((m141 != m22) ? m141 == m21 : 1) ? 1 : 0);
            m148 = t72;
            goto tail31;
        }
        tail28:;
        {
            m148 = 0x1;
            goto tail31;
        }
        tail31:;
        u64 v101 = At<u64>(loc20, 0xE30);
        if (v101 != 0) {
            HeapFree((void*)v101);  // warm 39
        }
        u64 v108 = At<u64>(loc20, 0xBC8);
        if (v108 != 0) {
            HeapFree((void*)v108);  // warm 40
        }
        u64 v115 = At<u64>(loc20, 0x2A0);
        if (v115 != 0) {
            HeapFree((void*)v115);  // warm 41
        }
        m170 = m148;
        goto tail34;
    }
    tail0:;
    {
        m170 = 0x0;
    }
    tail34:;
    return m170;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
f32 Fn_71003781D8(void*, void*, void*, void*, void*, f32, f32) __asm__("Fn_71003781D8");
void Fn_7100379508(u64, f32) __asm__("Fn_7100379508");
u64 Fn_7100379510(u64, void*) __asm__("Fn_7100379510");
u64 Fn_71003796AC(u64, void*) __asm__("Fn_71003796AC");
void Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
u64 Fn_7100379DB0(u64, void*, void*, u64, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100379DB0");
Result Fn_DecomposeTransform(u64) __asm__("_Z18DecomposeTransformPK8Matrix34");
u64 Fn_DestroySharedPtrSmallArray(void*) __asm__("_Z26DestroySharedPtrSmallArrayP19SharedPtrSmallArray");
void Fn_Init379980(void*) __asm__("_Z10Init379980P9Obj379980");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
void Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
f64 Fn_acos(f64) __asm__("acos");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");
f64 Fn_sin(f64) __asm__("sin");

struct Obj378B54 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x108];
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    f32 mUnk158;  // 0x158
    f32 mUnk15C;  // 0x15C
    f32 mUnk160;  // 0x160
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    f32 mUnk16C;  // 0x16C
    u8 mPad170[0x4];
    u8 mUnk174;  // 0x174
    u8 mPad175[0x13];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x1C];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u8 mPad1C8[0x150];
    f32 mUnk318;  // 0x318
    f32 mUnk31C;  // 0x31C
    f32 mUnk320;  // 0x320
};

u64 Fn_7100378B54(Obj378B54* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100378B54");

// 0x7100378B54
u64 Fn_7100378B54(Obj378B54* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 locC[0x14];
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc30[0x240];
    f32 v0 = self->mUnk31C;
    f32 v1 = G_71013BEEAC;
    At<u32>(loc30, 0xB8) = 0x0;
    At<u8>(loc30, 0xBC) = 0x0;
    At<u32>(loc30, 0xC0) = 0x0;
    At<u64>(loc30, 0xD8) = 0x0;
    At<u64>(loc30, 0xE0) = 0x0;
    f32 t0 = __builtin_fabsf(v0);
    At<void*>(loc30, 0xE8) = (loc30 + 0xC8);
    u32 m43;
    if (t0 < v1) {
        goto tail0;
    }
    {
        f32 v2 = self->mUnk320;
        f32 t1 = __builtin_fabsf(v2);
        if (t1 < v1) {
            goto tail0;
        }
        Fn_Init379980(self);
        u64 v3 = self->mUnk1A8;
        if (!(v3 == 0)) {
            u64 v4 = self->mUnk1B0;
            for (;;) {
                u32 t2 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                u32 t3 = (u32)(t2 + 0x1u);
                u32 t4 = t2;
                u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t5 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = (u64)(s32)At<u32>(loc30, 0xB8);
            Fn_710011B5A4((loc30 + 0xB8), (u8*)v5 + 0x1);
            u32 v6 = (u32)At<u8>(loc30, 0xBC);
            u64 v7 = G_7101822E08;
            if (v6 != 0) {
                u32 v8 = At<u32>(loc30, 0xD8);
                u32 v9 = At<u32>(loc30, 0xDC);
                u32 m8;
                if ((s32)v8 >= (s32)v9) {
                    u32 t6 = (u32)(v9 << 1);
                    u32 t7 = (u32)((v9 == 0x0u) ? 0x4u : t6);
                    u64 t8 = (u64)(s32)t7;
                    Fn_ReserveHeapShared37A6D8((loc30 + 0xD8), t8);
                    u32 v10 = At<u32>(loc30, 0xD8);
                    m8 = v10;
                } else {
                    m8 = v8;
                }
                u64 v11 = At<u64>(loc30, 0xE0);
                u32 t9 = (u32)(m8 + 0x1u);
                At<u32>(loc30, 0xD8) = t9;
                u64 t10 = (u64)(v11 + ((u64)(s32)m8 << 4));
                At<u64>((void*)t10, 0x0) = v3;
                At<u64>((void*)t10, 0x8) = v4;
                for (;;) {
                    u32 t11 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t12 = (u32)(t11 + 0x1u);
                    u32 t13 = t11;
                    u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t14 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = At<u64>(loc30, 0xE0);
                At<u64>(loc30, 0xE8) = v12;
            } else {
                u64 v13 = (u64)(s32)At<u32>(loc30, 0xC0);
                u64 t15 = (u64)((u64)(u64)((loc30 + 0xC8)) + (v13 << 4));
                At<u64>((void*)t15, 0x0) = v3;
                At<u64>((void*)t15, 0x8) = v4;
                for (;;) {
                    u32 t16 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t17 = (u32)(t16 + 0x1u);
                    u32 t18 = t16;
                    u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t19 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v14 = At<u32>(loc30, 0xC0);
                u32 t20 = (u32)(v14 + 0x1u);
                At<u32>(loc30, 0xC0) = t20;
            }
            u32 v15 = At<u32>(loc30, 0xB8);
            u32 t21 = (u32)(v15 + 0x1u);
            At<u32>(loc30, 0xB8) = t21;
            u32 m23;
            for (;;) {
                u32 t22 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t23 = (u32)(t22 - 0x1u);
                u32 t24 = t22;
                u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t25 != 0) {
                    continue;
                } else {
                    m23 = t23;
                    break;
                }
            }
            if ((s32)m23 <= (s32)0x0u) {
                u64 v16 = At<u64>((void*)v7, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                ((void (*)(u64))v17)(v7);
            }
        }
        m43 = 0x1;
        goto tail1;
    }
    tail0:;
    {
        m43 = 0x0;
    }
    tail1:;
    u64 v18 = self->mUnk30;
    u64 t26 = (u64)((u64)a2 & 0xFF00000000ull);
    u64 t27 = (u64)((u64)a3 & 0xFF00000000ull);
    u32 v19 = (u32)At<u8>((void*)v18, 0x1DB);
    if (!(((v19 != 0x0u) ? t26 != 0x0ull : 0) ? t27 != 0x0ull : 0)) {
        goto tail2;
    }
    {
        u64 v20 = self->mUnk20;
        f32 v21 = self->mUnk140;
        u64 v22 = At<u64>((void*)v20, 0x38);
        f32 v23 = At<f32>((void*)v22, 0x0);
        f32 t28 = __builtin_fabsf(v21 - v23);
        f32 v24 = G_71013BEF18;
        f32 m44;
        if (!(t28 < v24)) {
            m44 = t28;
            goto tail3;
        } else {
            f32 v25 = self->mUnk144;
            f32 v26 = At<f32>((void*)v22, 0x4);
            f32 t29 = __builtin_fabsf(v25 - v26);
            if (!(t29 < v24)) {
                m44 = t29;
                goto tail3;
            } else {
                f32 v27 = self->mUnk148;
                f32 v28 = At<f32>((void*)v22, 0x8);
                f32 t30 = __builtin_fabsf(v27 - v28);
                if (!(t30 < v24)) {
                    m44 = t30;
                    goto tail3;
                } else {
                    f32 v29 = self->mUnk14C;
                    f32 v30 = At<f32>((void*)v22, 0xC);
                    f32 t31 = __builtin_fabsf(v29 - v30);
                    if (!(t31 < v24)) {
                        m44 = t31;
                        goto tail3;
                    } else {
                        f32 v31 = self->mUnk150;
                        f32 v32 = At<f32>((void*)v22, 0x10);
                        f32 t32 = __builtin_fabsf(v31 - v32);
                        if (!(t32 < v24)) {
                            m44 = t32;
                            goto tail3;
                        } else {
                            f32 v33 = self->mUnk154;
                            f32 v34 = At<f32>((void*)v22, 0x14);
                            f32 t33 = __builtin_fabsf(v33 - v34);
                            if (!(t33 < v24)) {
                                m44 = t33;
                                goto tail3;
                            } else {
                                f32 v35 = self->mUnk158;
                                f32 v36 = At<f32>((void*)v22, 0x18);
                                f32 t34 = __builtin_fabsf(v35 - v36);
                                if (!(t34 < v24)) {
                                    m44 = t34;
                                    goto tail3;
                                } else {
                                    f32 v37 = self->mUnk15C;
                                    f32 v38 = At<f32>((void*)v22, 0x1C);
                                    f32 t35 = __builtin_fabsf(v37 - v38);
                                    if (!(t35 < v24)) {
                                        m44 = t35;
                                        goto tail3;
                                    } else {
                                        f32 v39 = self->mUnk160;
                                        f32 v40 = At<f32>((void*)v22, 0x20);
                                        f32 t36 = __builtin_fabsf(v39 - v40);
                                        if (!(t36 < v24)) {
                                            m44 = t36;
                                            goto tail3;
                                        } else {
                                            f32 v41 = self->mUnk164;
                                            f32 v42 = At<f32>((void*)v22, 0x24);
                                            f32 t37 = __builtin_fabsf(v41 - v42);
                                            if (!(t37 < v24)) {
                                                m44 = t37;
                                                goto tail3;
                                            } else {
                                                f32 v43 = self->mUnk168;
                                                f32 v44 = At<f32>((void*)v22, 0x28);
                                                f32 t38 = __builtin_fabsf(v43 - v44);
                                                if (!(t38 < v24)) {
                                                    m44 = t38;
                                                    goto tail3;
                                                } else {
                                                    f32 v45 = self->mUnk16C;
                                                    f32 v46 = At<f32>((void*)v22, 0x2C);
                                                    f32 t39 = __builtin_fabsf(v45 - v46);
                                                    if (t39 < v24) {
                                                        goto tail2;
                                                    } else {
                                                        m44 = t39;
                                                        goto tail3;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        tail3:;
        {
            u64 v47 = (u64)(s32)At<u32>((void*)v18, 0x1C4);
            new ((loc30 + 0x90)) Result(Fn_DecomposeTransform((u64)((u64)self + 0x140)));
            new ((loc30 + 0x60)) Result(Fn_DecomposeTransform(v22));
            f32 v48 = At<f32>((void*)v22, 0x24);
            f32 v49 = At<f32>((void*)v22, 0x28);
            f32 v50 = At<f32>((void*)v22, 0x20);
            f32 v51 = At<f32>((void*)v22, 0x14);
            f32 v52 = At<f32>((void*)v22, 0x18);
            f32 t40 = -(v52 * v48);
            f32 v53 = At<f32>((void*)v22, 0x10);
            f32 t41 = __builtin_elementwise_fma(v51, v49, t40);
            f32 t42 = -(v53 * v49);
            f32 t43 = __builtin_elementwise_fma(v52, v50, t42);
            f32 v54 = At<f32>((void*)v22, 0x0);
            f32 v55 = At<f32>((void*)v22, 0x4);
            f32 t44 = -(v51 * v50);
            f32 t45 = __builtin_elementwise_fma(v53, v48, t44);
            f32 v56 = At<f32>((void*)v22, 0x8);
            f32 t46 = v55 * t43;
            f32 t47 = __builtin_elementwise_fma(v54, t41, t46);
            f32 t48 = __builtin_elementwise_fma(v56, t45, t47);
            f32 t49 = __builtin_fabsf(t48);
            if (t49 > 7.450580596923828e-09f) {
                new ((loc30 + 0x158)) Result(Fn_InvertMatrix34(v22));
            } else {
                Fn_memcpy((loc30 + 0x158), G_71013C0168, 0x30);
            }
            Fn_memcpy((loc30 + 0x30), (u8*)self + 0x140, 0x30);
            u32 m68;
            if ((u32)(u64)((u64)v47 + 0x1) == 0) {
                m68 = 0x0;
            } else {
                f32 t50 = (f32)(u64)(u64)((u64)v47 + 0x1);
                f32 t51 = __builtin_bit_cast(f32, (u32)a3);
                f32 t52 = __builtin_bit_cast(f32, (u32)a2);
                At<f32>(locC, 0x10) = t50;
                u64 m62;
                f32 l0 = t50;
                f32 l1 = 1.0f;
                f32 l2 = t52;
                f32 l3 = t51;
                u64 l4 = 0x0;
                u64 l5 = 0x0;
                for (;;) {
                    u64 m55;
                    f32 m50;
                    f32 m51;
                    f32 m52;
                    if ((u64)((u64)l5 + 0x1) >= (u64)((u64)v47 + 0x1)) {
                        f32 v57 = self->mUnk31C;
                        f32 v58 = self->mUnk320;
                        u64 v59 = self->mUnk30;
                        u64 r9 = Fn_7100379DB0(v59, (loc30 + 0x158), (loc30 + 0x30), v22, (loc30 + 0xB8), (u8*)self + 0x1C8, l4, l2, l3, v57, v58);
                        m55 = r9;
                        m50 = l1;
                        m51 = l2;
                        m52 = l3;
                    } else {
                        f32 t53 = (f32)(u64)l5;
                        f32 v60 = At<f32>(locC, 0x10);
                        f32 t54 = t53 + l1;
                        f32 t55 = t54 / v60;
                        f32 v61 = At<f32>(loc30, 0x90);
                        f32 v62 = At<f32>(loc30, 0x94);
                        f32 t56 = l1 - t55;
                        f32 v63 = At<f32>(loc30, 0x60);
                        f32 v64 = At<f32>(loc30, 0x64);
                        f32 t57 = v62 * v64;
                        f32 v65 = At<f32>(loc30, 0x98);
                        f32 v66 = At<f32>(loc30, 0x9C);
                        f32 t58 = __builtin_elementwise_fma(v61, v63, t57);
                        f32 v67 = At<f32>(loc30, 0x68);
                        f32 v68 = At<f32>(loc30, 0x6C);
                        f32 t59 = __builtin_elementwise_fma(v65, v67, t58);
                        f32 t60 = __builtin_elementwise_fma(v66, v68, t59);
                        f32 t61 = __builtin_fabsf(t60);
                        f32 m47;
                        f32 m46;
                        f32 m48;
                        if (t61 < 0.9921875f) {
                            f64 t62 = (f64)t61;
                            f64 t63 = -1.0 - t62;
                            f64 t64 = (t63 >= 0.0) ? -1.0 : t62;
                            f64 t65 = t64 + -1.0;
                            f64 t66 = (t65 >= 0.0) ? 1.0 : t64;
                            f64 r10 = Fn_acos(t66);
                            f64 r11 = Fn_sin(r10);
                            At<f64>(locC, 0x4) = r11;
                            f64 t67 = (f64)t55;
                            f64 t68 = r10 * t67;
                            f64 r12 = Fn_sin(t68);
                            f32 t69 = (f32)r12;
                            At<f32>(locC, 0x0) = t69;
                            f64 t70 = (f64)t56;
                            f64 t71 = r10 * t70;
                            f64 r13 = Fn_sin(t71);
                            f64 v69 = At<f64>(locC, 0x4);
                            f32 t72 = (f32)r13;
                            f64 t73 = 1.0 / v69;
                            f32 v70 = At<f32>(locC, 0x0);
                            f64 t74 = (f64)t72;
                            f64 t75 = (f64)v70;
                            f64 t76 = t73 * t74;
                            f64 t77 = t73 * t75;
                            f32 t78 = (f32)t76;
                            f32 t79 = (f32)t77;
                            m47 = t79;
                            m46 = t78;
                            m48 = 1.0f;
                        } else {
                            m47 = t55;
                            m46 = t56;
                            m48 = l1;
                        }
                        f32 t80 = -(m47);
                        u64 v71 = At<u64>(loc30, 0x90);
                        u64 v72 = At<u64>(loc30, 0x98);
                        u64 v73 = At<u64>(loc30, 0x60);
                        u64 v74 = At<u64>(loc30, 0x68);
                        f32 v75 = At<f32>(loc30, 0xAC);
                        f32 v76 = At<f32>(loc30, 0xB0);
                        f32 t81 = (t60 >= 0.0f) ? m47 : t80;
                        f32 v77 = At<f32>(loc30, 0x7C);
                        f32 v78 = At<f32>(loc30, 0x80);
                        f32 v79 = At<f32>(loc30, 0xB4);
                        v4f t82 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), vsetq_lane_f32(m46, vdupq_n_f32(0), 0), 0);
                        f32 t83 = t55 * v77;
                        v4f t84 = vfmaq_laneq_f32(t82, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v73), vcreate_u64(v74))), vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0);
                        f32 t85 = __builtin_elementwise_fma(v75, t56, t83);
                        f32 v80 = self->mUnk320;
                        f32 v81 = At<f32>(loc30, 0x84);
                        At<u8>(loc30, 0x120) = 0x0;
                        At<u8>(loc20, 0xC) = 0x0;
                        f32 t86 = v80 - t51;
                        v4f t87 = vmulq_f32(t84, t84);
                        v4f t88 = vextq_f32(t87, t87, 2);
                        v4f t89 = vcombine_f32(vget_low_f32(vaddq_f32(t88, t87)), vdup_n_f32(0));
                        v4f t90 = vcombine_f32(vpadd_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                        v4f t91 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t90)), vdup_n_f32(0));
                        v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t91)), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t93)), vdup_n_f32(0));
                        v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t94)), vdup_n_f32(0));
                        v4f t96 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t95)), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t96)), vdup_n_f32(0));
                        v4f t98 = vmulxq_laneq_f32(t84, t97, 0);
                        f32 t99 = vgetq_lane_f32(t98, 1);
                        f32 t100 = t99 + t99;
                        f32 t101 = vgetq_lane_f32(t98, 2);
                        f32 t102 = t101 + t101;
                        f32 t103 = vgetq_lane_f32(t98, 3);
                        f32 t104 = t103 + t103;
                        f32 t105 = t102 * vgetq_lane_f32(t98, 0);
                        f32 t106 = t100 * vgetq_lane_f32(t98, 3);
                        f32 t107 = t102 * vgetq_lane_f32(t98, 2);
                        f32 t108 = t102 * vgetq_lane_f32(t98, 3);
                        f32 t109 = t100 * vgetq_lane_f32(t98, 1);
                        f32 t110 = t106 + t105;
                        f32 t111 = t106 - t105;
                        At<f32>(loc30, 0x8) = t110;
                        At<f32>(loc30, 0xC) = t85;
                        f32 t112 = t55 * v78;
                        f32 t113 = __builtin_elementwise_fma(v76, t56, t112);
                        f32 t114 = t100 * vgetq_lane_f32(t98, 0);
                        f32 t115 = t104 * vgetq_lane_f32(t98, 0);
                        f32 t116 = t100 * vgetq_lane_f32(t98, 2);
                        f32 t117 = t104 * vgetq_lane_f32(t98, 3);
                        f32 t118 = m48 - t107;
                        f32 t119 = t108 - t114;
                        f32 t120 = t114 + t108;
                        f32 t121 = t118 - t117;
                        At<f32>(loc30, 0x18) = t119;
                        At<f32>(loc30, 0x1C) = t113;
                        f32 t122 = m48 - t109;
                        f32 t123 = t55 * v81;
                        f32 t124 = __builtin_elementwise_fma(v79, t56, t123);
                        f32 t125 = __builtin_elementwise_fma(t86, t55, t51);
                        f32 t126 = t116 - t115;
                        f32 t127 = t116 + t115;
                        At<f32>(loc30, 0x20) = t111;
                        At<f32>(loc30, 0x24) = t120;
                        f32 t128 = t122 - t117;
                        f32 t129 = t122 - t107;
                        At<f32>(loc30, 0x0) = t121;
                        At<f32>(loc30, 0x4) = t126;
                        At<f32>(loc30, 0x10) = t127;
                        At<f32>(loc30, 0x14) = t128;
                        f32 v82 = self->mUnk318;
                        At<f32>(loc30, 0x28) = t129;
                        At<f32>(loc30, 0x2C) = t124;
                        f32 r14 = Fn_71003781D8(self, a1, (loc30 + 0x0), (loc30 + 0xF0), (loc20 + 0x0), v82, t125);
                        u64 v83 = self->mUnk30;
                        u64 r15 = Fn_7100379DB0(v83, (loc30 + 0x158), (loc30 + 0x30), (u64)(u64)(loc30 + 0x0), (loc30 + 0xB8), (u8*)self + 0x1C8, l4, l2, l3, r14, t125);
                        Fn_memcpy((loc30 + 0x30), (loc30 + 0x0), 0x30);
                        m55 = r15;
                        m50 = m48;
                        m51 = r14;
                        m52 = t125;
                    }
                    u64 t130 = (u64)(m55 + l4);
                    if ((u64)((u64)v47 + 0x1) != (u64)((u64)l5 + 0x1)) {
                        f32 nl1 = m50;
                        f32 nl2 = m51;
                        f32 nl3 = m52;
                        u64 nl4 = t130;
                        u64 nl5 = (u64)((u64)l5 + 0x1);
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m62 = t130;
                        break;
                    }
                }
                u32 t131 = (u32)((m62 != 0x0ull) ? 1 : 0);
                m68 = t131;
            }
            self->mUnk174 = (u8)m68;
        }
        goto tail15;
    }
    tail2:;
    {
        self->mUnk174 = 0x0;
    }
    tail15:;
    u32 v84 = self->mUnk188;
    u64 t132 = (u64)((u64)v84 & 0x1FFFFull);
    u64 t133 = (u64)(t132 << 4);
    u64 t134 = (u64)((u8*)a1 + 0x570160) + t133;
    u64 v85 = At<u64>((void*)t134, 0x0);
    u64 v86 = At<u64>((void*)v85, 0x0);
    u64 v87 = At<u64>((void*)v86, 0x10);
    ((void (*)(u64, f32, f32, f32))v87)(v85, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    u64 r18 = Fn_7100379510(v85, (loc30 + 0xB8));
    u64 v88 = self->mUnk10;
    At<u32>(loc30, 0x178) = 0x705E5242;
    At<u64>(loc30, 0x180) = 0x0;
    At<void*>(loc30, 0x100) = (loc30 + 0x158);
    u64 v89 = At<u64>((void*)v88, 0x58);
    u64 v90 = (u64)(s32)At<u32>((void*)v88, 0x50);
    At<u32>(loc30, 0x188) = 0x780E031E;
    At<void*>(loc30, 0x168) = self;
    At<void*>(loc30, 0x170) = (u8*)a1 + 0x38;
    u64 t135 = (u64)(v89 + (u64)(s64)(s32)(u32)v90 * (u64)(s64)(s32)0x30u);
    At<void*>(loc30, 0x158) = (u8*)a1 + 0x38;
    At<void*>(loc30, 0x160) = (u8*)v88 + 0x40;
    At<u64>(loc30, 0x190) = 0x0;
    At<u8>(loc30, 0x120) = 0x0;
    At<u32>(loc30, 0x128) = 0xFFFFFFFF;
    At<u32>(loc30, 0x150) = 0xFFFFFFFF;
    At<u64>(loc30, 0x130) = 0x0;
    At<u64>(loc30, 0x138) = 0x0;
    At<u64>(loc30, 0x140) = 0x0;
    At<u64>(loc30, 0x148) = 0x0;
    At<u64>(loc30, 0xF0) = v89;
    At<u64>(loc30, 0xF8) = t135;
    u64 m130;
    if ((u32)v90 == 0) {
        m130 = r18;
    } else {
        u64 r19 = Fn_7100085A70((loc30 + 0x158), (loc30 + 0xF0), t135, (loc30 + 0x108));
        u64 v91 = At<u64>(loc30, 0xF0);
        u64 v92 = At<u64>(loc30, 0xF8);
        u64 m126;
        if (v91 == v92) {
            m126 = r19;
        } else {
            u32 v93 = At<u32>(loc30, 0x150);
            u64 m122;
            if ((u32)(v93 + 0x1u) == 0) {
                m122 = r19;
            } else {
                u64 t136 = (u64)((u64)v93 & 0x1FFFFull);
                u64 t137 = (u64)(t136 << 4);
                u64 t138 = (u64)((u8*)a1 + 0x570160) + t137;
                u64 v94 = At<u64>((void*)t138, 0x0);
                u64 m118;
                if (v94 == 0) {
                    m118 = r19;
                } else {
                    u32 v95 = At<u32>((void*)v94, 0x18);
                    u64 m114;
                    if (v95 != v93) {
                        m114 = r19;
                    } else {
                        u32 v96 = (u32)At<u8>((void*)v94, 0x1C);
                        u32 t139 = (u32)(v96 & 0x6u);
                        u64 m110;
                        if (t139 != 0x2u) {
                            m110 = r19;
                        } else {
                            u64 v97 = At<u64>((void*)v94, 0x0);
                            u64 v98 = At<u64>((void*)v97, 0x10);
                            u64 r20 = ((u64 (*)(u64))v98)(v94);
                            u64 m106;
                            if ((u32)r20 != 0x780E031Eu) {
                                m106 = r20;
                            } else {
                                u64 r21 = Fn_71003796AC(v94, a1);
                                u64 m102;
                                if (r21 == 0) {
                                    m102 = r21;
                                } else {
                                    At<u32>(loc30, 0xF0) = 0x0;
                                    At<u8>(loc30, 0xF4) = 0x0;
                                    At<u32>(loc30, 0xF8) = 0x0;
                                    At<void*>(loc30, 0x120) = (loc30 + 0x100);
                                    At<u64>(loc30, 0x110) = 0x0;
                                    At<u64>(loc30, 0x118) = 0x0;
                                    if (!(m43 == 0)) {
                                        u64 v99 = self->mUnk30;
                                        f32 v100 = At<f32>((void*)v99, 0x1BC);
                                        f32 t140 = __builtin_fabsf(v100);
                                        if (!(t140 < v1)) {
                                            f32 v101 = self->mUnk320;
                                            Fn_7100379508(v94, v101);
                                            u64 v102 = self->mUnk30;
                                            f32 v103 = self->mUnk31C;
                                            f32 v104 = self->mUnk320;
                                            f32 t141 = v103 * 0.0f;
                                            f32 v105 = At<f32>((void*)v102, 0x1BC);
                                            u64 v106 = self->mUnk1B8;
                                            At<f32>((void*)v106, 0x34) = v103;
                                            At<u32>((void*)v106, 0x28) = 0x0;
                                            At<u64>((void*)v106, 0x20) = 0x0;
                                            f32 t142 = v104 + v105;
                                            At<f32>((void*)v106, 0x2C) = t141;
                                            At<f32>((void*)v106, 0x30) = t141;
                                            At<f32>((void*)v106, 0x38) = t142;
                                            Fn_memcpy((u8*)v106 + 0x3C, G_71013C0168, 0x30);
                                            At<u8>((void*)v106, 0x6C) = 0x1;
                                            u64 v107 = self->mUnk1B8;
                                            u64 v108 = self->mUnk1C0;
                                            At<u64>(loc30, 0x158) = v107;
                                            At<u64>(loc30, 0x160) = v108;
                                            for (;;) {
                                                u32 t143 = __atomic_load_n((u32*)((u8*)v108 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t144 = (u32)(t143 + 0x1u);
                                                u32 t145 = t143;
                                                u32 t146 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v108 + 0x8), &t145, t144, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t146 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            Fn_7100379748((loc30 + 0xF0), (loc30 + 0x158));
                                            u64 v109 = At<u64>(loc30, 0x160);
                                            u32 m88;
                                            for (;;) {
                                                u32 t147 = __atomic_load_n((u32*)((u8*)v109 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t148 = (u32)(t147 - 0x1u);
                                                u32 t149 = t147;
                                                u32 t150 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0x8), &t149, t148, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t150 != 0) {
                                                    continue;
                                                } else {
                                                    m88 = t148;
                                                    break;
                                                }
                                            }
                                            if ((s32)m88 <= (s32)0x0u) {
                                                u64 v110 = At<u64>(loc30, 0x160);
                                                u64 v111 = At<u64>((void*)v110, 0x0);
                                                u64 v112 = At<u64>((void*)v111, 0x8);
                                                ((void (*)(u64))v112)(v110);
                                            }
                                        }
                                    }
                                    Fn_7100379510(r21, (loc30 + 0xF0));
                                    u64 r27 = Fn_DestroySharedPtrSmallArray((loc30 + 0xF0));
                                    m102 = r27;
                                }
                                m106 = m102;
                            }
                            m110 = m106;
                        }
                        m114 = m110;
                    }
                    m118 = m114;
                }
                m122 = m118;
            }
            m126 = m122;
        }
        m130 = m126;
    }
    u64 v113 = At<u64>(loc30, 0xE0);
    u64 v114 = (u64)(s32)At<u32>(loc30, 0xD8);
    u64 m139;
    u64 m138;
    if ((u32)v114 == 0) {
        m139 = v113;
        m138 = m130;
    } else {
        u64 t151 = (u64)(v113 + (v114 << 4));
        u64 m137;
        u64 l6 = m130;
        u64 l7 = v113;
        for (;;) {
            u64 v115 = At<u64>((void*)l7, 0x8);
            u32 m135;
            for (;;) {
                u32 t152 = __atomic_load_n((u32*)((u8*)v115 + 0x8), __ATOMIC_ACQUIRE);
                u32 t153 = (u32)(t152 - 0x1u);
                u32 t154 = t152;
                u32 t155 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v115 + 0x8), &t154, t153, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t155 != 0) {
                    continue;
                } else {
                    m135 = t153;
                    break;
                }
            }
            u64 m136;
            if ((s32)m135 <= (s32)0x0u) {
                u64 v116 = At<u64>((void*)l7, 0x8);
                u64 v117 = At<u64>((void*)v116, 0x0);
                u64 v118 = At<u64>((void*)v117, 0x8);
                u64 r28 = ((u64 (*)(u64, u64, u64))v118)(v116, JUNK_X(1), JUNK_X(2));
                m136 = r28;
            } else {
                m136 = l6;
            }
            if ((u64)((u64)l7 + 0x10) != t151) {
                u64 nl6 = m136;
                u64 nl7 = (u64)((u64)l7 + 0x10);
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m137 = m136;
                break;
            }
        }
        u64 v119 = At<u64>(loc30, 0xE0);
        m139 = v119;
        m138 = m137;
    }
    u64 m142;
    if (m139 != 0) {
        u64 v120 = G_710182C358;
        u64 v121 = G_710182C348;
        u64 t156 = (u64)(m139 - v121);
        u64 t157 = (u64)(t156 >> 17);
        u64 t158 = (u64)(t157 & 0x7FFFFFFFFFF8ull);
        u64 t159 = (u64)((u8*)v120) + t158;
        u64 v122 = At<u64>((void*)t159, 0x0);
        u64 v123 = G_710182C368;
        u64 t160 = (u64)((v122 == 0x0ull) ? v123 : v122);
        u64 m141;
        if (t160 == 0) {
            m141 = t160;
        } else {
            u64 v124 = At<u64>((void*)t160, 0x0);
            u64 v125 = At<u64>((void*)v124, 0x30);
            u64 r29 = ((u64 (*)(u64, u64, u64))v125)(t160, m139, JUNK_X(2));
            m141 = r29;
        }
        m142 = m141;
    } else {
        m142 = m138;
    }
    u32 v126 = At<u32>(loc30, 0xC0);
    u64 m148;
    if ((s32)v126 >= (s32)0x1u) {
        u64 m146;
        u64 l8 = m142;
        u64 l9 = 0x0;
        for (;;) {
            u64 t161 = (u64)((u64)(u64)((loc30 + 0xC8)) + (l9 << 4));
            u64 v127 = At<u64>((void*)t161, 0x8);
            u32 m143;
            for (;;) {
                u32 t162 = __atomic_load_n((u32*)((u8*)v127 + 0x8), __ATOMIC_ACQUIRE);
                u32 t163 = (u32)(t162 - 0x1u);
                u32 t164 = t162;
                u32 t165 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v127 + 0x8), &t164, t163, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t165 != 0) {
                    continue;
                } else {
                    m143 = t163;
                    break;
                }
            }
            u64 m145;
            if ((s32)m143 <= (s32)0x0u) {
                u64 v128 = At<u64>((void*)t161, 0x8);
                u64 v129 = At<u64>((void*)v128, 0x0);
                u64 v130 = At<u64>((void*)v129, 0x8);
                u64 r30 = ((u64 (*)(u64, u64, u64))v130)(v128, JUNK_X(1), JUNK_X(2));
                m145 = r30;
            } else {
                m145 = l8;
            }
            u64 v131 = (u64)(s32)At<u32>(loc30, 0xC0);
            if ((s64)(u64)((u64)l9 + 0x1) >= (s64)v131) {
                m146 = m145;
                break;
            } else {
                u64 nl8 = m145;
                u64 nl9 = (u64)((u64)l9 + 0x1);
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m148 = m146;
    } else {
        m148 = m142;
    }
    return m148;
}

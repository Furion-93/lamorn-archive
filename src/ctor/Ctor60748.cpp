// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u64 G_7101823788 __asm__("g_7101823788");
extern u64 G_7101823798 __asm__("g_7101823798");
extern u64 G_71018238F8 __asm__("g_71018238F8");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u64 G_710182E500 __asm__("g_710182E500");
extern u32 G_710182E608 __asm__("g_710182E608");
extern u32 G_710182E60C __asm__("g_710182E60C");
extern u32 G_710182E610 __asm__("g_710182E610");
extern u32 G_710182E614 __asm__("g_710182E614");
extern u64 G_710182EFA0 __asm__("g_710182EFA0");
extern u64 G_710182EFA8 __asm__("g_710182EFA8");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
extern u64 G_7101831EA0 __asm__("g_7101831EA0");
extern u64 G_7101831EA8 __asm__("g_7101831EA8");
Floats4f Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820");
u64 Fn_7100060DB8(u64, u64, u64) __asm__("Fn_7100060DB8");
u64 Fn_710007BF50(void*, u64) __asm__("Fn_710007BF50");
u64 Fn_710013003C(u64, u64) __asm__("Fn_710013003C");
void Fn_71008DC07C(void*, void*) __asm__("Fn_71008DC07C");
void Fn_7100B82320(u64, u32, void*) __asm__("Fn_7100B82320");
u64 Fn_7100EAE4C4(void*, u64, f32) __asm__("Fn_7100EAE4C4");
u64 Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj60748 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x44];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x4];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    u8 mPad98[0x8];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x1D];
    u8 mUnkC1;  // 0xC1
    u8 mUnkC2;  // 0xC2
    u8 mPadC3[0x1];
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
};

u64 Get60748(Obj60748* self);

// 0x7100060748
u64 Get60748(Obj60748* self) {
    alignas(8) u8 loc8[0x1A8];
    u64 v0 = self->mUnk20;
    u64 v1 = G_710182E500;
    if (!(v0 != 0)) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        bool r0 = ((bool (*)(u64))v3)(v0);
        if (!r0) {
            goto tail0;
        }
        u32 v4 = (u32)self->mUnk08;
        if (!(v4 == 0)) {
            u64 v5 = self->mUnk10;
            if (!(v5 == 0)) {
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
        }
        u32 v8 = (u32)self->mUnk18;
        self->mUnk18 = 0x0;
        At<u8>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        self->mUnk08 = (u8)v8;
        u64 v9 = self->mUnk20;
        self->mUnk10 = v9;
        Fn_71008DC07C((u8*)self + 0x18, (loc8 + 0x0));
        u32 v10 = (u32)At<u8>(loc8, 0x0);
        if (!(v10 == 0)) {
            u64 v11 = At<u64>(loc8, 0x8);
            if (!(v11 == 0)) {
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                ((void (*)(u64))v13)(v11);
            }
        }
        goto tail1;
    }
    tail0:;
    {
        u32 v14 = (u32)self->mUnkC1;
        if (v14 != 0) {
            At<u8>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = 0x0;
            Fn_71008DC07C((u8*)self + 0x8, (loc8 + 0x0));
            u32 v15 = (u32)At<u8>(loc8, 0x0);
            if (v15 != 0) {
                u64 v16 = At<u64>(loc8, 0x8);
                if (!(v16 == 0)) {
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x8);
                    ((void (*)(u64))v18)(v16);
                }
            }
            self->mUnkC1 = 0x0;
        }
    }
    tail1:;
    u64 v19 = self->mUnk10;
    u32 m34;
    u64 m30;
    u64 m32;
    if (!(v19 != 0)) {
        m30 = v19;
        goto tail2;
    }
    {
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        u64 r6 = ((u64 (*)(u64))v21)(v19);
        if ((((u32)r6 >> 0) & 1) == 0) {
            m30 = r6;
            goto tail2;
        }
        u32 v22 = self->mUnkD0;
        u32 t0 = (u32)((v22 == 0x0u) ? 1 : 0);
        m34 = t0;
        m32 = r6;
        goto tail3;
    }
    tail2:;
    {
        m34 = 0x0;
        m32 = m30;
    }
    tail3:;
    f32 v23 = self->mUnkC4;
    u64 m133;
    if (((m34 >> 0) & 1) != 0) {
        goto tail4;
    }
    {
        if (!(!(v23 > 0.0f))) {
            goto tail4;
        }
        m133 = m32;
        goto tail5;
    }
    tail4:;
    {
        u64 v24 = G_7101831EA0;
        u64 v25 = G_7101831EA8;
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 + 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m38;
        for (;;) {
            u32 t5 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
            u32 t6 = (u32)(t5 - 0x1u);
            u32 t7 = t5;
            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t8 != 0) {
                continue;
            } else {
                m38 = t6;
                break;
            }
        }
        u64 m39;
        if ((s32)m38 <= (s32)0x0u) {
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x8);
            u64 r7 = ((u64 (*)(u64))v27)(v25);
            m39 = r7;
        } else {
            m39 = v25;
        }
        u64 m127;
        if (v24 == 0) {
            m127 = m39;
        } else {
            u64 v28 = (u64)(s8)At<u8>((void*)v1, 0xC);
            u64 t9 = (u64)(v1 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x2CCu);
            u64 t10 = (u64)(t9 + 0x10ull);
            Fn_ViewTransforms_SetView(t10, G_71013C0168);
            Floats4f r9 = Fn_710004A314(t10, G_71013C0168);
            At<u32>(loc8, 0x8) = 0x3F800000;
            At<u64>(loc8, 0x0) = 0x2;
            At<u64>(loc8, 0xC) = 0xBF8000003F800000;
            At<u64>(loc8, 0x14) = 0x3F800000BF800000;
            At<u64>(loc8, 0x1C) = 0x3F800000BF800000;
            Fn_710004A820(t10, (loc8 + 0x0), r9.f0, r9.f1, r9.f2, r9.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            u64 r11 = Fn_710013003C(v1, v24);
            u32 v29 = (u32)self->mUnkC2;
            u64 m59;
            if (v29 == 0) {
                m59 = r11;
            } else {
                u64 v30 = At<u64>((void*)v1, 0x978);
                u64 r12 = Fn_710007BF50((u8*)v1 + 0x9B0, v1);
                u32 v31 = At<u32>((void*)v1, 0x838);
                u64 m53;
                if (v31 == 0) {
                    m53 = r12;
                } else {
                    u64 v32 = G_7101823788;
                    u64 m45;
                    u64 l0 = 0x0;
                    for (;;) {
                        u64 v33 = At<u64>((void*)v32, 0x0);
                        u64 r13 = ((u64 (*)(void*, u64, void*, u32))v33)((u8*)v30 + 0x28, (u64)(u32)l0, (u8*)v1 + 0xBB0, 0xF);
                        u32 v34 = At<u32>((void*)v1, 0x838);
                        u32 t11 = (u32)((u32)l0 + 0x1u);
                        if (t11 < v34) {
                            l0 = (u64)t11;
                            continue;
                        } else {
                            m45 = r13;
                            break;
                        }
                    }
                    m53 = m45;
                }
                m59 = m53;
            }
            u64 m71;
            if (m34 != 0) {
                f32 v35 = self->mUnkC8;
                u64 m66;
                if (!(v35 > 0.0f)) {
                    m66 = m59;
                } else {
                    Fn_7100B82320(v1, 0x2, (u8*)self + 0x28);
                    u64 v36 = self->mUnk10;
                    f32 v37 = self->mUnkC8;
                    u64 v38 = At<u64>((void*)v36, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x30);
                    u64 r15 = ((u64 (*)(u64, u32))v39)(v36, 0x2F);
                    if (!(r15 == 0)) {
                        At<f32>((void*)r15, 0xC) = v37;
                        At<u64>((void*)r15, 0x0) = 0x3F8000003F800000;
                        At<u32>((void*)r15, 0x8) = 0x3F800000;
                    }
                    u64 v40 = G_71018238F8;
                    u64 v41 = self->mUnk10;
                    u64 v42 = At<u64>((void*)v40, 0x0);
                    u64 r16 = Fn_7100060DB8(v42, v1, v41);
                    m66 = r16;
                }
                f32 v43 = self->mUnkCC;
                u64 m69;
                if (!(v43 > 0.0f)) {
                    m69 = m66;
                } else {
                    Fn_7100B82320(v1, 0x6, (u8*)self + 0x28);
                    f32 v44 = self->mUnkCC;
                    u64 r18 = Fn_7100EAE4C4((u8*)self + 0xA8, v1, v44);
                    m69 = r18;
                }
                m71 = m69;
            } else {
                m71 = m59;
            }
            u64 m120;
            if (!(v23 > 0.0f)) {
                m120 = m71;
            } else {
                At<u32>(loc8, 0xE8) = 0x1;
                u64 v45 = G_71013C2D30;
                u64 v46 = G_71013C2D38;
                At<u16>(loc8, 0x35) = 0xFFFF;
                At<u16>(loc8, 0xA0) = 0xFF0F;
                At<u8>(loc8, 0x5) = 0x0;
                At<u64>(loc8, 0x14) = 0x0;
                At<u64>(loc8, 0xEC) = v45;
                At<u64>(loc8, 0xFC) = 0x3F800000;
                u32 v47 = G_7101825398;
                At<u64>(loc8, 0x1C) = 0x0;
                At<u64>(loc8, 0x24) = 0x0;
                At<u64>(loc8, 0x2C) = 0x0;
                At<u8>(loc8, 0x34) = 0x0;
                At<u8>(loc8, 0x37) = 0x0;
                At<u32>(loc8, 0xA4) = 0x0;
                At<u64>(loc8, 0xF4) = v46;
                At<u32>(loc8, 0x104) = v47;
                u32 v48 = G_710182EFB0;
                At<u32>(loc8, 0x108) = v48;
                At<u64>(loc8, 0x10C) = 0x3F80000000000000;
                At<u8>(loc8, 0x4) = 0x0;
                At<u32>(loc8, 0x6C) = 0xFFFFFFFF;
                u64 v49 = G_710182EFA0;
                u64 v50 = G_710182EFA8;
                At<u32>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x64) = v50;
                At<u64>(loc8, 0x5C) = v49;
                At<u64>(loc8, 0x38) = 0x1FFFFFFFF;
                At<u64>(loc8, 0x40) = 0x2;
                At<u64>(loc8, 0x8) = 0x100000000;
                At<u64>(loc8, 0x48) = 0x700000006;
                At<u64>(loc8, 0x50) = 0x100000000;
                At<u32>(loc8, 0x58) = 0x7;
                At<u32>(loc8, 0x0) = 0x20B;
                if (!((u64)(u64)((loc8 + 0xA4)) == (u64)((u64)self + 0x28))) {
                    u32 v51 = self->mUnk28;
                    if (v51 != 0) {
                        u64 t12 = (u64)(s32)v51;
                        u64 t13 = (u64)(t12 << 4);
                        Fn_memcpy((loc8 + 0xA8), (u8*)self + 0x2C, t13);
                    }
                    At<u32>(loc8, 0xA4) = v51;
                }
                u64 r20 = Fn_RenderDrawContext_SetStates(v1, (loc8 + 0x0));
                u32 v52 = self->mUnk70;
                u64 v53 = (u64)(s32)self->mUnkA0;
                u64 m113;
                if ((s32)v52 <= (s32)(u32)v53) {
                    m113 = r20;
                } else {
                    u64 v54 = self->mUnk78;
                    u64 t14 = (u64)((u8*)v54) + (v53 << 3);
                    u64 v55 = At<u64>((void*)t14, 0x0);
                    u64 m103;
                    if (v55 == 0) {
                        m103 = r20;
                    } else {
                        u64 v56 = At<u64>((void*)v55, 0x0);
                        f32 v57 = self->mUnkC4;
                        u64 v58 = At<u64>((void*)v56, 0x18);
                        u64 r21 = ((u64 (*)(u64, u32))v58)(v55, 0x18);
                        u64 m93;
                        if (r21 == 0) {
                            m93 = r21;
                        } else {
                            u64 v59 = At<u64>((void*)r21, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x18);
                            u64 r22 = ((u64 (*)(u64))v60)(r21);
                            u64 m83;
                            if (r22 == 0) {
                                m83 = r22;
                            } else {
                                f32 v61 = self->mUnk8C;
                                f32 v62 = self->mUnk90;
                                v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                u32 v63 = G_710182E608;
                                u32 v64 = G_710182E610;
                                u32 t16 = (u32)(v64 - v63);
                                f32 t17 = (f32)__builtin_bit_cast(s32, v62);
                                f32 v65 = self->mUnk84;
                                f32 v66 = self->mUnk88;
                                f32 t18 = (f32)(s32)t16;
                                u32 v67 = G_710182E60C;
                                u32 v68 = G_710182E614;
                                u32 t19 = (u32)(v68 - v67);
                                v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t15, 0);
                                v4f t21 = vcombine_f32(vget_low_f32(vrecpeq_f32(t20)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vget_low_f32(vrecpsq_f32(t21, t20)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t22)), vdup_n_f32(0));
                                f32 v69 = self->mUnk94;
                                f32 t24 = (f32)__builtin_bit_cast(s32, v69);
                                v4f t25 = vcombine_f32(vget_low_f32(vrecpsq_f32(t23, t20)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t25)), vdup_n_f32(0));
                                f32 t27 = (f32)(s32)t19;
                                u64 v70 = (u64)(s8)At<u8>((void*)v1, 0xC);
                                v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), t15, 0);
                                u64 t29 = (u64)(v1 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x2CCu);
                                f32 t30 = t18 * vgetq_lane_f32(t26, 0);
                                u64 t31 = (u64)(t29 + 0x10ull);
                                v4f t32 = vcombine_f32(vget_low_f32(vrecpeq_f32(t28)), vdup_n_f32(0));
                                v4f t33 = vcombine_f32(vget_low_f32(vrecpsq_f32(t32, t28)), vdup_n_f32(0));
                                v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t33)), vdup_n_f32(0));
                                v4f t35 = vcombine_f32(vget_low_f32(vrecpsq_f32(t34, t28)), vdup_n_f32(0));
                                v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t35)), vdup_n_f32(0));
                                f32 v71 = At<f32>((void*)r22, 0x14);
                                f32 v72 = At<f32>((void*)r22, 0x18);
                                f32 t37 = t27 * vgetq_lane_f32(t36, 0);
                                f32 t38 = (f32)__builtin_bit_cast(u32, v71);
                                f32 t39 = (f32)__builtin_bit_cast(u32, v72);
                                f32 t40 = __builtin_elementwise_fma(-(t38), 0.5f, v66);
                                f32 t41 = __builtin_elementwise_fma(-(t39), 0.5f, v61);
                                f32 t42 = t30 * t40;
                                f32 t43 = t30 * t38;
                                f32 t44 = t41 * t37;
                                u32 t45 = (u32)(t43 != t43 ? 0 : t43 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t43 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t43);
                                f32 t46 = t37 * t39;
                                u32 t47 = (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42);
                                u32 t48 = (u32)(t44 != t44 ? 0 : t44 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t44 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t44);
                                u32 t49 = (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46);
                                f32 v73 = G_71013BEF24;
                                f32 t50 = v65 * v73;
                                f32 r23 = Fn_sinf(t50);
                                f32 r24 = Fn_cosf(t50);
                                f32 t51 = -(r23);
                                At<u64>(loc8, 0x8) = 0x0;
                                At<f32>(loc8, 0x10) = r23;
                                At<f32>(loc8, 0x14) = r24;
                                At<u64>(loc8, 0x18) = 0x0;
                                At<u64>(loc8, 0x20) = 0x0;
                                At<u64>(loc8, 0x28) = 0x3F800000;
                                At<f32>(loc8, 0x0) = r24;
                                At<f32>(loc8, 0x4) = t51;
                                Fn_ViewTransforms_SetView(t31, (loc8 + 0x0));
                                f32 t52 = __builtin_bit_cast(f32, (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42));
                                f32 t53 = __builtin_bit_cast(f32, (u32)(t44 != t44 ? 0 : t44 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t44 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t44));
                                u32 t54 = (u32)(t47 + t45);
                                u32 t55 = (u32)(t49 + t48);
                                f32 t56 = (f32)(s32)t54;
                                f32 t57 = (f32)(s32)t55;
                                At<u32>((void*)v1, 0x5D8) = t47;
                                At<u32>((void*)v1, 0x5DC) = t48;
                                At<u32>((void*)v1, 0x5E0) = t54;
                                At<u32>((void*)v1, 0x5E4) = t55;
                                At<u32>((void*)v1, 0x874) = 0x1;
                                f32 t58 = (f32)__builtin_bit_cast(s32, t52);
                                u64 v74 = At<u64>((void*)v1, 0x978);
                                f32 t59 = (f32)__builtin_bit_cast(s32, t53);
                                At<f32>((void*)v1, 0x880) = t56;
                                At<f32>((void*)v1, 0x884) = t57;
                                f32 t60 = t56 - t58;
                                f32 t61 = t57 - t59;
                                At<f32>((void*)v1, 0x878) = t58;
                                At<f32>((void*)v1, 0x87C) = t59;
                                At<f32>(loc8, 0x0) = t58;
                                At<f32>(loc8, 0x4) = t59;
                                f32 t62 = t60 + t58;
                                f32 t63 = t61 + t59;
                                f32 t64 = t62 - t58;
                                f32 t65 = t63 - t59;
                                At<f32>(loc8, 0x8) = t64;
                                At<f32>(loc8, 0xC) = t65;
                                u64 v75 = G_7101823798;
                                u64 v76 = At<u64>((void*)v75, 0x0);
                                ((void (*)(void*, u32, u32, void*, f32, f32, f32, f32))v76)((u8*)v74 + 0x28, 0x0, 0x1, (loc8 + 0x0), t64, t65, t63, t59);
                                u64 v77 = At<u64>((void*)v55, 0x0);
                                u64 v78 = At<u64>((void*)v77, 0x30);
                                u64 r27 = ((u64 (*)(u64, u32))v78)(v55, 0x2F);
                                if (!(r27 == 0)) {
                                    At<u32>((void*)r27, 0x8) = 0x3F800000;
                                    At<f32>((void*)r27, 0xC) = v57;
                                    At<u64>((void*)r27, 0x0) = 0x3F8000003F800000;
                                }
                                u64 v79 = G_71018238F8;
                                u64 v80 = At<u64>((void*)v79, 0x0);
                                u64 r28 = Fn_7100060DB8(v80, v1, v55);
                                m83 = r28;
                            }
                            m93 = m83;
                        }
                        m103 = m93;
                    }
                    m113 = m103;
                }
                m120 = m113;
            }
            At<u64>((void*)v1, 0x828) = 0x0;
            At<u32>((void*)v1, 0x830) = 0xFFFFFFFF;
            At<u32>((void*)v1, 0x5B0) = 0x0;
            At<u32>((void*)v1, 0x5B8) = 0x0;
            At<u8>((void*)v1, 0x5A8) = 0x1;
            m127 = m120;
        }
        m133 = m127;
    }
    tail5:;
    return m133;
}

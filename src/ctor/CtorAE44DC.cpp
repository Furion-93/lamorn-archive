// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv INCONCLUSIVE 98 / 74 % (eqbatch, big budget, weak notes only); mutations: different 3 (25.0 %), inconclusive 9 (75.0 %).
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

extern u8 G_71012541C8[] __asm__("g_71012541C8");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101A1A8C0[] __asm__("g_7101A1A8C0") __attribute__((aligned(8)));
Pair2 Fn_710019F8F0(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_710019F8F0");
void Fn_71001A0910(void*, void*, f32) __asm__("Fn_71001A0910");
Floats3f Fn_710020AA48(void*, f32) __asm__("Fn_710020AA48");
u64 Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
u64 Fn_710038D0D4(void*, void*) __asm__("Fn_710038D0D4");
u64 Fn_710038D2CC(u64, void*) __asm__("Fn_710038D2CC");
void Fn_71003D9D9C(u64, void*, void*, f32) __asm__("Fn_71003D9D9C");
void Fn_71003DC608(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_71003DC608");
void Fn_71003DE31C(u64, f32, f32, f32, f32) __asm__("Fn_71003DE31C");
Floats4f Fn_71003DE408(u64, void*, f32, f32, f32, f32) __asm__("Fn_71003DE408");
Floats4f Fn_71006F6EC8(void*) __asm__("Fn_71006F6EC8");
Floats4f Fn_71006F718C(void*, void*, f32, f32, f32, f32) __asm__("Fn_71006F718C");
u64 Fn_7100860700(u64) __asm__("Fn_7100860700");
Result Fn_GetAFAE14(void*, u64, f32, f32, f32, f32) __asm__("_Z9GetAFAE14P9ObjAFAE14Ph");
u64 Fn_Init46373C(void*, void*, void*) __asm__("_Z10Init46373CP9Obj46373CPhS1_");
void Fn_InitCD5054(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10InitCD5054P9ObjCD5054mm");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
u64 Fn___cxa_guard_acquire(void*, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64) __asm__("__cxa_guard_release");

struct ObjAE44DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x28];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x60];
    f32 mUnk130;  // 0x130
    u8 mPad134[0x8];
    u8 mUnk13C;  // 0x13C
};

u32 Fn_7100AE44DC(ObjAE44DC* self, u8* a1, u32 a2) __asm__("Fn_7100AE44DC");

// 0x7100AE44DC
u32 Fn_7100AE44DC(ObjAE44DC* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x90];
    self->mUnk13C = 0x0;
    u64 v0 = At<u64>(a1, 0x6F0268);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u32 m1106;
    if (v1 == 0) {
        goto tail0;
    }
    {
        u64 v2 = self->mUnk30;
        u64 v3 = At<u64>((void*)v1, 0x38);
        f32 v4 = At<f32>((void*)v2, 0xB8);
        f32 v5 = At<f32>((void*)v2, 0xBC);
        f32 v6 = At<f32>((void*)v2, 0xC0);
        f32 v7 = At<f32>((void*)v2, 0xC4);
        f32 v8 = At<f32>((void*)v2, 0xC8);
        f32 v9 = At<f32>((void*)v2, 0xCC);
        u64 r0 = Fn_710038D0D4(a1, (u8*)v3 + 0x3C);
        if (r0 != 0) {
            u32 v10 = At<u32>((void*)r0, 0x18);  // warm 1
            u32 v11 = self->mUnkC8;  // warm 1
            u32 m0;  // warm 1
            if (v10 == v11) {  // warm 1
                m0 = v10;  // warm 1
            } else {
                At<u64>(self, 0x104) = 0x0;  // cold
                u32 v12 = At<u32>((void*)r0, 0x18);  // cold
                m0 = v12;  // cold
            }
            self->mUnkC8 = m0;  // cold
            u64 v13 = At<u64>((void*)r0, 0x20);  // cold
            u64 r1 = Fn_710038D2CC(v13, a1);  // cold
            if (r1 != 0) {  // cold
                u64 v14 = At<u64>((void*)r1, 0x0);  // cold
                u64 v15 = At<u64>((void*)v14, 0x10);  // cold
                u64 r2 = ((u64 (*)(u64))v15)(r1);  // cold
                if (!((u32)r2 != 0xDFFB3757u)) {  // cold
                    u32 v16 = At<u32>((void*)r1, 0x18);  // cold
                    self->mUnkCC = v16;  // cold
                }
            }
            Fn_71001A0910(self, a1, 0.0f);  // cold
        }
        u32 v17 = self->mUnkC8;
        if ((u32)(v17 + 0x1u) == 0) {
            goto tail1;
        }
        {
            u64 t0 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v18 = At<u64>((void*)t2, 0x0);
            if (v18 == 0) {
                goto tail1;
            }
            u32 v19 = At<u32>((void*)v18, 0x18);
            if (v19 != v17) {
                goto tail1;
            }
            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
            u32 t3 = (u32)(v20 & 0x6u);
            if (t3 != 0x2u) {
                goto tail1;
            }
            u64 v21 = At<u64>((void*)v18, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x10);
            u64 r4 = ((u64 (*)(u64))v22)(v18);
            if ((u32)r4 != 0xF0240D23u) {
                goto tail1;
            }
            u64 v23 = At<u64>((void*)v18, 0x20);
            u64 v24 = At<u64>(a1, 0x6F0260);
            u64 v25 = At<u64>((void*)v23, 0x90);
            u32 v26 = At<u32>((void*)v25, 0xC);
            u64 r5 = Fn_7100860700(v24);
            if (v26 != (u32)r5) {
                goto tail1;
            } else {
                new ((frame + 0x58)) Result(Fn_GetAFAE14(a1, v1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3)));
                f32 v27 = At<f32>(frame, 0x70);
                f32 v28 = At<f32>(frame, 0x60);
                At<f32>(frame, 0x28) = v27;
                f32 v29 = At<f32>(self, 0x108);
                f32 v30 = At<f32>(frame, 0x80);
                Floats3f r7 = Fn_710020AA48((u8*)v18 + 0xC0, v29);
                u32 t4 = __builtin_bit_cast(u32, r7.f0);
                [[gnu::nodebug]] v4f m23;
                [[gnu::nodebug]] f32 m25;
                if ((u32)(0x7F800000u & (u32)~t4) == 0) {
                    goto tail7;  // cold
                }
                {
                    u32 t5 = __builtin_bit_cast(u32, r7.f2);
                    if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                        goto tail7;  // cold
                    }
                    [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(r7.f0, r7.f0, 0.0f);
                    [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(r7.f2, r7.f2, t6);
                    f32 v31 = At<f32>(G_71013BE960, 0);
                    [[gnu::nodebug]] v4f m18;
                    [[gnu::nodebug]] f32 m20;
                    if (!(t7 >= v31)) {
                        m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m20 = 0.0f;
                    } else {
                        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r7.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        [[gnu::nodebug]] v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
                        f64 t10 = __builtin_bit_cast(f64, (u64)t5);
                        v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t8), 1));
                        [[gnu::nodebug]] v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t9)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t22 = vmulxq_laneq_f32(t11, t21, 0);
                        f32 t23 = vgetq_lane_f32(t22, 2);
                        m18 = t22;
                        m20 = t23;
                    }
                    m23 = m18;
                    m25 = m20;
                    goto tail8;
                }
                tail7:;
                {
                    m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m25 = 0.0f;
                }
                tail8:;
                f32 v32 = At<f32>(frame, 0x28);
                [[gnu::nodebug]] f32 t24 = v32 * vgetq_lane_f32(m23, 1);
                [[gnu::nodebug]] f32 t25 = __builtin_elementwise_fma(v28, vgetq_lane_f32(m23, 0), t24);
                [[gnu::nodebug]] f32 t26 = __builtin_elementwise_fma(m25, v30, t25);
                f32 v33 = At<f32>(G_71013BEF18, 0);
                f32 t27 = (t26 >= 0.0f) ? 1.0f : -1.0f;
                At<f32>(frame, 0x20) = t27;
                f32 t28 = -(t27);
                At<f32>(frame, 0x24) = t28;
                f32 v34 = At<f32>(G_71013BE960, 0);
                At<f32>(frame, 0x28) = v34;
                f32 v35 = At<f32>(G_71013BEEAC, 0);
                At<f32>(frame, 0x1C) = v35;
                f32 l0 = v35;
                f32 l1 = 1.0f;
                u64 l2 = 0x1;
                for (;;) {
                    f32 t29 = (f32)(u32)(u32)l2;
                    f32 v36 = At<f32>(self, 0x108);
                    [[gnu::nodebug]] f32 t30 = t29 * 3.0f;
                    f32 v37 = At<f32>(frame, 0x24);
                    [[gnu::nodebug]] f32 t31 = __builtin_elementwise_fma(t30, v37, v36);
                    f32 t32 = __builtin_fabsf(t31);
                    [[gnu::nodebug]] f32 m38;
                    if (t32 < v33) {
                        m38 = 0.0f;
                    } else {
                        f32 v38 = At<f32>((void*)v18, 0x168);
                        u32 v39 = (u32)At<u8>((void*)v18, 0xC8);
                        [[gnu::nodebug]] f32 m34;
                        if (((v39 >> 0) & 1) == 0) {
                            f32 t33 = 0.0f - t31;
                            f32 t34 = (t33 >= 0.0f) ? 0.0f : t31;
                            f32 t35 = t34 - v38;
                            f32 t36 = (t35 >= 0.0f) ? v38 : t34;
                            m34 = t36;
                        } else {
                            f32 t37 = __builtin_fabsf(t31 - v38);
                            [[gnu::nodebug]] f32 m31;
                            if (t37 < v33) {
                                m31 = 0.0f;
                            } else {
                                [[gnu::nodebug]] f32 m29;
                                if (v38 <= t31) {
                                    [[gnu::nodebug]] f32 m28;
                                    f32 l3 = t31;
                                    for (;;) {
                                        f32 t38 = l3 - v38;
                                        if (t38 >= v38) {
                                            l3 = t38;
                                            continue;
                                        } else {
                                            m28 = t38;
                                            break;
                                        }
                                    }
                                    m29 = m28;
                                } else {
                                    m29 = t31;
                                }
                                [[gnu::nodebug]] f32 m30;
                                if (!(t31 < 0.0f)) {
                                    m30 = m29;
                                } else {
                                    f32 l4 = m29;
                                    for (;;) {
                                        if (!(l4 < 0.0f)) {
                                            break;
                                        } else {
                                            f32 t39 = v38 + l4;
                                            l4 = t39;
                                            continue;
                                        }
                                    }
                                    m30 = l4;
                                }
                                m31 = m30;
                            }
                            m34 = m31;
                        }
                        m38 = m34;
                    }
                    u64 r8 = Fn_710032A650((u8*)v18 + 0xC0, (frame + 0x4C), (frame + 0x30), m38);
                    if ((((u32)a2 >> 0) & 1) == 0) {
                        goto tail9;
                    } else {
                        u64 v40 = At<u64>(a1, 0x6F0298);
                        u32 v41 = At<u32>((void*)v40, 0x18);
                        if (v41 == 0) {
                            goto tail10;
                        } else {
                            f32 v42 = At<f32>(frame, 0x4C);
                            f32 v43 = At<f32>(frame, 0x50);
                            f32 v44 = At<f32>(frame, 0x54);
                            u32 v45 = (u32)At<u8>((void*)v40, 0xE0);
                            u64 m54;
                            u64 l5 = 0x0;
                            u64 l6 = (u64)((u64)v40 + 0x28);
                            u64 l7 = (u64)v45;
                            u64 l8 = 0x0;
                            for (;;) {
                                if ((((u32)l7 >> 0) & 1) == 0) {
                                    goto tail11;
                                } else {
                                    f32 v46 = At<f32>((void*)l6, -0xC);
                                    f32 v47 = At<f32>((void*)l6, -0x8);
                                    f32 v48 = At<f32>((void*)l6, -0x4);
                                    f32 t40 = (v46 >= 0.0f) ? v4 : v7;
                                    f32 t41 = (v47 >= 0.0f) ? v5 : v8;
                                    f32 t42 = v42 + t40;
                                    f32 t43 = v43 + t41;
                                    f32 t44 = (v48 >= 0.0f) ? v6 : v9;
                                    f32 t45 = v44 + t44;
                                    [[gnu::nodebug]] f32 t46 = v47 * t43;
                                    [[gnu::nodebug]] f32 t47 = __builtin_elementwise_fma(v46, t42, t46);
                                    f32 v49 = At<f32>((void*)l6, 0x0);
                                    [[gnu::nodebug]] f32 t48 = __builtin_elementwise_fma(v48, t45, t47);
                                    if (t48 >= v49) {
                                        m54 = l5;
                                        break;
                                    } else {
                                        goto tail11;
                                    }
                                }
                                tail11:;
                                {
                                    u32 t49 = (u32)((u32)l7 >> 1);
                                    u32 t50 = (u32)(((u64)((u64)l8 + 0x1) >= (u64)v41) ? 1 : 0);
                                    if ((u64)v41 != (u64)((u64)l8 + 0x1)) {
                                        u64 nl5 = (u64)t50;
                                        u64 nl6 = (u64)((u64)l6 + 0x10);
                                        u64 nl7 = (u64)t49;
                                        u64 nl8 = (u64)((u64)l8 + 0x1);
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        m54 = (u64)t50;
                                        break;
                                    }
                                }
                            }
                            if ((((u32)m54 >> 0) & 1) != 0) {
                                goto tail10;
                            } else {
                                goto tail9;
                            }
                        }
                        tail10:;
                        {
                            u32 t51 = (u32)((u32)l2 + 0x1u);
                            if (t51 != 0x7u) {
                                l2 = (u64)t51;
                                continue;
                            } else {
                                u64 l9 = 0x1;
                                for (;;) {
                                    f32 t52 = (f32)(u32)(u32)l9;
                                    f32 v50 = At<f32>(self, 0x108);
                                    [[gnu::nodebug]] f32 t53 = t52 * 3.0f;
                                    f32 v51 = At<f32>(frame, 0x20);
                                    [[gnu::nodebug]] f32 t54 = __builtin_elementwise_fma(t53, v51, v50);
                                    f32 t55 = __builtin_fabsf(t54);
                                    [[gnu::nodebug]] f32 m82;
                                    if (t55 < v33) {
                                        m82 = 0.0f;
                                    } else {
                                        f32 v52 = At<f32>((void*)v18, 0x168);
                                        u32 v53 = (u32)At<u8>((void*)v18, 0xC8);
                                        [[gnu::nodebug]] f32 m78;
                                        if (((v53 >> 0) & 1) == 0) {
                                            f32 t56 = 0.0f - t54;
                                            f32 t57 = (t56 >= 0.0f) ? 0.0f : t54;
                                            f32 t58 = t57 - v52;
                                            f32 t59 = (t58 >= 0.0f) ? v52 : t57;
                                            m78 = t59;
                                        } else {
                                            f32 t60 = __builtin_fabsf(t54 - v52);
                                            [[gnu::nodebug]] f32 m75;
                                            if (t60 < v33) {
                                                m75 = 0.0f;
                                            } else {
                                                [[gnu::nodebug]] f32 m73;
                                                if (v52 <= t54) {
                                                    [[gnu::nodebug]] f32 m72;
                                                    f32 l10 = t54;
                                                    for (;;) {
                                                        f32 t61 = l10 - v52;
                                                        if (t61 >= v52) {
                                                            l10 = t61;
                                                            continue;
                                                        } else {
                                                            m72 = t61;
                                                            break;
                                                        }
                                                    }
                                                    m73 = m72;
                                                } else {
                                                    m73 = t54;
                                                }
                                                [[gnu::nodebug]] f32 m74;
                                                if (!(t54 < 0.0f)) {
                                                    m74 = m73;
                                                } else {
                                                    f32 l11 = m73;
                                                    for (;;) {
                                                        if (!(l11 < 0.0f)) {
                                                            break;
                                                        } else {
                                                            f32 t62 = v52 + l11;
                                                            l11 = t62;
                                                            continue;
                                                        }
                                                    }
                                                    m74 = l11;
                                                }
                                                m75 = m74;
                                            }
                                            m78 = m75;
                                        }
                                        m82 = m78;
                                    }
                                    Fn_710032A650((u8*)v18 + 0xC0, (frame + 0x4C), (frame + 0x30), m82);
                                    if ((((u32)a2 >> 0) & 1) == 0) {
                                        goto tail15;
                                    } else {
                                        u64 v54 = At<u64>(a1, 0x6F0298);
                                        u32 v55 = At<u32>((void*)v54, 0x18);
                                        if (v55 == 0) {
                                            goto tail16;
                                        } else {
                                            f32 v56 = At<f32>(frame, 0x4C);
                                            f32 v57 = At<f32>(frame, 0x50);
                                            f32 v58 = At<f32>(frame, 0x54);
                                            u32 v59 = (u32)At<u8>((void*)v54, 0xE0);
                                            u64 m98;
                                            u64 l12 = 0x0;
                                            u64 l13 = (u64)((u64)v54 + 0x28);
                                            u64 l14 = (u64)v59;
                                            u64 l15 = 0x0;
                                            for (;;) {
                                                if ((((u32)l14 >> 0) & 1) == 0) {
                                                    goto tail17;
                                                } else {
                                                    f32 v60 = At<f32>((void*)l13, -0xC);
                                                    f32 v61 = At<f32>((void*)l13, -0x8);
                                                    f32 v62 = At<f32>((void*)l13, -0x4);
                                                    f32 t63 = (v60 >= 0.0f) ? v4 : v7;
                                                    f32 t64 = (v61 >= 0.0f) ? v5 : v8;
                                                    f32 t65 = v56 + t63;
                                                    f32 t66 = v57 + t64;
                                                    f32 t67 = (v62 >= 0.0f) ? v6 : v9;
                                                    f32 t68 = v58 + t67;
                                                    [[gnu::nodebug]] f32 t69 = v61 * t66;
                                                    [[gnu::nodebug]] f32 t70 = __builtin_elementwise_fma(v60, t65, t69);
                                                    f32 v63 = At<f32>((void*)l13, 0x0);
                                                    [[gnu::nodebug]] f32 t71 = __builtin_elementwise_fma(v62, t68, t70);
                                                    if (t71 >= v63) {
                                                        m98 = l12;
                                                        break;
                                                    } else {
                                                        goto tail17;
                                                    }
                                                }
                                                tail17:;
                                                {
                                                    u32 t72 = (u32)((u32)l14 >> 1);
                                                    u32 t73 = (u32)(((u64)((u64)l15 + 0x1) >= (u64)v55) ? 1 : 0);
                                                    if ((u64)v55 != (u64)((u64)l15 + 0x1)) {
                                                        u64 nl12 = (u64)t73;
                                                        u64 nl13 = (u64)((u64)l13 + 0x10);
                                                        u64 nl14 = (u64)t72;
                                                        u64 nl15 = (u64)((u64)l15 + 0x1);
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        continue;
                                                    } else {
                                                        m98 = (u64)t73;
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((((u32)m98 >> 0) & 1) != 0) {
                                                goto tail16;
                                            } else {
                                                goto tail15;
                                            }
                                        }
                                        tail16:;
                                        {
                                            u32 t74 = (u32)((u32)l9 + 0x1u);
                                            if (t74 != 0x7u) {
                                                l9 = (u64)t74;
                                                continue;
                                            } else {
                                                goto tail0;
                                            }
                                        }
                                    }
                                    tail15:;
                                    {
                                        u32 v64 = At<u32>(frame, 0x30);
                                        At<u32>(frame, 0x34) = 0x0;
                                        if ((u32)(0x7F800000u & (u32)~v64) == 0) {
                                            goto tail22;
                                        } else {
                                            u32 v65 = At<u32>(frame, 0x38);
                                            if ((u32)(0x7F800000u & (u32)~v65) == 0) {
                                                goto tail22;
                                            } else {
                                                f32 t75 = __builtin_bit_cast(f32, v64);
                                                [[gnu::nodebug]] f32 t76 = __builtin_elementwise_fma(t75, t75, 0.0f);
                                                f32 t77 = __builtin_bit_cast(f32, v65);
                                                [[gnu::nodebug]] f32 t78 = __builtin_elementwise_fma(t77, t77, t76);
                                                f32 v66 = At<f32>(frame, 0x28);
                                                if (!(t78 >= v66)) {
                                                    goto tail22;
                                                } else {
                                                    f64 v67 = At<f64>(frame, 0x30);
                                                    f64 t79 = __builtin_bit_cast(f64, (u64)v65);
                                                    [[gnu::nodebug]] v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0))), 1));
                                                    [[gnu::nodebug]] v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t82, t80)), vdup_n_f32(0));
                                                    v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                                                    v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                                                    v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                                                    v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                                                    f32 v68 = At<f32>(frame, 0x4C);
                                                    f32 v69 = At<f32>(frame, 0x50);
                                                    [[gnu::nodebug]] v4f t92 = vmulxq_laneq_f32(t81, t91, 0);
                                                    At<f32>(frame, 0x38) = vgetq_lane_f32(t92, 2);
                                                    u64 t93 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t92), 0));
                                                    At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t92), 0);
                                                    u64 t94 = (u64)(t93 >> 32);
                                                    f32 t95 = vgetq_lane_f32(t92, 2);
                                                    f32 t96 = __builtin_bit_cast(f32, (u32)t93);
                                                    f32 t97 = v68 + t96;
                                                    f32 t98 = __builtin_bit_cast(f32, (u32)t94);
                                                    f32 t99 = v69 + t98;
                                                    f32 v70 = At<f32>(frame, 0x54);
                                                    At<f32>(frame, 0x40) = t97;
                                                    At<f32>(frame, 0x44) = t99;
                                                    f32 t100 = v70 + t95;
                                                    At<f32>(frame, 0x48) = t100;
                                                    new ((frame + 0x58)) Result(Fn_LookAt12CDEC((frame + 0x4C), (frame + 0x40), G_71013BFA88, 1.9073486328125e-06f));
                                                    u64 r11 = Fn_Init46373C(self, a1, (frame + 0x58));
                                                    if ((((u32)r11 >> 0) & 1) == 0) {
                                                        f32 v71 = At<f32>(frame, 0x1C);
                                                        f32 t101 = __builtin_fabsf(m82);
                                                        if (t101 < v71) {
                                                            goto tail0;
                                                        } else {
                                                            f32 v72 = At<f32>((void*)v18, 0x168);
                                                            f32 t102 = __builtin_fabsf(m82 - v72);
                                                            f32 v73 = At<f32>(frame, 0x1C);
                                                            if (t102 < v73) {
                                                                goto tail0;
                                                            } else {
                                                                goto tail22;
                                                            }
                                                        }
                                                    } else {
                                                        if ((((u32)a2 >> 0) & 1) == 0) {
                                                            Fn_InitCD5054(self, a1, (frame + 0x58), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), 0.0f, 0.0f, 0.0f, 0.0f);
                                                            goto tail6;
                                                        } else {
                                                            u64 v74 = At<u64>(a1, 0x6F0298);
                                                            u32 v75 = At<u32>((void*)v74, 0x18);
                                                            if (v75 == 0) {
                                                                goto tail22;
                                                            } else {
                                                                f32 v76 = At<f32>(frame, 0x4C);
                                                                f32 v77 = At<f32>(frame, 0x50);
                                                                f32 v78 = At<f32>(frame, 0x54);
                                                                u32 v79 = (u32)At<u8>((void*)v74, 0xE0);
                                                                u64 m145;
                                                                [[gnu::nodebug]] f32 m140;
                                                                [[gnu::nodebug]] f32 m141;
                                                                [[gnu::nodebug]] f32 m142;
                                                                [[gnu::nodebug]] f32 m143;
                                                                [[gnu::nodebug]] f32 m144;
                                                                u64 l16 = 0x0;
                                                                u64 l17 = (u64)((u64)v74 + 0x28);
                                                                u64 l18 = (u64)v79;
                                                                u64 l19 = 0x0;
                                                                for (;;) {
                                                                    [[gnu::nodebug]] f32 m133;
                                                                    [[gnu::nodebug]] f32 m134;
                                                                    [[gnu::nodebug]] f32 m135;
                                                                    [[gnu::nodebug]] f32 m136;
                                                                    [[gnu::nodebug]] f32 m137;
                                                                    if ((((u32)l18 >> 0) & 1) == 0) {
                                                                        m133 = 0.0f;
                                                                        m134 = 0.0f;
                                                                        m135 = 0.0f;
                                                                        m136 = 0.0f;
                                                                        m137 = 0.0f;
                                                                        goto tail25;
                                                                    } else {
                                                                        f32 v80 = At<f32>((void*)l17, -0xC);
                                                                        f32 v81 = At<f32>((void*)l17, -0x8);
                                                                        f32 v82 = At<f32>((void*)l17, -0x4);
                                                                        f32 t103 = (v80 >= 0.0f) ? v4 : v7;
                                                                        f32 t104 = (v81 >= 0.0f) ? v5 : v8;
                                                                        f32 t105 = v76 + t103;
                                                                        f32 t106 = v77 + t104;
                                                                        f32 t107 = (v82 >= 0.0f) ? v6 : v9;
                                                                        f32 t108 = v78 + t107;
                                                                        [[gnu::nodebug]] f32 t109 = v81 * t106;
                                                                        [[gnu::nodebug]] f32 t110 = __builtin_elementwise_fma(v80, t105, t109);
                                                                        f32 v83 = At<f32>((void*)l17, 0x0);
                                                                        [[gnu::nodebug]] f32 t111 = __builtin_elementwise_fma(v82, t108, t110);
                                                                        if (t111 >= v83) {
                                                                            m145 = l16;
                                                                            m140 = t111;
                                                                            m141 = v83;
                                                                            m142 = t105;
                                                                            m143 = t106;
                                                                            m144 = v82;
                                                                            break;
                                                                        } else {
                                                                            m133 = t111;
                                                                            m134 = v83;
                                                                            m135 = t105;
                                                                            m136 = t106;
                                                                            m137 = v82;
                                                                            goto tail25;
                                                                        }
                                                                    }
                                                                    tail25:;
                                                                    {
                                                                        u32 t112 = (u32)((u32)l18 >> 1);
                                                                        u32 t113 = (u32)(((u64)((u64)l19 + 0x1) >= (u64)v75) ? 1 : 0);
                                                                        if ((u64)v75 != (u64)((u64)l19 + 0x1)) {
                                                                            u64 nl16 = (u64)t113;
                                                                            u64 nl17 = (u64)((u64)l17 + 0x10);
                                                                            u64 nl18 = (u64)t112;
                                                                            u64 nl19 = (u64)((u64)l19 + 0x1);
                                                                            l16 = nl16;
                                                                            l17 = nl17;
                                                                            l18 = nl18;
                                                                            l19 = nl19;
                                                                            continue;
                                                                        } else {
                                                                            m145 = (u64)t113;
                                                                            m140 = m133;
                                                                            m141 = m134;
                                                                            m142 = m135;
                                                                            m143 = m136;
                                                                            m144 = m137;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                if ((((u32)m145 >> 0) & 1) != 0) {
                                                                    goto tail22;
                                                                } else {
                                                                    Fn_InitCD5054(self, a1, (frame + 0x58), v76, v77, v78, m140, m141, m142, m143, m144);
                                                                    goto tail6;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail22:;
                                        {
                                            u32 t114 = (u32)((u32)l9 + 0x1u);
                                            if (t114 != 0x7u) {
                                                l9 = (u64)t114;
                                                continue;
                                            } else {
                                                goto tail0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail9:;
                    {
                        u32 v84 = At<u32>(frame, 0x30);
                        At<u32>(frame, 0x34) = 0x0;
                        u64 m381;
                        if ((u32)(0x7F800000u & (u32)~v84) == 0) {
                            m381 = r8;
                            goto tail29;
                        } else {
                            u32 v85 = At<u32>(frame, 0x38);
                            if ((u32)(0x7F800000u & (u32)~v85) == 0) {
                                m381 = r8;
                                goto tail29;
                            } else {
                                f32 t115 = __builtin_bit_cast(f32, v84);
                                [[gnu::nodebug]] f32 t116 = __builtin_elementwise_fma(t115, t115, 0.0f);
                                f32 t117 = __builtin_bit_cast(f32, v85);
                                [[gnu::nodebug]] f32 t118 = __builtin_elementwise_fma(t117, t117, t116);
                                f32 v86 = At<f32>(frame, 0x28);
                                if (!(t118 >= v86)) {
                                    m381 = r8;
                                    goto tail29;
                                } else {
                                    f64 v87 = At<f64>(frame, 0x30);
                                    f64 t119 = __builtin_bit_cast(f64, (u64)v85);
                                    [[gnu::nodebug]] v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t121 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t119, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0))), 1));
                                    [[gnu::nodebug]] v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t119, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t119, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t123 = vcombine_f32(vget_low_f32(vaddq_f32(t122, t120)), vdup_n_f32(0));
                                    v4f t124 = vcombine_f32(vpadd_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
                                    v4f t125 = vcombine_f32(vrsqrte_f32(vget_low_f32(t124)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
                                    v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
                                    v4f t130 = vcombine_f32(vrsqrts_f32(vget_low_f32(t124), vget_low_f32(t129)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t130)), vdup_n_f32(0));
                                    f32 v88 = At<f32>(frame, 0x4C);
                                    f32 v89 = At<f32>(frame, 0x50);
                                    [[gnu::nodebug]] v4f t132 = vmulxq_laneq_f32(t121, t131, 0);
                                    At<f32>(frame, 0x38) = vgetq_lane_f32(t132, 2);
                                    u64 t133 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t132), 0));
                                    At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t132), 0);
                                    u64 t134 = (u64)(t133 >> 32);
                                    f32 t135 = vgetq_lane_f32(t132, 2);
                                    f32 t136 = __builtin_bit_cast(f32, (u32)t133);
                                    f32 t137 = v88 + t136;
                                    f32 t138 = __builtin_bit_cast(f32, (u32)t134);
                                    f32 t139 = v89 + t138;
                                    f32 v90 = At<f32>(frame, 0x54);
                                    At<f32>(frame, 0x40) = t137;
                                    At<f32>(frame, 0x44) = t139;
                                    f32 t140 = v90 + t135;
                                    At<f32>(frame, 0x48) = t140;
                                    new ((frame + 0x58)) Result(Fn_LookAt12CDEC((frame + 0x4C), (frame + 0x40), G_71013BFA88, 1.9073486328125e-06f));
                                    u64 r15 = Fn_Init46373C(self, a1, (frame + 0x58));
                                    if ((((u32)r15 >> 0) & 1) == 0) {
                                        f32 v91 = At<f32>(frame, 0x1C);
                                        f32 t141 = __builtin_fabsf(m38);
                                        if (t141 < v91) {
                                            f32 l20 = t141;
                                            u64 l21 = 0x1;
                                            for (;;) {
                                                f32 t142 = (f32)(u32)(u32)l21;
                                                f32 v92 = At<f32>(self, 0x108);
                                                [[gnu::nodebug]] f32 t143 = t142 * 3.0f;
                                                f32 v93 = At<f32>(frame, 0x20);
                                                [[gnu::nodebug]] f32 t144 = __builtin_elementwise_fma(t143, v93, v92);
                                                f32 t145 = __builtin_fabsf(t144);
                                                [[gnu::nodebug]] f32 m187;
                                                if (t145 < v33) {
                                                    m187 = 0.0f;
                                                } else {
                                                    f32 v94 = At<f32>((void*)v18, 0x168);
                                                    u32 v95 = (u32)At<u8>((void*)v18, 0xC8);
                                                    [[gnu::nodebug]] f32 m183;
                                                    if (((v95 >> 0) & 1) == 0) {
                                                        f32 t146 = 0.0f - t144;
                                                        f32 t147 = (t146 >= 0.0f) ? 0.0f : t144;
                                                        f32 t148 = t147 - v94;
                                                        f32 t149 = (t148 >= 0.0f) ? v94 : t147;
                                                        m183 = t149;
                                                    } else {
                                                        f32 t150 = __builtin_fabsf(t144 - v94);
                                                        [[gnu::nodebug]] f32 m180;
                                                        if (t150 < v33) {
                                                            m180 = 0.0f;
                                                        } else {
                                                            [[gnu::nodebug]] f32 m178;
                                                            if (v94 <= t144) {
                                                                [[gnu::nodebug]] f32 m177;
                                                                f32 l22 = t144;
                                                                for (;;) {
                                                                    f32 t151 = l22 - v94;
                                                                    if (t151 >= v94) {
                                                                        l22 = t151;
                                                                        continue;
                                                                    } else {
                                                                        m177 = t151;
                                                                        break;
                                                                    }
                                                                }
                                                                m178 = m177;
                                                            } else {
                                                                m178 = t144;
                                                            }
                                                            [[gnu::nodebug]] f32 m179;
                                                            if (!(t144 < 0.0f)) {
                                                                m179 = m178;
                                                            } else {
                                                                f32 l23 = m178;
                                                                for (;;) {
                                                                    if (!(l23 < 0.0f)) {
                                                                        break;
                                                                    } else {
                                                                        f32 t152 = v94 + l23;
                                                                        l23 = t152;
                                                                        continue;
                                                                    }
                                                                }
                                                                m179 = l23;
                                                            }
                                                            m180 = m179;
                                                        }
                                                        m183 = m180;
                                                    }
                                                    m187 = m183;
                                                }
                                                Fn_710032A650((u8*)v18 + 0xC0, (frame + 0x4C), (frame + 0x30), m187);
                                                if ((((u32)a2 >> 0) & 1) == 0) {
                                                    goto tail32;
                                                } else {
                                                    u64 v96 = At<u64>(a1, 0x6F0298);
                                                    u32 v97 = At<u32>((void*)v96, 0x18);
                                                    if (v97 == 0) {
                                                        goto tail33;
                                                    } else {
                                                        f32 v98 = At<f32>(frame, 0x4C);
                                                        f32 v99 = At<f32>(frame, 0x50);
                                                        f32 v100 = At<f32>(frame, 0x54);
                                                        u32 v101 = (u32)At<u8>((void*)v96, 0xE0);
                                                        u64 m203;
                                                        u64 l24 = 0x0;
                                                        u64 l25 = (u64)((u64)v96 + 0x28);
                                                        u64 l26 = (u64)v101;
                                                        u64 l27 = 0x0;
                                                        for (;;) {
                                                            if ((((u32)l26 >> 0) & 1) == 0) {
                                                                goto tail34;
                                                            } else {
                                                                f32 v102 = At<f32>((void*)l25, -0xC);
                                                                f32 v103 = At<f32>((void*)l25, -0x8);
                                                                f32 v104 = At<f32>((void*)l25, -0x4);
                                                                f32 t153 = (v102 >= 0.0f) ? v4 : v7;
                                                                f32 t154 = (v103 >= 0.0f) ? v5 : v8;
                                                                f32 t155 = v98 + t153;
                                                                f32 t156 = v99 + t154;
                                                                f32 t157 = (v104 >= 0.0f) ? v6 : v9;
                                                                f32 t158 = v100 + t157;
                                                                [[gnu::nodebug]] f32 t159 = v103 * t156;
                                                                [[gnu::nodebug]] f32 t160 = __builtin_elementwise_fma(v102, t155, t159);
                                                                f32 v105 = At<f32>((void*)l25, 0x0);
                                                                [[gnu::nodebug]] f32 t161 = __builtin_elementwise_fma(v104, t158, t160);
                                                                if (t161 >= v105) {
                                                                    m203 = l24;
                                                                    break;
                                                                } else {
                                                                    goto tail34;
                                                                }
                                                            }
                                                            tail34:;
                                                            {
                                                                u32 t162 = (u32)((u32)l26 >> 1);
                                                                u32 t163 = (u32)(((u64)((u64)l27 + 0x1) >= (u64)v97) ? 1 : 0);
                                                                if ((u64)v97 != (u64)((u64)l27 + 0x1)) {
                                                                    u64 nl24 = (u64)t163;
                                                                    u64 nl25 = (u64)((u64)l25 + 0x10);
                                                                    u64 nl26 = (u64)t162;
                                                                    u64 nl27 = (u64)((u64)l27 + 0x1);
                                                                    l24 = nl24;
                                                                    l25 = nl25;
                                                                    l26 = nl26;
                                                                    l27 = nl27;
                                                                    continue;
                                                                } else {
                                                                    m203 = (u64)t163;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        if ((((u32)m203 >> 0) & 1) != 0) {
                                                            goto tail33;
                                                        } else {
                                                            goto tail32;
                                                        }
                                                    }
                                                    tail33:;
                                                    {
                                                        u32 t164 = (u32)((u32)l21 + 0x1u);
                                                        if (t164 != 0x7u) {
                                                            l21 = (u64)t164;
                                                            continue;
                                                        } else {
                                                            goto tail0;
                                                        }
                                                    }
                                                }
                                                tail32:;
                                                {
                                                    u32 v106 = At<u32>(frame, 0x30);
                                                    At<u32>(frame, 0x34) = 0x0;
                                                    if ((u32)(0x7F800000u & (u32)~v106) == 0) {
                                                        goto tail39;
                                                    } else {
                                                        u32 v107 = At<u32>(frame, 0x38);
                                                        if ((u32)(0x7F800000u & (u32)~v107) == 0) {
                                                            goto tail39;
                                                        } else {
                                                            f32 t165 = __builtin_bit_cast(f32, v106);
                                                            [[gnu::nodebug]] f32 t166 = __builtin_elementwise_fma(t165, t165, 0.0f);
                                                            f32 t167 = __builtin_bit_cast(f32, v107);
                                                            [[gnu::nodebug]] f32 t168 = __builtin_elementwise_fma(t167, t167, t166);
                                                            f32 v108 = At<f32>(frame, 0x28);
                                                            if (!(t168 >= v108)) {
                                                                goto tail39;
                                                            } else {
                                                                f64 v109 = At<f64>(frame, 0x30);
                                                                f64 t169 = __builtin_bit_cast(f64, (u64)v107);
                                                                [[gnu::nodebug]] v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t171 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t169, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0))), 1));
                                                                [[gnu::nodebug]] v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t169, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t173 = vcombine_f32(vget_low_f32(vaddq_f32(t172, t170)), vdup_n_f32(0));
                                                                v4f t174 = vcombine_f32(vpadd_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
                                                                v4f t175 = vcombine_f32(vrsqrte_f32(vget_low_f32(t174)), vdup_n_f32(0));
                                                                [[gnu::nodebug]] v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
                                                                v4f t177 = vcombine_f32(vrsqrts_f32(vget_low_f32(t174), vget_low_f32(t176)), vdup_n_f32(0));
                                                                [[gnu::nodebug]] v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t177)), vdup_n_f32(0));
                                                                [[gnu::nodebug]] v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
                                                                v4f t180 = vcombine_f32(vrsqrts_f32(vget_low_f32(t174), vget_low_f32(t179)), vdup_n_f32(0));
                                                                [[gnu::nodebug]] v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t180)), vdup_n_f32(0));
                                                                f32 v110 = At<f32>(frame, 0x4C);
                                                                f32 v111 = At<f32>(frame, 0x50);
                                                                [[gnu::nodebug]] v4f t182 = vmulxq_laneq_f32(t171, t181, 0);
                                                                At<f32>(frame, 0x38) = vgetq_lane_f32(t182, 2);
                                                                u64 t183 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t182), 0));
                                                                At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t182), 0);
                                                                u64 t184 = (u64)(t183 >> 32);
                                                                f32 t185 = vgetq_lane_f32(t182, 2);
                                                                f32 t186 = __builtin_bit_cast(f32, (u32)t183);
                                                                f32 t187 = v110 + t186;
                                                                f32 t188 = __builtin_bit_cast(f32, (u32)t184);
                                                                f32 t189 = v111 + t188;
                                                                f32 v112 = At<f32>(frame, 0x54);
                                                                At<f32>(frame, 0x40) = t187;
                                                                At<f32>(frame, 0x44) = t189;
                                                                f32 t190 = v112 + t185;
                                                                At<f32>(frame, 0x48) = t190;
                                                                new ((frame + 0x58)) Result(Fn_LookAt12CDEC((frame + 0x4C), (frame + 0x40), G_71013BFA88, 1.9073486328125e-06f));
                                                                u64 r18 = Fn_Init46373C(self, a1, (frame + 0x58));
                                                                if ((((u32)r18 >> 0) & 1) == 0) {
                                                                    f32 v113 = At<f32>(frame, 0x1C);
                                                                    f32 t191 = __builtin_fabsf(m187);
                                                                    if (t191 < v113) {
                                                                        goto tail0;
                                                                    } else {
                                                                        f32 v114 = At<f32>((void*)v18, 0x168);
                                                                        f32 t192 = __builtin_fabsf(m187 - v114);
                                                                        f32 v115 = At<f32>(frame, 0x1C);
                                                                        if (t192 < v115) {
                                                                            goto tail0;
                                                                        } else {
                                                                            goto tail39;
                                                                        }
                                                                    }
                                                                } else {
                                                                    if ((((u32)a2 >> 0) & 1) == 0) {
                                                                        Fn_InitCD5054(self, a1, (frame + 0x58), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), 0.0f, 0.0f, 0.0f, 0.0f);
                                                                        goto tail6;
                                                                    } else {
                                                                        u64 v116 = At<u64>(a1, 0x6F0298);
                                                                        u32 v117 = At<u32>((void*)v116, 0x18);
                                                                        if (v117 == 0) {
                                                                            goto tail39;
                                                                        } else {
                                                                            f32 v118 = At<f32>(frame, 0x4C);
                                                                            f32 v119 = At<f32>(frame, 0x50);
                                                                            f32 v120 = At<f32>(frame, 0x54);
                                                                            u32 v121 = (u32)At<u8>((void*)v116, 0xE0);
                                                                            u64 m250;
                                                                            [[gnu::nodebug]] f32 m245;
                                                                            [[gnu::nodebug]] f32 m246;
                                                                            [[gnu::nodebug]] f32 m247;
                                                                            [[gnu::nodebug]] f32 m248;
                                                                            [[gnu::nodebug]] f32 m249;
                                                                            u64 l28 = 0x0;
                                                                            u64 l29 = (u64)((u64)v116 + 0x28);
                                                                            u64 l30 = (u64)v121;
                                                                            u64 l31 = 0x0;
                                                                            for (;;) {
                                                                                [[gnu::nodebug]] f32 m238;
                                                                                [[gnu::nodebug]] f32 m239;
                                                                                [[gnu::nodebug]] f32 m240;
                                                                                [[gnu::nodebug]] f32 m241;
                                                                                [[gnu::nodebug]] f32 m242;
                                                                                if ((((u32)l30 >> 0) & 1) == 0) {
                                                                                    m238 = 0.0f;
                                                                                    m239 = 0.0f;
                                                                                    m240 = 0.0f;
                                                                                    m241 = 0.0f;
                                                                                    m242 = 0.0f;
                                                                                    goto tail42;
                                                                                } else {
                                                                                    f32 v122 = At<f32>((void*)l29, -0xC);
                                                                                    f32 v123 = At<f32>((void*)l29, -0x8);
                                                                                    f32 v124 = At<f32>((void*)l29, -0x4);
                                                                                    f32 t193 = (v122 >= 0.0f) ? v4 : v7;
                                                                                    f32 t194 = (v123 >= 0.0f) ? v5 : v8;
                                                                                    f32 t195 = v118 + t193;
                                                                                    f32 t196 = v119 + t194;
                                                                                    f32 t197 = (v124 >= 0.0f) ? v6 : v9;
                                                                                    f32 t198 = v120 + t197;
                                                                                    [[gnu::nodebug]] f32 t199 = v123 * t196;
                                                                                    [[gnu::nodebug]] f32 t200 = __builtin_elementwise_fma(v122, t195, t199);
                                                                                    f32 v125 = At<f32>((void*)l29, 0x0);
                                                                                    [[gnu::nodebug]] f32 t201 = __builtin_elementwise_fma(v124, t198, t200);
                                                                                    if (t201 >= v125) {
                                                                                        m250 = l28;
                                                                                        m245 = t201;
                                                                                        m246 = v125;
                                                                                        m247 = t195;
                                                                                        m248 = t196;
                                                                                        m249 = v124;
                                                                                        break;
                                                                                    } else {
                                                                                        m238 = t201;
                                                                                        m239 = v125;
                                                                                        m240 = t195;
                                                                                        m241 = t196;
                                                                                        m242 = v124;
                                                                                        goto tail42;
                                                                                    }
                                                                                }
                                                                                tail42:;
                                                                                {
                                                                                    u32 t202 = (u32)((u32)l30 >> 1);
                                                                                    u32 t203 = (u32)(((u64)((u64)l31 + 0x1) >= (u64)v117) ? 1 : 0);
                                                                                    if ((u64)v117 != (u64)((u64)l31 + 0x1)) {
                                                                                        u64 nl28 = (u64)t203;
                                                                                        u64 nl29 = (u64)((u64)l29 + 0x10);
                                                                                        u64 nl30 = (u64)t202;
                                                                                        u64 nl31 = (u64)((u64)l31 + 0x1);
                                                                                        l28 = nl28;
                                                                                        l29 = nl29;
                                                                                        l30 = nl30;
                                                                                        l31 = nl31;
                                                                                        continue;
                                                                                    } else {
                                                                                        m250 = (u64)t203;
                                                                                        m245 = m238;
                                                                                        m246 = m239;
                                                                                        m247 = m240;
                                                                                        m248 = m241;
                                                                                        m249 = m242;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if ((((u32)m250 >> 0) & 1) != 0) {
                                                                                goto tail39;
                                                                            } else {
                                                                                Fn_InitCD5054(self, a1, (frame + 0x58), v118, v119, v120, m245, m246, m247, m248, m249);
                                                                                goto tail6;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    tail39:;
                                                    {
                                                        u32 t204 = (u32)((u32)l21 + 0x1u);
                                                        if (t204 != 0x7u) {
                                                            l21 = (u64)t204;
                                                            continue;
                                                        } else {
                                                            goto tail0;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            f32 v126 = At<f32>((void*)v18, 0x168);
                                            f32 t205 = __builtin_fabsf(m38 - v126);
                                            f32 v127 = At<f32>(frame, 0x1C);
                                            if (t205 < v127) {
                                                f32 l32 = t205;
                                                u64 l33 = 0x1;
                                                for (;;) {
                                                    f32 t206 = (f32)(u32)(u32)l33;
                                                    f32 v128 = At<f32>(self, 0x108);
                                                    [[gnu::nodebug]] f32 t207 = t206 * 3.0f;
                                                    f32 v129 = At<f32>(frame, 0x20);
                                                    [[gnu::nodebug]] f32 t208 = __builtin_elementwise_fma(t207, v129, v128);
                                                    f32 t209 = __builtin_fabsf(t208);
                                                    [[gnu::nodebug]] f32 m277;
                                                    if (t209 < v33) {
                                                        m277 = 0.0f;
                                                    } else {
                                                        f32 v130 = At<f32>((void*)v18, 0x168);
                                                        u32 v131 = (u32)At<u8>((void*)v18, 0xC8);
                                                        [[gnu::nodebug]] f32 m273;
                                                        if (((v131 >> 0) & 1) == 0) {
                                                            f32 t210 = 0.0f - t208;
                                                            f32 t211 = (t210 >= 0.0f) ? 0.0f : t208;
                                                            f32 t212 = t211 - v130;
                                                            f32 t213 = (t212 >= 0.0f) ? v130 : t211;
                                                            m273 = t213;
                                                        } else {
                                                            f32 t214 = __builtin_fabsf(t208 - v130);
                                                            [[gnu::nodebug]] f32 m270;
                                                            if (t214 < v33) {
                                                                m270 = 0.0f;
                                                            } else {
                                                                [[gnu::nodebug]] f32 m268;
                                                                if (v130 <= t208) {
                                                                    [[gnu::nodebug]] f32 m267;
                                                                    f32 l34 = t208;
                                                                    for (;;) {
                                                                        f32 t215 = l34 - v130;
                                                                        if (t215 >= v130) {
                                                                            l34 = t215;
                                                                            continue;
                                                                        } else {
                                                                            m267 = t215;
                                                                            break;
                                                                        }
                                                                    }
                                                                    m268 = m267;
                                                                } else {
                                                                    m268 = t208;
                                                                }
                                                                [[gnu::nodebug]] f32 m269;
                                                                if (!(t208 < 0.0f)) {
                                                                    m269 = m268;
                                                                } else {
                                                                    f32 l35 = m268;
                                                                    for (;;) {
                                                                        if (!(l35 < 0.0f)) {
                                                                            break;
                                                                        } else {
                                                                            f32 t216 = v130 + l35;
                                                                            l35 = t216;
                                                                            continue;
                                                                        }
                                                                    }
                                                                    m269 = l35;
                                                                }
                                                                m270 = m269;
                                                            }
                                                            m273 = m270;
                                                        }
                                                        m277 = m273;
                                                    }
                                                    Fn_710032A650((u8*)v18 + 0xC0, (frame + 0x4C), (frame + 0x30), m277);
                                                    if ((((u32)a2 >> 0) & 1) == 0) {
                                                        goto tail45;
                                                    } else {
                                                        u64 v132 = At<u64>(a1, 0x6F0298);
                                                        u32 v133 = At<u32>((void*)v132, 0x18);
                                                        if (v133 == 0) {
                                                            goto tail46;
                                                        } else {
                                                            f32 v134 = At<f32>(frame, 0x4C);
                                                            f32 v135 = At<f32>(frame, 0x50);
                                                            f32 v136 = At<f32>(frame, 0x54);
                                                            u32 v137 = (u32)At<u8>((void*)v132, 0xE0);
                                                            u64 m293;
                                                            u64 l36 = 0x0;
                                                            u64 l37 = (u64)((u64)v132 + 0x28);
                                                            u64 l38 = (u64)v137;
                                                            u64 l39 = 0x0;
                                                            for (;;) {
                                                                if ((((u32)l38 >> 0) & 1) == 0) {
                                                                    goto tail47;
                                                                } else {
                                                                    f32 v138 = At<f32>((void*)l37, -0xC);
                                                                    f32 v139 = At<f32>((void*)l37, -0x8);
                                                                    f32 v140 = At<f32>((void*)l37, -0x4);
                                                                    f32 t217 = (v138 >= 0.0f) ? v4 : v7;
                                                                    f32 t218 = (v139 >= 0.0f) ? v5 : v8;
                                                                    f32 t219 = v134 + t217;
                                                                    f32 t220 = v135 + t218;
                                                                    f32 t221 = (v140 >= 0.0f) ? v6 : v9;
                                                                    f32 t222 = v136 + t221;
                                                                    [[gnu::nodebug]] f32 t223 = v139 * t220;
                                                                    [[gnu::nodebug]] f32 t224 = __builtin_elementwise_fma(v138, t219, t223);
                                                                    f32 v141 = At<f32>((void*)l37, 0x0);
                                                                    [[gnu::nodebug]] f32 t225 = __builtin_elementwise_fma(v140, t222, t224);
                                                                    if (t225 >= v141) {
                                                                        m293 = l36;
                                                                        break;
                                                                    } else {
                                                                        goto tail47;
                                                                    }
                                                                }
                                                                tail47:;
                                                                {
                                                                    u32 t226 = (u32)((u32)l38 >> 1);
                                                                    u32 t227 = (u32)(((u64)((u64)l39 + 0x1) >= (u64)v133) ? 1 : 0);
                                                                    if ((u64)v133 != (u64)((u64)l39 + 0x1)) {
                                                                        u64 nl36 = (u64)t227;
                                                                        u64 nl37 = (u64)((u64)l37 + 0x10);
                                                                        u64 nl38 = (u64)t226;
                                                                        u64 nl39 = (u64)((u64)l39 + 0x1);
                                                                        l36 = nl36;
                                                                        l37 = nl37;
                                                                        l38 = nl38;
                                                                        l39 = nl39;
                                                                        continue;
                                                                    } else {
                                                                        m293 = (u64)t227;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            if ((((u32)m293 >> 0) & 1) != 0) {
                                                                goto tail46;
                                                            } else {
                                                                goto tail45;
                                                            }
                                                        }
                                                        tail46:;
                                                        {
                                                            u32 t228 = (u32)((u32)l33 + 0x1u);
                                                            if (t228 != 0x7u) {
                                                                l33 = (u64)t228;
                                                                continue;
                                                            } else {
                                                                goto tail0;
                                                            }
                                                        }
                                                    }
                                                    tail45:;
                                                    {
                                                        u32 v142 = At<u32>(frame, 0x30);
                                                        At<u32>(frame, 0x34) = 0x0;
                                                        if ((u32)(0x7F800000u & (u32)~v142) == 0) {
                                                            goto tail52;
                                                        } else {
                                                            u32 v143 = At<u32>(frame, 0x38);
                                                            if ((u32)(0x7F800000u & (u32)~v143) == 0) {
                                                                goto tail52;
                                                            } else {
                                                                f32 t229 = __builtin_bit_cast(f32, v142);
                                                                [[gnu::nodebug]] f32 t230 = __builtin_elementwise_fma(t229, t229, 0.0f);
                                                                f32 t231 = __builtin_bit_cast(f32, v143);
                                                                [[gnu::nodebug]] f32 t232 = __builtin_elementwise_fma(t231, t231, t230);
                                                                f32 v144 = At<f32>(frame, 0x28);
                                                                if (!(t232 >= v144)) {
                                                                    goto tail52;
                                                                } else {
                                                                    f64 v145 = At<f64>(frame, 0x30);
                                                                    f64 t233 = __builtin_bit_cast(f64, (u64)v143);
                                                                    [[gnu::nodebug]] v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v145, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v145, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t235 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t233, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v145, vdupq_n_f64(0), 0))), 1));
                                                                    [[gnu::nodebug]] v4f t236 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t233, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t233, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t237 = vcombine_f32(vget_low_f32(vaddq_f32(t236, t234)), vdup_n_f32(0));
                                                                    v4f t238 = vcombine_f32(vpadd_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
                                                                    v4f t239 = vcombine_f32(vrsqrte_f32(vget_low_f32(t238)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
                                                                    v4f t241 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t240)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t241)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
                                                                    v4f t244 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t243)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
                                                                    f32 v146 = At<f32>(frame, 0x4C);
                                                                    f32 v147 = At<f32>(frame, 0x50);
                                                                    [[gnu::nodebug]] v4f t246 = vmulxq_laneq_f32(t235, t245, 0);
                                                                    At<f32>(frame, 0x38) = vgetq_lane_f32(t246, 2);
                                                                    u64 t247 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t246), 0));
                                                                    At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t246), 0);
                                                                    u64 t248 = (u64)(t247 >> 32);
                                                                    f32 t249 = vgetq_lane_f32(t246, 2);
                                                                    f32 t250 = __builtin_bit_cast(f32, (u32)t247);
                                                                    f32 t251 = v146 + t250;
                                                                    f32 t252 = __builtin_bit_cast(f32, (u32)t248);
                                                                    f32 t253 = v147 + t252;
                                                                    f32 v148 = At<f32>(frame, 0x54);
                                                                    At<f32>(frame, 0x40) = t251;
                                                                    At<f32>(frame, 0x44) = t253;
                                                                    f32 t254 = v148 + t249;
                                                                    At<f32>(frame, 0x48) = t254;
                                                                    new ((frame + 0x58)) Result(Fn_LookAt12CDEC((frame + 0x4C), (frame + 0x40), G_71013BFA88, 1.9073486328125e-06f));
                                                                    u64 r23 = Fn_Init46373C(self, a1, (frame + 0x58));
                                                                    if ((((u32)r23 >> 0) & 1) == 0) {
                                                                        f32 v149 = At<f32>(frame, 0x1C);
                                                                        f32 t255 = __builtin_fabsf(m277);
                                                                        if (t255 < v149) {
                                                                            goto tail0;
                                                                        } else {
                                                                            f32 v150 = At<f32>((void*)v18, 0x168);
                                                                            f32 t256 = __builtin_fabsf(m277 - v150);
                                                                            f32 v151 = At<f32>(frame, 0x1C);
                                                                            if (t256 < v151) {
                                                                                goto tail0;
                                                                            } else {
                                                                                goto tail52;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        if ((((u32)a2 >> 0) & 1) == 0) {
                                                                            Fn_InitCD5054(self, a1, (frame + 0x58), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), 0.0f, 0.0f, 0.0f, 0.0f);
                                                                            goto tail6;
                                                                        } else {
                                                                            u64 v152 = At<u64>(a1, 0x6F0298);
                                                                            u32 v153 = At<u32>((void*)v152, 0x18);
                                                                            if (v153 == 0) {
                                                                                goto tail52;
                                                                            } else {
                                                                                f32 v154 = At<f32>(frame, 0x4C);
                                                                                f32 v155 = At<f32>(frame, 0x50);
                                                                                f32 v156 = At<f32>(frame, 0x54);
                                                                                u32 v157 = (u32)At<u8>((void*)v152, 0xE0);
                                                                                u64 m340;
                                                                                [[gnu::nodebug]] f32 m335;
                                                                                [[gnu::nodebug]] f32 m336;
                                                                                [[gnu::nodebug]] f32 m337;
                                                                                [[gnu::nodebug]] f32 m338;
                                                                                [[gnu::nodebug]] f32 m339;
                                                                                u64 l40 = 0x0;
                                                                                u64 l41 = (u64)((u64)v152 + 0x28);
                                                                                u64 l42 = (u64)v157;
                                                                                u64 l43 = 0x0;
                                                                                for (;;) {
                                                                                    [[gnu::nodebug]] f32 m328;
                                                                                    [[gnu::nodebug]] f32 m329;
                                                                                    [[gnu::nodebug]] f32 m330;
                                                                                    [[gnu::nodebug]] f32 m331;
                                                                                    [[gnu::nodebug]] f32 m332;
                                                                                    if ((((u32)l42 >> 0) & 1) == 0) {
                                                                                        m328 = 0.0f;
                                                                                        m329 = 0.0f;
                                                                                        m330 = 0.0f;
                                                                                        m331 = 0.0f;
                                                                                        m332 = 0.0f;
                                                                                        goto tail55;
                                                                                    } else {
                                                                                        f32 v158 = At<f32>((void*)l41, -0xC);
                                                                                        f32 v159 = At<f32>((void*)l41, -0x8);
                                                                                        f32 v160 = At<f32>((void*)l41, -0x4);
                                                                                        f32 t257 = (v158 >= 0.0f) ? v4 : v7;
                                                                                        f32 t258 = (v159 >= 0.0f) ? v5 : v8;
                                                                                        f32 t259 = v154 + t257;
                                                                                        f32 t260 = v155 + t258;
                                                                                        f32 t261 = (v160 >= 0.0f) ? v6 : v9;
                                                                                        f32 t262 = v156 + t261;
                                                                                        [[gnu::nodebug]] f32 t263 = v159 * t260;
                                                                                        [[gnu::nodebug]] f32 t264 = __builtin_elementwise_fma(v158, t259, t263);
                                                                                        f32 v161 = At<f32>((void*)l41, 0x0);
                                                                                        [[gnu::nodebug]] f32 t265 = __builtin_elementwise_fma(v160, t262, t264);
                                                                                        if (t265 >= v161) {
                                                                                            m340 = l40;
                                                                                            m335 = t265;
                                                                                            m336 = v161;
                                                                                            m337 = t259;
                                                                                            m338 = t260;
                                                                                            m339 = v160;
                                                                                            break;
                                                                                        } else {
                                                                                            m328 = t265;
                                                                                            m329 = v161;
                                                                                            m330 = t259;
                                                                                            m331 = t260;
                                                                                            m332 = v160;
                                                                                            goto tail55;
                                                                                        }
                                                                                    }
                                                                                    tail55:;
                                                                                    {
                                                                                        u32 t266 = (u32)((u32)l42 >> 1);
                                                                                        u32 t267 = (u32)(((u64)((u64)l43 + 0x1) >= (u64)v153) ? 1 : 0);
                                                                                        if ((u64)v153 != (u64)((u64)l43 + 0x1)) {
                                                                                            u64 nl40 = (u64)t267;
                                                                                            u64 nl41 = (u64)((u64)l41 + 0x10);
                                                                                            u64 nl42 = (u64)t266;
                                                                                            u64 nl43 = (u64)((u64)l43 + 0x1);
                                                                                            l40 = nl40;
                                                                                            l41 = nl41;
                                                                                            l42 = nl42;
                                                                                            l43 = nl43;
                                                                                            continue;
                                                                                        } else {
                                                                                            m340 = (u64)t267;
                                                                                            m335 = m328;
                                                                                            m336 = m329;
                                                                                            m337 = m330;
                                                                                            m338 = m331;
                                                                                            m339 = m332;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if ((((u32)m340 >> 0) & 1) != 0) {
                                                                                    goto tail52;
                                                                                } else {
                                                                                    Fn_InitCD5054(self, a1, (frame + 0x58), v154, v155, v156, m335, m336, m337, m338, m339);
                                                                                    goto tail6;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        tail52:;
                                                        {
                                                            u32 t268 = (u32)((u32)l33 + 0x1u);
                                                            if (t268 != 0x7u) {
                                                                l33 = (u64)t268;
                                                                continue;
                                                            } else {
                                                                goto tail0;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                m381 = r15;
                                                goto tail29;
                                            }
                                        }
                                    } else {
                                        if ((((u32)a2 >> 0) & 1) == 0) {
                                            Fn_InitCD5054(self, a1, (frame + 0x58), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), 0.0f, 0.0f, 0.0f, 0.0f);
                                            goto tail6;
                                        } else {
                                            u64 v162 = At<u64>(a1, 0x6F0298);
                                            u32 v163 = At<u32>((void*)v162, 0x18);
                                            if (v163 == 0) {
                                                m381 = r15;
                                                goto tail29;
                                            } else {
                                                f32 v164 = At<f32>(frame, 0x4C);
                                                f32 v165 = At<f32>(frame, 0x50);
                                                f32 v166 = At<f32>(frame, 0x54);
                                                u32 v167 = (u32)At<u8>((void*)v162, 0xE0);
                                                u64 m371;
                                                [[gnu::nodebug]] f32 m366;
                                                [[gnu::nodebug]] f32 m367;
                                                [[gnu::nodebug]] f32 m368;
                                                [[gnu::nodebug]] f32 m369;
                                                [[gnu::nodebug]] f32 m370;
                                                u64 l44 = 0x0;
                                                u64 l45 = (u64)((u64)v162 + 0x28);
                                                u64 l46 = (u64)v167;
                                                u64 l47 = 0x0;
                                                for (;;) {
                                                    [[gnu::nodebug]] f32 m359;
                                                    [[gnu::nodebug]] f32 m360;
                                                    [[gnu::nodebug]] f32 m361;
                                                    [[gnu::nodebug]] f32 m362;
                                                    [[gnu::nodebug]] f32 m363;
                                                    if ((((u32)l46 >> 0) & 1) == 0) {
                                                        m359 = 0.0f;
                                                        m360 = 0.0f;
                                                        m361 = 0.0f;
                                                        m362 = 0.0f;
                                                        m363 = 0.0f;
                                                        goto tail58;
                                                    } else {
                                                        f32 v168 = At<f32>((void*)l45, -0xC);
                                                        f32 v169 = At<f32>((void*)l45, -0x8);
                                                        f32 v170 = At<f32>((void*)l45, -0x4);
                                                        f32 t269 = (v168 >= 0.0f) ? v4 : v7;
                                                        f32 t270 = (v169 >= 0.0f) ? v5 : v8;
                                                        f32 t271 = v164 + t269;
                                                        f32 t272 = v165 + t270;
                                                        f32 t273 = (v170 >= 0.0f) ? v6 : v9;
                                                        f32 t274 = v166 + t273;
                                                        [[gnu::nodebug]] f32 t275 = v169 * t272;
                                                        [[gnu::nodebug]] f32 t276 = __builtin_elementwise_fma(v168, t271, t275);
                                                        f32 v171 = At<f32>((void*)l45, 0x0);
                                                        [[gnu::nodebug]] f32 t277 = __builtin_elementwise_fma(v170, t274, t276);
                                                        if (t277 >= v171) {
                                                            m371 = l44;
                                                            m366 = t277;
                                                            m367 = v171;
                                                            m368 = t271;
                                                            m369 = t272;
                                                            m370 = v170;
                                                            break;
                                                        } else {
                                                            m359 = t277;
                                                            m360 = v171;
                                                            m361 = t271;
                                                            m362 = t272;
                                                            m363 = v170;
                                                            goto tail58;
                                                        }
                                                    }
                                                    tail58:;
                                                    {
                                                        u32 t278 = (u32)((u32)l46 >> 1);
                                                        u32 t279 = (u32)(((u64)((u64)l47 + 0x1) >= (u64)v163) ? 1 : 0);
                                                        if ((u64)v163 != (u64)((u64)l47 + 0x1)) {
                                                            u64 nl44 = (u64)t279;
                                                            u64 nl45 = (u64)((u64)l45 + 0x10);
                                                            u64 nl46 = (u64)t278;
                                                            u64 nl47 = (u64)((u64)l47 + 0x1);
                                                            l44 = nl44;
                                                            l45 = nl45;
                                                            l46 = nl46;
                                                            l47 = nl47;
                                                            continue;
                                                        } else {
                                                            m371 = (u64)t279;
                                                            m366 = m359;
                                                            m367 = m360;
                                                            m368 = m361;
                                                            m369 = m362;
                                                            m370 = m363;
                                                            break;
                                                        }
                                                    }
                                                }
                                                if ((((u32)m371 >> 0) & 1) != 0) {
                                                    m381 = r15;
                                                    goto tail29;
                                                } else {
                                                    Fn_InitCD5054(self, a1, (frame + 0x58), v164, v165, v166, m366, m367, m368, m369, m370);
                                                    goto tail6;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        tail29:;
                        {
                            u32 t280 = (u32)((u32)l2 + 0x1u);
                            if (t280 != 0x7u) {
                                l2 = (u64)t280;
                                continue;
                            } else {
                                v4f l48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                u64 l49 = m381;
                                u64 l50 = 0x1;
                                for (;;) {
                                    f32 t281 = (f32)(u32)(u32)l50;
                                    f32 v172 = At<f32>(self, 0x108);
                                    [[gnu::nodebug]] f32 t282 = t281 * 3.0f;
                                    f32 v173 = At<f32>(frame, 0x20);
                                    [[gnu::nodebug]] f32 t283 = __builtin_elementwise_fma(t282, v173, v172);
                                    f32 t284 = __builtin_fabsf(t283);
                                    [[gnu::nodebug]] f32 m398;
                                    if (t284 < v33) {
                                        m398 = 0.0f;
                                    } else {
                                        f32 v174 = At<f32>((void*)v18, 0x168);
                                        u32 v175 = (u32)At<u8>((void*)v18, 0xC8);
                                        [[gnu::nodebug]] f32 m394;
                                        if (((v175 >> 0) & 1) == 0) {
                                            f32 t285 = 0.0f - t283;
                                            f32 t286 = (t285 >= 0.0f) ? 0.0f : t283;
                                            f32 t287 = t286 - v174;
                                            f32 t288 = (t287 >= 0.0f) ? v174 : t286;
                                            m394 = t288;
                                        } else {
                                            f32 t289 = __builtin_fabsf(t283 - v174);
                                            [[gnu::nodebug]] f32 m391;
                                            if (t289 < v33) {
                                                m391 = 0.0f;
                                            } else {
                                                [[gnu::nodebug]] f32 m389;
                                                if (v174 <= t283) {
                                                    [[gnu::nodebug]] f32 m388;
                                                    f32 l51 = t283;
                                                    for (;;) {
                                                        f32 t290 = l51 - v174;
                                                        if (t290 >= v174) {
                                                            l51 = t290;
                                                            continue;
                                                        } else {
                                                            m388 = t290;
                                                            break;
                                                        }
                                                    }
                                                    m389 = m388;
                                                } else {
                                                    m389 = t283;
                                                }
                                                [[gnu::nodebug]] f32 m390;
                                                if (!(t283 < 0.0f)) {
                                                    m390 = m389;
                                                } else {
                                                    f32 l52 = m389;
                                                    for (;;) {
                                                        if (!(l52 < 0.0f)) {
                                                            break;
                                                        } else {
                                                            f32 t291 = v174 + l52;
                                                            l52 = t291;
                                                            continue;
                                                        }
                                                    }
                                                    m390 = l52;
                                                }
                                                m391 = m390;
                                            }
                                            m394 = m391;
                                        }
                                        m398 = m394;
                                    }
                                    u64 r28 = Fn_710032A650((u8*)v18 + 0xC0, (frame + 0x4C), (frame + 0x30), m398);
                                    if ((((u32)a2 >> 0) & 1) == 0) {
                                        goto tail61;
                                    } else {
                                        u64 v176 = At<u64>(a1, 0x6F0298);
                                        u32 v177 = At<u32>((void*)v176, 0x18);
                                        if (v177 == 0) {
                                            goto tail62;
                                        } else {
                                            f32 v178 = At<f32>(frame, 0x4C);
                                            f32 v179 = At<f32>(frame, 0x50);
                                            f32 v180 = At<f32>(frame, 0x54);
                                            u32 v181 = (u32)At<u8>((void*)v176, 0xE0);
                                            u64 m414;
                                            u64 l53 = 0x0;
                                            u64 l54 = (u64)((u64)v176 + 0x28);
                                            u64 l55 = (u64)v181;
                                            u64 l56 = 0x0;
                                            for (;;) {
                                                if ((((u32)l55 >> 0) & 1) == 0) {
                                                    goto tail63;
                                                } else {
                                                    f32 v182 = At<f32>((void*)l54, -0xC);
                                                    f32 v183 = At<f32>((void*)l54, -0x8);
                                                    f32 v184 = At<f32>((void*)l54, -0x4);
                                                    f32 t292 = (v182 >= 0.0f) ? v4 : v7;
                                                    f32 t293 = (v183 >= 0.0f) ? v5 : v8;
                                                    f32 t294 = v178 + t292;
                                                    f32 t295 = v179 + t293;
                                                    f32 t296 = (v184 >= 0.0f) ? v6 : v9;
                                                    f32 t297 = v180 + t296;
                                                    [[gnu::nodebug]] f32 t298 = v183 * t295;
                                                    [[gnu::nodebug]] f32 t299 = __builtin_elementwise_fma(v182, t294, t298);
                                                    f32 v185 = At<f32>((void*)l54, 0x0);
                                                    [[gnu::nodebug]] f32 t300 = __builtin_elementwise_fma(v184, t297, t299);
                                                    if (t300 >= v185) {
                                                        m414 = l53;
                                                        break;
                                                    } else {
                                                        goto tail63;
                                                    }
                                                }
                                                tail63:;
                                                {
                                                    u32 t301 = (u32)((u32)l55 >> 1);
                                                    u32 t302 = (u32)(((u64)((u64)l56 + 0x1) >= (u64)v177) ? 1 : 0);
                                                    if ((u64)v177 != (u64)((u64)l56 + 0x1)) {
                                                        u64 nl53 = (u64)t302;
                                                        u64 nl54 = (u64)((u64)l54 + 0x10);
                                                        u64 nl55 = (u64)t301;
                                                        u64 nl56 = (u64)((u64)l56 + 0x1);
                                                        l53 = nl53;
                                                        l54 = nl54;
                                                        l55 = nl55;
                                                        l56 = nl56;
                                                        continue;
                                                    } else {
                                                        m414 = (u64)t302;
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((((u32)m414 >> 0) & 1) != 0) {
                                                goto tail62;
                                            } else {
                                                goto tail61;
                                            }
                                        }
                                        tail62:;
                                        {
                                            u32 t303 = (u32)((u32)l50 + 0x1u);
                                            if (t303 != 0x7u) {
                                                u64 nl49 = r28;
                                                u64 nl50 = (u64)t303;
                                                l49 = nl49;
                                                l50 = nl50;
                                                continue;
                                            } else {
                                                goto tail0;
                                            }
                                        }
                                    }
                                    tail61:;
                                    {
                                        u32 v186 = At<u32>(frame, 0x30);
                                        At<u32>(frame, 0x34) = 0x0;
                                        u64 m471;
                                        if ((u32)(0x7F800000u & (u32)~v186) == 0) {
                                            m471 = r28;
                                            goto tail68;
                                        } else {
                                            u32 v187 = At<u32>(frame, 0x38);
                                            if ((u32)(0x7F800000u & (u32)~v187) == 0) {
                                                m471 = r28;
                                                goto tail68;
                                            } else {
                                                f32 t304 = __builtin_bit_cast(f32, v186);
                                                [[gnu::nodebug]] f32 t305 = __builtin_elementwise_fma(t304, t304, 0.0f);
                                                f32 t306 = __builtin_bit_cast(f32, v187);
                                                [[gnu::nodebug]] f32 t307 = __builtin_elementwise_fma(t306, t306, t305);
                                                f32 v188 = At<f32>(frame, 0x28);
                                                if (!(t307 >= v188)) {
                                                    m471 = r28;
                                                    goto tail68;
                                                } else {
                                                    f64 v189 = At<f64>(frame, 0x30);
                                                    f64 t308 = __builtin_bit_cast(f64, (u64)v187);
                                                    [[gnu::nodebug]] v4f t309 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v189, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v189, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t310 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t308, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v189, vdupq_n_f64(0), 0))), 1));
                                                    [[gnu::nodebug]] v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t308, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t308, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t312 = vcombine_f32(vget_low_f32(vaddq_f32(t311, t309)), vdup_n_f32(0));
                                                    v4f t313 = vcombine_f32(vpadd_f32(vget_low_f32(t312), vget_low_f32(t312)), vdup_n_f32(0));
                                                    v4f t314 = vcombine_f32(vrsqrte_f32(vget_low_f32(t313)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] v4f t315 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t314)), vdup_n_f32(0));
                                                    v4f t316 = vcombine_f32(vrsqrts_f32(vget_low_f32(t313), vget_low_f32(t315)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] v4f t317 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t316)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] v4f t318 = vcombine_f32(vmul_f32(vget_low_f32(t317), vget_low_f32(t317)), vdup_n_f32(0));
                                                    v4f t319 = vcombine_f32(vrsqrts_f32(vget_low_f32(t313), vget_low_f32(t318)), vdup_n_f32(0));
                                                    [[gnu::nodebug]] v4f t320 = vcombine_f32(vmul_f32(vget_low_f32(t317), vget_low_f32(t319)), vdup_n_f32(0));
                                                    f32 v190 = At<f32>(frame, 0x4C);
                                                    f32 v191 = At<f32>(frame, 0x50);
                                                    [[gnu::nodebug]] v4f t321 = vmulxq_laneq_f32(t310, t320, 0);
                                                    At<f32>(frame, 0x38) = vgetq_lane_f32(t321, 2);
                                                    u64 t322 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t321), 0));
                                                    At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t321), 0);
                                                    u64 t323 = (u64)(t322 >> 32);
                                                    f32 t324 = vgetq_lane_f32(t321, 2);
                                                    f32 t325 = __builtin_bit_cast(f32, (u32)t322);
                                                    f32 t326 = v190 + t325;
                                                    f32 t327 = __builtin_bit_cast(f32, (u32)t323);
                                                    f32 t328 = v191 + t327;
                                                    f32 v192 = At<f32>(frame, 0x54);
                                                    At<f32>(frame, 0x40) = t326;
                                                    At<f32>(frame, 0x44) = t328;
                                                    f32 t329 = v192 + t324;
                                                    At<f32>(frame, 0x48) = t329;
                                                    new ((frame + 0x58)) Result(Fn_LookAt12CDEC((frame + 0x4C), (frame + 0x40), G_71013BFA88, 1.9073486328125e-06f));
                                                    u64 r30 = Fn_Init46373C(self, a1, (frame + 0x58));
                                                    if ((((u32)r30 >> 0) & 1) == 0) {
                                                        f32 v193 = At<f32>(frame, 0x1C);
                                                        f32 t330 = __builtin_fabsf(m398);
                                                        if (t330 < v193) {
                                                            goto tail0;
                                                        } else {
                                                            f32 v194 = At<f32>((void*)v18, 0x168);
                                                            f32 t331 = __builtin_fabsf(m398 - v194);
                                                            f32 v195 = At<f32>(frame, 0x1C);
                                                            if (t331 < v195) {
                                                                goto tail0;
                                                            } else {
                                                                m471 = r30;
                                                                goto tail68;
                                                            }
                                                        }
                                                    } else {
                                                        if ((((u32)a2 >> 0) & 1) == 0) {
                                                            Fn_InitCD5054(self, a1, (frame + 0x58), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), 0.0f, 0.0f, 0.0f, 0.0f);
                                                            goto tail6;
                                                        } else {
                                                            u64 v196 = At<u64>(a1, 0x6F0298);
                                                            u32 v197 = At<u32>((void*)v196, 0x18);
                                                            if (v197 == 0) {
                                                                m471 = r30;
                                                                goto tail68;
                                                            } else {
                                                                f32 v198 = At<f32>(frame, 0x4C);
                                                                f32 v199 = At<f32>(frame, 0x50);
                                                                f32 v200 = At<f32>(frame, 0x54);
                                                                u32 v201 = (u32)At<u8>((void*)v196, 0xE0);
                                                                u64 m461;
                                                                [[gnu::nodebug]] f32 m456;
                                                                [[gnu::nodebug]] f32 m457;
                                                                [[gnu::nodebug]] f32 m458;
                                                                [[gnu::nodebug]] f32 m459;
                                                                [[gnu::nodebug]] f32 m460;
                                                                u64 l57 = 0x0;
                                                                u64 l58 = (u64)((u64)v196 + 0x28);
                                                                u64 l59 = (u64)v201;
                                                                u64 l60 = 0x0;
                                                                for (;;) {
                                                                    [[gnu::nodebug]] f32 m449;
                                                                    [[gnu::nodebug]] f32 m450;
                                                                    [[gnu::nodebug]] f32 m451;
                                                                    [[gnu::nodebug]] f32 m452;
                                                                    [[gnu::nodebug]] f32 m453;
                                                                    if ((((u32)l59 >> 0) & 1) == 0) {
                                                                        m449 = 0.0f;
                                                                        m450 = 0.0f;
                                                                        m451 = 0.0f;
                                                                        m452 = 0.0f;
                                                                        m453 = 0.0f;
                                                                        goto tail71;
                                                                    } else {
                                                                        f32 v202 = At<f32>((void*)l58, -0xC);
                                                                        f32 v203 = At<f32>((void*)l58, -0x8);
                                                                        f32 v204 = At<f32>((void*)l58, -0x4);
                                                                        f32 t332 = (v202 >= 0.0f) ? v4 : v7;
                                                                        f32 t333 = (v203 >= 0.0f) ? v5 : v8;
                                                                        f32 t334 = v198 + t332;
                                                                        f32 t335 = v199 + t333;
                                                                        f32 t336 = (v204 >= 0.0f) ? v6 : v9;
                                                                        f32 t337 = v200 + t336;
                                                                        [[gnu::nodebug]] f32 t338 = v203 * t335;
                                                                        [[gnu::nodebug]] f32 t339 = __builtin_elementwise_fma(v202, t334, t338);
                                                                        f32 v205 = At<f32>((void*)l58, 0x0);
                                                                        [[gnu::nodebug]] f32 t340 = __builtin_elementwise_fma(v204, t337, t339);
                                                                        if (t340 >= v205) {
                                                                            m461 = l57;
                                                                            m456 = t340;
                                                                            m457 = v205;
                                                                            m458 = t334;
                                                                            m459 = t335;
                                                                            m460 = v204;
                                                                            break;
                                                                        } else {
                                                                            m449 = t340;
                                                                            m450 = v205;
                                                                            m451 = t334;
                                                                            m452 = t335;
                                                                            m453 = v204;
                                                                            goto tail71;
                                                                        }
                                                                    }
                                                                    tail71:;
                                                                    {
                                                                        u32 t341 = (u32)((u32)l59 >> 1);
                                                                        u32 t342 = (u32)(((u64)((u64)l60 + 0x1) >= (u64)v197) ? 1 : 0);
                                                                        if ((u64)v197 != (u64)((u64)l60 + 0x1)) {
                                                                            u64 nl57 = (u64)t342;
                                                                            u64 nl58 = (u64)((u64)l58 + 0x10);
                                                                            u64 nl59 = (u64)t341;
                                                                            u64 nl60 = (u64)((u64)l60 + 0x1);
                                                                            l57 = nl57;
                                                                            l58 = nl58;
                                                                            l59 = nl59;
                                                                            l60 = nl60;
                                                                            continue;
                                                                        } else {
                                                                            m461 = (u64)t342;
                                                                            m456 = m449;
                                                                            m457 = m450;
                                                                            m458 = m451;
                                                                            m459 = m452;
                                                                            m460 = m453;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                if ((((u32)m461 >> 0) & 1) != 0) {
                                                                    m471 = r30;
                                                                    goto tail68;
                                                                } else {
                                                                    Fn_InitCD5054(self, a1, (frame + 0x58), v198, v199, v200, m456, m457, m458, m459, m460);
                                                                    goto tail6;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail68:;
                                        {
                                            u32 t343 = (u32)((u32)l50 + 0x1u);
                                            if (t343 != 0x7u) {
                                                u64 nl49 = m471;
                                                u64 nl50 = (u64)t343;
                                                l49 = nl49;
                                                l50 = nl50;
                                                continue;
                                            } else {
                                                goto tail0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            tail6:;
            {
            }
            goto tail75;
        }
        tail1:;
        {
            u32 v206 = self->mUnk9C;
            if ((u32)(v206 + 0x1u) == 0) {
                goto tail0;
            }
            u64 t344 = (u64)((u64)v206 & 0x1FFFFull);
            u64 t346 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t344];
            u64 v207 = At<u64>((void*)t346, 0x0);
            if (v207 == 0) {
                goto tail0;
            }
            u32 v208 = At<u32>((void*)v207, 0x18);
            if (v208 != v206) {
                goto tail0;
            }
            u32 v209 = (u32)At<u8>((void*)v207, 0x1C);
            u32 t347 = (u32)(v209 & 0x6u);
            if (t347 != 0x2u) {
                goto tail0;
            }
            u64 v210 = At<u64>((void*)v207, 0x0);
            u64 v211 = At<u64>((void*)v210, 0x10);
            u64 r33 = ((u64 (*)(u64))v211)(v207);
            if ((u32)r33 != 0xD5DCB013u) {
                goto tail0;
            }
            u32 v212 = At<u32>((void*)v207, 0xA0);
            if ((s32)v212 < (s32)0x1u) {
                goto tail0;
            }
            f32 v213 = self->mUnk130;
            [[gnu::nodebug]] f32 m694;
            u32 m722;
            u64 m721;
            [[gnu::nodebug]] f32 m707;
            [[gnu::nodebug]] f32 m706;
            if (!(v213 > 0.0f)) {
                m694 = v213;
                m722 = 0x1;
                m721 = 0x0;
                m707 = 0.0f;
                m706 = 0.0f;
                goto tail76;
            } else {
                if ((((u32)a2 >> 0) & 1) == 0) {
                    m694 = v213;
                    m722 = 0x1;
                    m721 = 0x0;
                    m707 = 0.0f;
                    m706 = 0.0f;
                    goto tail76;
                } else {
                    u32 v214 = self->mUnk98;
                    u64 t348 = (u64)((u64)v214 & 0x1FFFFull);
                    u64 t350 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t348];
                    u64 v215 = At<u64>((void*)t350, 0x0);
                    u64 v216 = At<u64>((void*)v215, 0x0);
                    u64 v217 = At<u64>((void*)v216, 0x10);
                    Floats4f r34 = ((Floats4f (*)(u64, f32))v217)(v215, v213);
                    u64 v218 = self->mUnk20;
                    u64 v219 = At<u64>((void*)v215, 0xA8);
                    u64 v220 = At<u64>((void*)v218, 0x38);
                    f32 v221 = At<f32>((void*)v220, 0x3C);
                    f32 v222 = At<f32>((void*)v220, 0x40);
                    f32 v223 = At<f32>((void*)v220, 0x44);
                    u64 v224 = At<u64>((void*)v1, 0x38);
                    At<f32>(frame, 0x28) = v221;
                    Pair2 p35 = Fn_710019F8F0(v219, (u8*)v224 + 0x3C, 0x1, 0xFFFFFFFF, v221, r34.f1, r34.f2, r34.f3);
                    u64 r35 = p35.x;
                    u64 y35 = p35.y;
                    [[gnu::nodebug]] f32 m626;
                    [[gnu::nodebug]] f32 m628;
                    [[gnu::nodebug]] f32 m630;
                    [[gnu::nodebug]] f32 m627;
                    [[gnu::nodebug]] f32 m625;
                    [[gnu::nodebug]] f32 m634;
                    u64 m644;
                    u64 m635;
                    u64 m646;
                    u64 m645;
                    if (r35 == 0) {
                        goto tail78;
                    }
                    {
                        u32 v225 = At<u32>((void*)r35, 0x23630);
                        if ((s32)v225 < (s32)0x1u) {
                            goto tail78;
                        }
                        f32 v226 = At<f32>(frame, 0x28);
                        u64 v227 = At<u64>((void*)r35, 0x23638);
                        [[gnu::nodebug]] f32 m605;
                        [[gnu::nodebug]] f32 m607;
                        [[gnu::nodebug]] f32 m609;
                        [[gnu::nodebug]] f32 m606;
                        [[gnu::nodebug]] f32 m604;
                        [[gnu::nodebug]] f32 m612;
                        u64 m619;
                        u64 m613;
                        u64 m621;
                        u64 m620;
                        f32 l61 = 3.4028234663852886e+38f;
                        f32 l62 = 0.0f;
                        f32 l63 = 0.0f;
                        f32 l64 = 0.0f;
                        f32 l65 = 0.0f;
                        f32 l66 = 0.0f;
                        f32 l67 = 0.0f;
                        u64 l68 = y35;
                        u64 l69 = 0x0;
                        u64 l70 = 0x0;
                        u64 l71 = 0x0;
                        u64 l72 = 0x0;
                        for (;;) {
                            u64 t351 = (u64)(v227 + l72 * 0x88ull);
                            u32 v228 = At<u32>((void*)t351, 0x8);
                            [[gnu::nodebug]] v4f m518;
                            [[gnu::nodebug]] f32 m520;
                            [[gnu::nodebug]] f32 m519;
                            if ((u32)(v228 + 0x1u) == 0) {
                                goto tail79;
                            }
                            {
                                u64 v229 = At<u64>((void*)v219, 0x0);
                                u64 v230 = (u64)(s32)At<u32>((void*)v229, 0x0);
                                if ((u32)v230 == 0) {
                                    goto tail79;
                                }
                                u64 v231 = At<u64>((void*)v229, 0x8);
                                u64 t352 = (u64)(v230 << 3);
                                [[gnu::nodebug]] v4f m506;
                                [[gnu::nodebug]] f32 m508;
                                [[gnu::nodebug]] f32 m507;
                                u8* l73 = (u8*)(v231);
                                u8* e74 = (u8*)((u64)(l73 + (t352)));
                                for (;;) {
                                    u64 v232 = At<u64>(l73, 0x0);
                                    u64 t353 = (u64)(v232 + 0x235F0ull);
                                    u32 v233 = At<u32>((void*)t353, 0x34);
                                    if (v233 == v228) {
                                        u64 v234 = At<u64>((void*)t353, 0x0);
                                        u64 v235 = At<u64>((void*)t353, 0x8);
                                        u64 v236 = At<u64>((void*)t353, 0x10);
                                        u64 v237 = At<u64>((void*)t353, 0x18);
                                        u64 t354 = (u64)(v227 + l72 * 0x88ull);
                                        u64 v238 = At<u64>((void*)t353, 0x20);
                                        u64 v239 = At<u64>((void*)t353, 0x28);
                                        v4f t355 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v234), vcreate_u64(v235))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))));
                                        v4f t356 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v234), vcreate_u64(v235))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))));
                                        v4f t357 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v236), vcreate_u64(v237))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                        v4f t358 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v236), vcreate_u64(v237))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                        v4f t359 = vzip1q_f32(t355, t357);
                                        v4f t360 = vzip2q_f32(t355, t357);
                                        v4f t361 = vzip1q_f32(t356, t358);
                                        v4f t362 = vzip2q_f32(t356, t358);
                                        f64 v240 = At<f64>((void*)t354, 0x18);
                                        u32 v241 = At<u32>((void*)t354, 0x20);
                                        [[gnu::nodebug]] v4f t363 = vmulq_laneq_f32(t359, vreinterpretq_f32_f64(vsetq_lane_f64(v240, vdupq_n_f64(0), 0)), 0);
                                        [[gnu::nodebug]] v4f t364 = vfmaq_laneq_f32(t363, t360, vreinterpretq_f32_f64(vsetq_lane_f64(v240, vdupq_n_f64(0), 0)), 1);
                                        f64 t365 = __builtin_bit_cast(f64, (u64)v241);
                                        [[gnu::nodebug]] v4f t366 = vfmaq_laneq_f32(t364, t361, vreinterpretq_f32_f64(vsetq_lane_f64(t365, vdupq_n_f64(0), 0)), 0);
                                        v4f t367 = vaddq_f32(t362, t366);
                                        f32 t368 = vgetq_lane_f32(t367, 2);
                                        f32 t369 = vgetq_lane_f32(t367, 1);
                                        m506 = t367;
                                        m508 = t369;
                                        m507 = t368;
                                        break;
                                    } else {
                                        u8* nl73 = l73 + 0x8;
                                        if (nl73 != e74) {
                                            l73 = nl73;
                                            continue;
                                        } else {
                                            goto tail79;
                                        }
                                    }
                                }
                                m518 = m506;
                                m520 = m508;
                                m519 = m507;
                                goto tail81;
                            }
                            tail79:;
                            {
                                u64 t371 = (u64)(v227 + l72 * 0x88ull);
                                f32 v242 = At<f32>((void*)t371, 0x18);
                                f32 v243 = At<f32>((void*)t371, 0x1C);
                                f32 v244 = At<f32>((void*)t371, 0x20);
                                m518 = vsetq_lane_f32(v242, vdupq_n_f32(0), 0);
                                m520 = v243;
                                m519 = v244;
                            }
                            tail81:;
                            f32 t372 = vgetq_lane_f32(m518, 0) - v226;
                            f32 t373 = m520 - v222;
                            f32 t374 = m519 - v223;
                            [[gnu::nodebug]] f32 t375 = t373 * t373;
                            [[gnu::nodebug]] f32 t376 = __builtin_elementwise_fma(t372, t372, t375);
                            [[gnu::nodebug]] f32 t377 = __builtin_elementwise_fma(t374, t374, t376);
                            [[gnu::nodebug]] f32 m589;
                            [[gnu::nodebug]] f32 m590;
                            [[gnu::nodebug]] f32 m591;
                            [[gnu::nodebug]] f32 m592;
                            [[gnu::nodebug]] f32 m593;
                            [[gnu::nodebug]] f32 m594;
                            [[gnu::nodebug]] f32 m595;
                            u64 m596;
                            u64 m600;
                            u64 m601;
                            u64 m602;
                            if (!(t377 < l61)) {
                                m589 = l61;
                                m590 = l62;
                                m591 = l63;
                                m592 = l64;
                                m593 = l65;
                                m594 = l66;
                                m595 = l67;
                                m596 = l68;
                                m600 = l69;
                                m601 = l70;
                                m602 = l71;
                            } else {
                                u64 t378 = (u64)(v227 + l72 * 0x88ull);
                                u32 v245 = At<u32>((void*)t378, 0x14);
                                [[gnu::nodebug]] f32 m575;
                                [[gnu::nodebug]] f32 m576;
                                [[gnu::nodebug]] f32 m577;
                                [[gnu::nodebug]] f32 m578;
                                [[gnu::nodebug]] f32 m579;
                                [[gnu::nodebug]] f32 m580;
                                [[gnu::nodebug]] f32 m581;
                                u64 m582;
                                u64 m586;
                                u64 m587;
                                u64 m588;
                                if ((u32)(v245 + 0x1u) == 0) {
                                    m575 = l61;
                                    m576 = l62;
                                    m577 = l63;
                                    m578 = l64;
                                    m579 = l65;
                                    m580 = l66;
                                    m581 = l67;
                                    m582 = l68;
                                    m586 = l69;
                                    m587 = l70;
                                    m588 = l71;
                                } else {
                                    u64 t379 = (u64)((u64)v245 & 0x1FFFFull);
                                    u64 t381 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t379];
                                    u64 v246 = At<u64>((void*)t381, 0x0);
                                    [[gnu::nodebug]] f32 m562;
                                    [[gnu::nodebug]] f32 m563;
                                    [[gnu::nodebug]] f32 m564;
                                    [[gnu::nodebug]] f32 m565;
                                    [[gnu::nodebug]] f32 m566;
                                    [[gnu::nodebug]] f32 m567;
                                    [[gnu::nodebug]] f32 m568;
                                    u64 m569;
                                    u64 m572;
                                    u64 m573;
                                    u64 m574;
                                    if (v246 == 0) {
                                        m562 = l61;
                                        m563 = l62;
                                        m564 = l63;
                                        m565 = l64;
                                        m566 = l65;
                                        m567 = l66;
                                        m568 = l67;
                                        m569 = l68;
                                        m572 = l69;
                                        m573 = l70;
                                        m574 = l71;
                                    } else {
                                        u32 v247 = At<u32>((void*)v246, 0x18);
                                        [[gnu::nodebug]] f32 m550;
                                        [[gnu::nodebug]] f32 m551;
                                        [[gnu::nodebug]] f32 m552;
                                        [[gnu::nodebug]] f32 m553;
                                        [[gnu::nodebug]] f32 m554;
                                        [[gnu::nodebug]] f32 m555;
                                        [[gnu::nodebug]] f32 m556;
                                        u64 m557;
                                        u64 m559;
                                        u64 m560;
                                        u64 m561;
                                        if (v247 != v245) {
                                            m550 = l61;
                                            m551 = l62;
                                            m552 = l63;
                                            m553 = l64;
                                            m554 = l65;
                                            m555 = l66;
                                            m556 = l67;
                                            m557 = l68;
                                            m559 = l69;
                                            m560 = l70;
                                            m561 = l71;
                                        } else {
                                            u32 v248 = (u32)At<u8>((void*)v246, 0x1C);
                                            u32 t382 = (u32)(v248 & 0x6u);
                                            [[gnu::nodebug]] f32 m538;
                                            [[gnu::nodebug]] f32 m539;
                                            [[gnu::nodebug]] f32 m540;
                                            [[gnu::nodebug]] f32 m541;
                                            [[gnu::nodebug]] f32 m542;
                                            [[gnu::nodebug]] f32 m543;
                                            [[gnu::nodebug]] f32 m544;
                                            u64 m545;
                                            u64 m547;
                                            u64 m548;
                                            u64 m549;
                                            if (t382 != 0x2u) {
                                                m538 = l61;
                                                m539 = l62;
                                                m540 = l63;
                                                m541 = l64;
                                                m542 = l65;
                                                m543 = l66;
                                                m544 = l67;
                                                m545 = l68;
                                                m547 = l69;
                                                m548 = l70;
                                                m549 = l71;
                                            } else {
                                                u64 v249 = At<u64>((void*)v246, 0x20);
                                                [[gnu::nodebug]] f32 m526;
                                                [[gnu::nodebug]] f32 m527;
                                                [[gnu::nodebug]] f32 m528;
                                                [[gnu::nodebug]] f32 m529;
                                                [[gnu::nodebug]] f32 m530;
                                                [[gnu::nodebug]] f32 m531;
                                                [[gnu::nodebug]] f32 m532;
                                                u64 m533;
                                                u64 m535;
                                                u64 m536;
                                                u64 m537;
                                                if (v249 == 0) {
                                                    m526 = l61;
                                                    m527 = l62;
                                                    m528 = l63;
                                                    m529 = l64;
                                                    m530 = l65;
                                                    m531 = l66;
                                                    m532 = l67;
                                                    m533 = l68;
                                                    m535 = l69;
                                                    m536 = l70;
                                                    m537 = l71;
                                                } else {
                                                    u64 v250 = At<u64>((void*)v249, 0x38);
                                                    f32 v251 = At<f32>((void*)v250, 0x8);
                                                    f32 v252 = At<f32>((void*)v250, 0xC);
                                                    u64 v253 = At<u64>((void*)v250, 0x0);
                                                    f32 v254 = At<f32>((void*)v250, 0x18);
                                                    f32 v255 = At<f32>((void*)v250, 0x1C);
                                                    u64 v256 = At<u64>((void*)v250, 0x10);
                                                    f32 v257 = At<f32>((void*)v250, 0x28);
                                                    f32 v258 = At<f32>((void*)v250, 0x2C);
                                                    u64 v259 = At<u64>((void*)v250, 0x20);
                                                    m526 = t377;
                                                    m527 = v255;
                                                    m528 = v254;
                                                    m529 = v257;
                                                    m530 = v252;
                                                    m531 = v251;
                                                    m532 = v258;
                                                    m533 = v256;
                                                    m535 = v259;
                                                    m536 = v253;
                                                    m537 = 0x1;
                                                }
                                                m538 = m526;
                                                m539 = m527;
                                                m540 = m528;
                                                m541 = m529;
                                                m542 = m530;
                                                m543 = m531;
                                                m544 = m532;
                                                m545 = m533;
                                                m547 = m535;
                                                m548 = m536;
                                                m549 = m537;
                                            }
                                            m550 = m538;
                                            m551 = m539;
                                            m552 = m540;
                                            m553 = m541;
                                            m554 = m542;
                                            m555 = m543;
                                            m556 = m544;
                                            m557 = m545;
                                            m559 = m547;
                                            m560 = m548;
                                            m561 = m549;
                                        }
                                        m562 = m550;
                                        m563 = m551;
                                        m564 = m552;
                                        m565 = m553;
                                        m566 = m554;
                                        m567 = m555;
                                        m568 = m556;
                                        m569 = m557;
                                        m572 = m559;
                                        m573 = m560;
                                        m574 = m561;
                                    }
                                    m575 = m562;
                                    m576 = m563;
                                    m577 = m564;
                                    m578 = m565;
                                    m579 = m566;
                                    m580 = m567;
                                    m581 = m568;
                                    m582 = m569;
                                    m586 = m572;
                                    m587 = m573;
                                    m588 = m574;
                                }
                                m589 = m575;
                                m590 = m576;
                                m591 = m577;
                                m592 = m578;
                                m593 = m579;
                                m594 = m580;
                                m595 = m581;
                                m596 = m582;
                                m600 = m586;
                                m601 = m587;
                                m602 = m588;
                            }
                            if ((u64)((u64)l72 + 0x1) != (u64)v225) {
                                f32 nl61 = m589;
                                f32 nl62 = m590;
                                f32 nl63 = m591;
                                f32 nl64 = m592;
                                f32 nl65 = m593;
                                f32 nl66 = m594;
                                f32 nl67 = m595;
                                u64 nl68 = m596;
                                u64 nl69 = m600;
                                u64 nl70 = m601;
                                u64 nl71 = m602;
                                u64 nl72 = (u64)((u64)l72 + 0x1);
                                l61 = nl61;
                                l62 = nl62;
                                l63 = nl63;
                                l64 = nl64;
                                l65 = nl65;
                                l66 = nl66;
                                l67 = nl67;
                                l68 = nl68;
                                l69 = nl69;
                                l70 = nl70;
                                l71 = nl71;
                                l72 = nl72;
                                continue;
                            } else {
                                m605 = m591;
                                m607 = m593;
                                m609 = m594;
                                m606 = m592;
                                m604 = m590;
                                m612 = m595;
                                m619 = m600;
                                m613 = m596;
                                m621 = m602;
                                m620 = m601;
                                break;
                            }
                        }
                        m626 = m605;
                        m628 = m607;
                        m630 = m609;
                        m627 = m606;
                        m625 = m604;
                        m634 = m612;
                        m644 = m619;
                        m635 = m613;
                        m646 = m621;
                        m645 = m620;
                        goto tail82;
                    }
                    tail78:;
                    {
                        m626 = 0.0f;
                        m628 = 0.0f;
                        m630 = 0.0f;
                        m627 = 0.0f;
                        m625 = 0.0f;
                        m634 = 0.0f;
                        m644 = 0x0;
                        m635 = y35;
                        m646 = 0x0;
                        m645 = 0x0;
                    }
                    tail82:;
                    At<f32>(frame, 0x24) = m626;
                    At<f32>(frame, 0x28) = m628;
                    At<f32>(frame, 0x1C) = m630;
                    At<f32>(frame, 0x20) = m627;
                    u8 t383 = __atomic_load_n((u8*)(G_7101A1A8C0 + 0x18), __ATOMIC_ACQUIRE);
                    u64 m662;
                    u64 m671;
                    if ((((u32)t383 >> 0) & 1) == 0) {
                        u64 r36 = Fn___cxa_guard_acquire((G_7101A1A8C0 + 0x18), m635);  // cold
                        if (!((u32)r36 == 0)) {  // cold
                            At<u64>(G_7101A1A8C0, 0) = 0xC0A00000C0A00000;  // cold
                            At<u64>(G_7101A1A8C0, 0x8) = 0x40A00000C0A00000;  // cold
                            At<u64>(G_7101A1A8C0, 0x10) = 0x40A0000040A00000;  // cold
                            Fn___cxa_guard_release((G_7101A1A8C0 + 0x18), m635);  // cold
                        }
                        m662 = m635;  // cold
                        m671 = m644;  // cold
                    } else {
                        m662 = m635;
                        m671 = m644;
                    }
                    if ((u32)m646 == 0) {
                        At<u64>(frame, 0x8) = m662;
                        At<u64>(frame, 0x10) = m671;
                        m694 = 0.0f;
                        m722 = 0x1;
                        m721 = m645;
                        m707 = m625;
                        m706 = m634;
                        goto tail76;
                    } else {
                        u64 v260 = At<u64>(a1, 0x6F0298);
                        u32 v261 = At<u32>((void*)v260, 0x18);
                        if (v261 == 0) {
                            goto tail0;
                        } else {
                            f32 v262 = At<f32>(frame, 0x28);
                            f32 v263 = At<f32>(G_7101A1A8C0, 0);
                            f32 v264 = At<f32>(G_7101A1A8C0, 0x4);
                            f32 v265 = At<f32>(G_7101A1A8C0, 0x8);
                            f32 v266 = At<f32>(G_7101A1A8C0, 0xC);
                            f32 v267 = At<f32>(G_7101A1A8C0, 0x10);
                            f32 v268 = At<f32>(G_7101A1A8C0, 0x14);
                            u32 v269 = (u32)At<u8>((void*)v260, 0xE0);
                            u64 m691;
                            u64 l75 = (u64)((u64)v260 + 0x28);
                            u64 l76 = 0x0;
                            u64 l77 = (u64)v269;
                            u64 l78 = 0x0;
                            for (;;) {
                                if ((((u32)l77 >> 0) & 1) == 0) {
                                    goto tail84;
                                } else {
                                    f32 v270 = At<f32>((void*)l75, -0xC);
                                    f32 v271 = At<f32>((void*)l75, -0x8);
                                    f32 v272 = At<f32>((void*)l75, -0x4);
                                    f32 t384 = (v270 >= 0.0f) ? v263 : v266;
                                    f32 t385 = (v271 >= 0.0f) ? v264 : v267;
                                    f32 t386 = v262 + t384;
                                    f32 t387 = m625 + t385;
                                    f32 t388 = (v272 >= 0.0f) ? v265 : v268;
                                    f32 t389 = m634 + t388;
                                    [[gnu::nodebug]] f32 t390 = v271 * t387;
                                    [[gnu::nodebug]] f32 t391 = __builtin_elementwise_fma(v270, t386, t390);
                                    f32 v273 = At<f32>((void*)l75, 0x0);
                                    [[gnu::nodebug]] f32 t392 = __builtin_elementwise_fma(v272, t389, t391);
                                    if (t392 >= v273) {
                                        m691 = l76;
                                        break;
                                    } else {
                                        goto tail84;
                                    }
                                }
                                tail84:;
                                {
                                    u32 t393 = (u32)((u32)l77 >> 1);
                                    u32 t394 = (u32)(((u64)((u64)l78 + 0x1) >= (u64)v261) ? 1 : 0);
                                    if ((u64)v261 != (u64)((u64)l78 + 0x1)) {
                                        u64 nl75 = (u64)((u64)l75 + 0x10);
                                        u64 nl76 = (u64)t394;
                                        u64 nl77 = (u64)t393;
                                        u64 nl78 = (u64)((u64)l78 + 0x1);
                                        l75 = nl75;
                                        l76 = nl76;
                                        l77 = nl77;
                                        l78 = nl78;
                                        continue;
                                    } else {
                                        m691 = (u64)t394;
                                        break;
                                    }
                                }
                            }
                            if ((((u32)m691 >> 0) & 1) != 0) {
                                goto tail0;
                            } else {
                                f32 v274 = At<f32>(frame, 0x1C);
                                f32 v275 = At<f32>(frame, 0x20);
                                f32 v276 = At<f32>(frame, 0x24);
                                [[gnu::nodebug]] f32 t395 = v274 * 3.0f;
                                [[gnu::nodebug]] f32 t396 = v276 * 3.0f;
                                [[gnu::nodebug]] f32 t397 = v275 * 3.0f;
                                f32 t398 = v262 + t395;
                                f32 t399 = m625 + t396;
                                f32 t400 = m634 + t397;
                                At<f32>(frame, 0x28) = t398;
                                At<u64>(frame, 0x8) = m662;
                                At<u64>(frame, 0x10) = m671;
                                m694 = t397;
                                m722 = 0x0;
                                m721 = m645;
                                m707 = t399;
                                m706 = t400;
                                goto tail76;
                            }
                        }
                    }
                }
            }
            tail76:;
            {
                u64 v277 = self->mUnk30;
                u32 v278 = At<u32>((void*)v207, 0xCC);
                Fn_71003D9D9C(v207, a1, (u8*)v277 + 0xA4, m694);
                At<void*>(frame, 0x58) = self;
                At<void*>(frame, 0x60) = G_71012541C8;
                At<u64>(frame, 0x68) = 0x0;
                At<u64>(frame, 0x70) = 0x0;
                Floats4f r39 = Fn_71006F6EC8((u8*)v207 + 0x108);
                Floats4f r40 = Fn_71006F718C((u8*)v207 + 0x108, (frame + 0x58), r39.f0, r39.f1, r39.f2, r39.f3);
                u32 m726;
                [[gnu::nodebug]] f32 m725;
                [[gnu::nodebug]] f32 m728;
                if (!(((m722 >> 0) & 1) == 0)) {
                    m726 = 0x0;
                    m725 = r40.f0;
                    goto tail87;
                }
                {
                    f32 v279 = At<f32>(frame, 0x1C);
                    At<u64>((void*)v207, 0x1D0) = m721;
                    At<f32>((void*)v207, 0x1EC) = m707;
                    u64 v280 = At<u64>(frame, 0x8);
                    u32 v281 = (u32)At<u8>((void*)v207, 0x200);
                    At<f32>((void*)v207, 0x1FC) = m706;
                    At<u64>((void*)v207, 0x1E0) = v280;
                    u64 v282 = At<u64>(frame, 0x10);
                    At<f32>((void*)v207, 0x1D8) = v279;
                    f32 v283 = At<f32>(frame, 0x28);
                    At<u64>((void*)v207, 0x1F0) = v282;
                    At<f32>((void*)v207, 0x1DC) = v283;
                    f32 v284 = At<f32>(frame, 0x24);
                    At<f32>((void*)v207, 0x1E8) = v284;
                    f32 v285 = At<f32>(frame, 0x20);
                    At<f32>((void*)v207, 0x1F8) = v285;
                    if (!(v281 != 0)) {
                        m726 = 0x1;
                        m725 = v285;
                        goto tail87;
                    }
                    m728 = v285;
                    goto tail88;
                }
                tail87:;
                {
                    At<u8>((void*)v207, 0x200) = (u8)m726;
                    m728 = m725;
                }
                tail88:;
                u32 v286 = At<u32>((void*)v207, 0xCC);
                u64 v287 = At<u64>(G_7101822E08, 0);
                void* m733;
                u64 m731;
                u32 m732;
                if (((v286 >> 31) & 1) == 0) {
                    u64 v288 = At<u64>((void*)v207, 0xA8);  // cold
                    u64 t401 = (u64)(v288 + ((u64)v286 << 4));  // cold
                    u64 v289 = At<u64>((void*)t401, 0x0);  // cold
                    u64 v290 = At<u64>((void*)t401, 0x8);  // cold
                    u32 t402 = (u32)((v289 == 0x0ull) ? 1 : 0);  // cold
                    m733 = (u8*)v290 + 0x8;  // cold
                    m731 = v290;  // cold
                    m732 = t402;  // cold
                } else {
                    m733 = (u8*)v287 + 0x8;
                    m731 = v287;
                    m732 = 0x1;
                }
                __atomic_add_fetch((u32*)((u8*)m733), 0x1u, __ATOMIC_ACQ_REL);
                u32 m738;
                u32 t408 = __atomic_sub_fetch((u32*)((u8*)m731 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m738 = t408;
                [[gnu::nodebug]] f32 m769;
                [[gnu::nodebug]] f32 m770;
                [[gnu::nodebug]] f32 m771;
                [[gnu::nodebug]] f32 m772;
                [[gnu::nodebug]] f32 m739;
                [[gnu::nodebug]] f32 m740;
                [[gnu::nodebug]] f32 m741;
                [[gnu::nodebug]] f32 m742;
                if ((s32)m738 <= (s32)0x0u) {
                    u64 v291 = At<u64>((void*)m731, 0x0);  // cold
                    u64 v292 = At<u64>((void*)v291, 0x8);  // cold
                    Floats4f r41 = ((Floats4f (*)(u64, f32))v292)(m731, JUNK_S(0));  // cold
                    if (((m732 >> 0) & 1) == 0) {  // cold
                        goto tail89;  // cold
                    }
                    m739 = r41.f0;  // cold
                    m740 = r41.f1;  // cold
                    m741 = r41.f2;  // cold
                    m742 = r41.f3;  // cold
                } else {
                    if (!(((m732 >> 0) & 1) != 0)) {
                        goto tail89;
                    }
                    m739 = m728;
                    m740 = r40.f1;
                    m741 = r40.f2;
                    m742 = r40.f3;
                }
                m769 = m739;
                m770 = m740;
                m771 = m741;
                m772 = m742;
                goto tail90;
                tail89:;
                {
                    u64 v293 = At<u64>((void*)v207, 0xA8);
                    At<u8>((void*)v207, 0x237) = 0x1;
                    u32 v294 = At<u32>((void*)v207, 0xCC);
                    u64 t411 = (u64)(v293 + ((u64)v294 << 4));
                    u64 v295 = At<u64>((void*)t411, 0x0);
                    u64 v296 = At<u64>((void*)t411, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v297 = At<u64>((void*)v295, 0x0);
                    u64 v298 = At<u64>((void*)v297, 0x30);
                    Floats4f r42 = ((Floats4f (*)(u64, void*, f32))v298)(v295, a1, 0.0f);
                    u32 m759;
                    u32 t417 = __atomic_sub_fetch((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m759 = t417;
                    [[gnu::nodebug]] f32 m761;
                    [[gnu::nodebug]] f32 m762;
                    [[gnu::nodebug]] f32 m763;
                    [[gnu::nodebug]] f32 m764;
                    if ((s32)m759 <= (s32)0x0u) {
                        u64 v299 = At<u64>((void*)v296, 0x0);  // cold
                        u64 v300 = At<u64>((void*)v299, 0x8);  // cold
                        Floats4f r43 = ((Floats4f (*)(u64))v300)(v296);  // cold
                        m761 = r43.f0;  // cold
                        m762 = r43.f1;  // cold
                        m763 = r43.f2;  // cold
                        m764 = r43.f3;  // cold
                    } else {
                        m761 = r42.f0;
                        m762 = r42.f1;
                        m763 = r42.f2;
                        m764 = r42.f3;
                    }
                    At<u8>((void*)v207, 0x237) = 0x0;
                    m769 = m761;
                    m770 = m762;
                    m771 = m763;
                    m772 = m764;
                }
                tail90:;
                u32 v301 = At<u32>((void*)v207, 0x108);
                u32 t420 = (u32)(v301 - 0x1u);
                At<u32>((void*)v207, 0x108) = t420;
                u32 v302 = (u32)At<u8>((void*)v207, 0x10C);
                void* m780;
                if (v302 != 0) {
                    m780 = (u8*)v207 + 0x1B8;  // cold
                } else {
                    m780 = (u8*)v207 + 0x110;
                }
                u32 v303 = At<u32>((void*)m780, 0x0);
                u32 t421 = (u32)(v303 - 0x1u);
                At<u32>((void*)m780, 0x0) = t421;
                At<u8>((void*)v207, 0x200) = 0x0;
                u32 v304 = (u32)At<u8>((void*)v207, 0x23A);
                [[gnu::nodebug]] f32 m825;
                [[gnu::nodebug]] f32 m826;
                [[gnu::nodebug]] f32 m827;
                [[gnu::nodebug]] f32 m828;
                if (v304 != 0) {
                    goto tail91;
                }
                {
                    u32 v305 = (u32)At<u8>((void*)v207, 0xEC);
                    if (!(v305 != 0)) {
                        goto tail91;
                    }
                    At<u8>(frame, 0x3C) = 0x1;
                    u64 v306 = At<u64>((void*)v207, 0xE0);
                    At<u64>(frame, 0x30) = v306;
                    u32 v307 = At<u32>((void*)v207, 0xE8);
                    At<u32>(frame, 0x38) = v307;
                    m825 = m769;
                    m826 = m770;
                    m827 = m771;
                    m828 = m772;
                    goto tail92;
                }
                tail91:;
                {
                    u32 v308 = At<u32>((void*)v207, 0xCC);
                    u64 m796;
                    u64 m805;
                    [[gnu::nodebug]] f32 m801;
                    [[gnu::nodebug]] f32 m802;
                    [[gnu::nodebug]] f32 m803;
                    [[gnu::nodebug]] f32 m804;
                    if (!(((v308 >> 31) & 1) == 0)) {
                        __atomic_add_fetch((u32*)((u8*)v287 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m796 = v287;
                        goto tail93;
                    }
                    {
                        u64 v309 = At<u64>((void*)v207, 0xA8);
                        u64 t422 = (u64)(v309 + ((u64)v308 << 4));
                        u64 v310 = At<u64>((void*)t422, 0x0);
                        u64 v311 = At<u64>((void*)t422, 0x8);
                        At<u64>(frame, 0x28) = v311;
                        __atomic_add_fetch((u32*)((u8*)v311 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if (v310 == 0) {
                            u64 v312 = At<u64>(frame, 0x28);
                            m796 = v312;
                            goto tail93;
                        }
                        u32 v313 = At<u32>((void*)v207, 0xCC);
                        u64 v314 = At<u64>((void*)v207, 0xA8);
                        u64 t427 = (u64)(v314 + ((u64)v313 << 4));
                        u64 v315 = At<u64>((void*)t427, 0x0);
                        u64 v316 = At<u64>((void*)t427, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v316 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v317 = At<u64>((void*)v315, 0x0);
                        u64 v318 = At<u64>((void*)v317, 0x38);
                        u64 r44 = ((u64 (*)(u64, f32))v318)(v315, JUNK_S(0));
                        u32 v319 = (u32)At<u8>((void*)r44, 0xC);
                        At<u8>(frame, 0x3C) = (u8)v319;
                        if (!(v319 == 0)) {
                            u64 v320 = At<u64>((void*)r44, 0x0);
                            u32 v321 = At<u32>((void*)r44, 0x8);
                            At<u32>(frame, 0x38) = v321;
                            At<u64>(frame, 0x30) = v320;
                        }
                        u32 m788;
                        u32 t433 = __atomic_sub_fetch((u32*)((u8*)v316 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m788 = t433;
                        if ((s32)m788 <= (s32)0x0u) {
                            u64 v322 = At<u64>((void*)v316, 0x0);
                            u64 v323 = At<u64>((void*)v322, 0x8);
                            ((void (*)(u64))v323)(v316);
                        }
                        u64 v324 = At<u64>(frame, 0x28);
                        m805 = v324;
                        m801 = 0.0f;
                        m802 = 0.0f;
                        m803 = 0.0f;
                        m804 = 0.0f;
                        goto tail94;
                    }
                    tail93:;
                    {
                        At<u8>(frame, 0x3C) = 0x0;
                        m805 = m796;
                        m801 = m769;
                        m802 = m770;
                        m803 = m771;
                        m804 = m772;
                    }
                    tail94:;
                    u32 m814;
                    u32 t441 = __atomic_sub_fetch((u32*)((u8*)m805 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m814 = t441;
                    [[gnu::nodebug]] f32 m815;
                    [[gnu::nodebug]] f32 m816;
                    [[gnu::nodebug]] f32 m817;
                    [[gnu::nodebug]] f32 m818;
                    if ((s32)m814 <= (s32)0x0u) {
                        u64 v325 = At<u64>((void*)m805, 0x0);  // cold
                        u64 v326 = At<u64>((void*)v325, 0x8);  // cold
                        Floats4f r46 = ((Floats4f (*)(u64, f32))v326)(m805, JUNK_S(0));  // cold
                        m815 = r46.f0;  // cold
                        m816 = r46.f1;  // cold
                        m817 = r46.f2;  // cold
                        m818 = r46.f3;  // cold
                    } else {
                        m815 = m801;
                        m816 = m802;
                        m817 = m803;
                        m818 = m804;
                    }
                    m825 = m815;
                    m826 = m816;
                    m827 = m817;
                    m828 = m818;
                }
                tail92:;
                u32 v327 = At<u32>((void*)v207, 0xA0);
                if (!((s32)v327 <= (s32)v278)) {
                    if (((v278 >> 31) & 1) != 0) {
                        Floats4f r47 = Fn_71003DE408(v207, a1, m825, m826, m827, m828);  // cold
                        At<u32>((void*)v207, 0xCC) = 0xFFFFFFFF;  // cold
                        Fn_71003DE31C(v207, r47.f0, r47.f1, r47.f2, r47.f3);  // cold
                    } else {
                        u32 v328 = At<u32>((void*)v207, 0xCC);
                        void* m839;
                        u64 m837;
                        u64 m838;
                        if (((v328 >> 31) & 1) == 0) {
                            u64 v329 = At<u64>((void*)v207, 0xA8);  // cold
                            u64 t444 = (u64)(v329 + ((u64)v328 << 4));  // cold
                            u64 v330 = At<u64>((void*)t444, 0x0);  // cold
                            u64 v331 = At<u64>((void*)t444, 0x8);  // cold
                            m839 = (u8*)v331 + 0x8;  // cold
                            m837 = v331;  // cold
                            m838 = v330;  // cold
                        } else {
                            m839 = (u8*)v287 + 0x8;
                            m837 = v287;
                            m838 = 0x0;
                        }
                        __atomic_add_fetch((u32*)((u8*)m839), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v332 = At<u64>((void*)v207, 0xA8);
                        u64 t450 = (u64)&((Elem10*)((u8*)v332))[v278];
                        u64 v333 = At<u64>((void*)t450, 0x0);
                        u32 m844;
                        u32 t452 = __atomic_sub_fetch((u32*)((u8*)m837 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m844 = t452;
                        [[gnu::nodebug]] f32 m845;
                        [[gnu::nodebug]] f32 m846;
                        [[gnu::nodebug]] f32 m847;
                        [[gnu::nodebug]] f32 m848;
                        if ((s32)m844 <= (s32)0x0u) {
                            u64 v334 = At<u64>((void*)m837, 0x0);  // cold
                            u64 v335 = At<u64>((void*)v334, 0x8);  // cold
                            Floats4f r49 = ((Floats4f (*)(u64, f32))v335)(m837, m825);  // cold
                            m845 = r49.f0;  // cold
                            m846 = r49.f1;  // cold
                            m847 = r49.f2;  // cold
                            m848 = r49.f3;  // cold
                        } else {
                            m845 = m825;
                            m846 = m826;
                            m847 = m827;
                            m848 = m828;
                        }
                        if (m838 != v333) {
                            Fn_71003DC608(v207, a1, (u64)v278, m845, m846, m847, m848);  // cold
                        }
                    }
                }
                u32 v336 = (u32)At<u8>(frame, 0x3C);
                if (v336 == 0) {
                    goto tail0;
                }
                u64 v337 = At<u64>((void*)v1, 0x38);
                new ((frame + 0x58)) Result(Fn_LookAt12CDEC((frame + 0x30), (u8*)v337 + 0x3C, G_71013BFA88, 1.9073486328125e-06f));
                f32 v338 = At<f32>(frame, 0x60);
                u32 t455 = __builtin_bit_cast(u32, v338);
                if (!((u32)(0x7F800000u & (u32)~t455) == 0)) {
                    f32 v339 = At<f32>(frame, 0x80);
                    u32 t456 = __builtin_bit_cast(u32, v339);
                    if (!((u32)(0x7F800000u & (u32)~t456) == 0)) {
                        f32 v340 = At<f32>(G_71013BE960, 0);
                        [[gnu::nodebug]] f32 t457 = __builtin_elementwise_fma(v338, v338, 0.0f);
                        [[gnu::nodebug]] f32 t458 = __builtin_elementwise_fma(v339, v339, t457);
                        if (!(!(t458 >= v340))) {
                            At<u32>(frame, 0x5C) = 0x0;
                            At<u32>(frame, 0x7C) = 0x0;
                            v4f t459 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v339, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t460 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v338, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            [[gnu::nodebug]] v4f t461 = vcombine_f32(vmul_f32(vget_low_f32(t459), vget_low_f32(t459)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t462 = vcombine_f32(vmul_f32(vget_low_f32(t460), vget_low_f32(t460)), vdup_n_f32(0));
                            v4f t463 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t459), 0), vreinterpretq_u64_f32(t460), 1));
                            v4f t464 = vcombine_f32(vget_low_f32(vaddq_f32(t461, t462)), vdup_n_f32(0));
                            v4f t465 = vcombine_f32(vpadd_f32(vget_low_f32(t464), vget_low_f32(t464)), vdup_n_f32(0));
                            v4f t466 = vcombine_f32(vrsqrte_f32(vget_low_f32(t465)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t467 = vcombine_f32(vmul_f32(vget_low_f32(t466), vget_low_f32(t466)), vdup_n_f32(0));
                            v4f t468 = vcombine_f32(vrsqrts_f32(vget_low_f32(t465), vget_low_f32(t467)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t469 = vcombine_f32(vmul_f32(vget_low_f32(t466), vget_low_f32(t468)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t470 = vcombine_f32(vmul_f32(vget_low_f32(t469), vget_low_f32(t469)), vdup_n_f32(0));
                            v4f t471 = vcombine_f32(vrsqrts_f32(vget_low_f32(t465), vget_low_f32(t470)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t472 = vcombine_f32(vmul_f32(vget_low_f32(t469), vget_low_f32(t471)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t473 = vmulxq_laneq_f32(t463, t472, 0);
                            f32 t474 = vgetq_lane_f32(t473, 2);
                            [[gnu::nodebug]] f32 t475 = -0.0f * vgetq_lane_f32(t473, 1);
                            f32 t476 = vgetq_lane_f32(t473, 1);
                            At<f32>(frame, 0x70) = vgetq_lane_f32(t473, 1);
                            At<f32>(frame, 0x80) = vgetq_lane_f32(t473, 2);
                            [[gnu::nodebug]] f32 t477 = -0.0f * vgetq_lane_f32(t473, 0);
                            At<f32>(frame, 0x60) = vgetq_lane_f32(t473, 0);
                            At<u32>(frame, 0x6C) = 0x3F800000;
                            f32 t478 = vgetq_lane_f32(t473, 0) + t475;
                            f32 t479 = -(t474);
                            [[gnu::nodebug]] f32 t480 = __builtin_elementwise_fma(-(t474), 0.0f, -(t477));
                            f32 t481 = -(t478);
                            [[gnu::nodebug]] f32 t482 = __builtin_elementwise_fma(-(t476), 0.0f, -(t479));
                            At<f32>(frame, 0x78) = t481;
                            At<f32>(frame, 0x68) = t480;
                            At<f32>(frame, 0x58) = t482;
                        }
                    }
                }
                u64 r52 = Fn_Init46373C(self, a1, (frame + 0x58));
                if ((((u32)r52 >> 0) & 1) == 0) {
                    goto tail0;
                }
                if ((((u32)a2 >> 0) & 1) == 0) {
                    goto tail95;
                } else {
                    u64 v341 = At<u64>(a1, 0x6F0298);
                    u32 v342 = At<u32>((void*)v341, 0x18);
                    if (v342 == 0) {
                        goto tail0;
                    } else {
                        f32 v343 = At<f32>(frame, 0x64);
                        f32 v344 = At<f32>(frame, 0x74);
                        f32 v345 = At<f32>(frame, 0x84);
                        u32 v346 = (u32)At<u8>((void*)v341, 0xE0);
                        u64 m927;
                        u64 l79 = 0x0;
                        u64 l80 = (u64)((u64)v341 + 0x28);
                        u64 l81 = (u64)v346;
                        u64 l82 = 0x0;
                        for (;;) {
                            if ((((u32)l81 >> 0) & 1) == 0) {
                                goto tail96;
                            } else {
                                f32 v347 = At<f32>((void*)l80, -0xC);
                                f32 v348 = At<f32>((void*)l80, -0x8);
                                f32 v349 = At<f32>((void*)l80, -0x4);
                                f32 t483 = (v347 >= 0.0f) ? v4 : v7;
                                f32 t484 = (v348 >= 0.0f) ? v5 : v8;
                                f32 t485 = v343 + t483;
                                f32 t486 = v344 + t484;
                                f32 t487 = (v349 >= 0.0f) ? v6 : v9;
                                f32 t488 = v345 + t487;
                                [[gnu::nodebug]] f32 t489 = v348 * t486;
                                [[gnu::nodebug]] f32 t490 = __builtin_elementwise_fma(v347, t485, t489);
                                f32 v350 = At<f32>((void*)l80, 0x0);
                                [[gnu::nodebug]] f32 t491 = __builtin_elementwise_fma(v349, t488, t490);
                                if (t491 >= v350) {
                                    m927 = l79;
                                    break;
                                } else {
                                    goto tail96;
                                }
                            }
                            tail96:;
                            {
                                u32 t492 = (u32)((u32)l81 >> 1);
                                u32 t493 = (u32)(((u64)((u64)l82 + 0x1) >= (u64)v342) ? 1 : 0);
                                if ((u64)v342 != (u64)((u64)l82 + 0x1)) {
                                    u64 nl79 = (u64)t493;
                                    u64 nl80 = (u64)((u64)l80 + 0x10);
                                    u64 nl81 = (u64)t492;
                                    u64 nl82 = (u64)((u64)l82 + 0x1);
                                    l79 = nl79;
                                    l80 = nl80;
                                    l81 = nl81;
                                    l82 = nl82;
                                    continue;
                                } else {
                                    m927 = (u64)t493;
                                    break;
                                }
                            }
                        }
                        if ((((u32)m927 >> 0) & 1) == 0) {
                            goto tail95;
                        } else {
                            goto tail0;
                        }
                    }
                }
                tail95:;
                {
                    Fn_InitCD5054(self, a1, (frame + 0x58), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    f32 v351 = At<f32>(frame, 0x64);
                    f32 v352 = At<f32>(frame, 0x74);
                    At<f32>(frame, 0x4C) = v351;
                    At<f32>(frame, 0x50) = v352;
                    f32 v353 = At<f32>(frame, 0x84);
                    u32 v354 = At<u32>((void*)v207, 0xCC);
                    At<f32>(frame, 0x54) = v353;
                    void* m944;
                    u64 m943;
                    u32 m942;
                    if (((v354 >> 31) & 1) == 0) {
                        u64 v355 = At<u64>((void*)v207, 0xA8);  // cold
                        u64 t494 = (u64)(v355 + ((u64)v354 << 4));  // cold
                        u64 v356 = At<u64>((void*)t494, 0x0);  // cold
                        u64 v357 = At<u64>((void*)t494, 0x8);  // cold
                        u32 t495 = (u32)((v356 == 0x0ull) ? 1 : 0);  // cold
                        m944 = (u8*)v357 + 0x8;  // cold
                        m943 = v357;  // cold
                        m942 = t495;  // cold
                    } else {
                        m944 = (u8*)v287 + 0x8;
                        m943 = v287;
                        m942 = 0x1;
                    }
                    __atomic_add_fetch((u32*)((u8*)m944), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m949;
                    u32 t501 = __atomic_sub_fetch((u32*)((u8*)m943 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m949 = t501;
                    if ((s32)m949 <= (s32)0x0u) {
                        u64 v358 = At<u64>((void*)m943, 0x0);  // cold
                        u64 v359 = At<u64>((void*)v358, 0x8);  // cold
                        ((void (*)(u64, f32, f32, f32))v359)(m943, v351, v352, v353);  // cold
                        if (((m942 >> 0) & 1) == 0) {  // cold
                            goto tail99;  // cold
                        }
                    } else {
                        if (!(((m942 >> 0) & 1) != 0)) {
                            goto tail99;
                        }
                    }
                    goto tail100;
                    tail99:;
                    {
                        u32 v360 = At<u32>((void*)v207, 0xCC);
                        u64 v361 = At<u64>((void*)v207, 0xA8);
                        u64 t504 = (u64)(v361 + ((u64)v360 << 4));
                        u64 v362 = At<u64>((void*)t504, 0x0);
                        u64 v363 = At<u64>((void*)t504, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v363 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v364 = At<u64>((void*)v362, 0x0);
                        u64 v365 = At<u64>((void*)v364, 0x48);
                        ((void (*)(u64, void*, void*, f32, f32, f32))v365)(v362, a1, (frame + 0x4C), JUNK_S(0), JUNK_S(1), JUNK_S(2));
                        u32 m970;
                        u32 t510 = __atomic_sub_fetch((u32*)((u8*)v363 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m970 = t510;
                        if ((s32)m970 <= (s32)0x0u) {
                            u64 v366 = At<u64>((void*)v363, 0x0);  // cold
                            u64 v367 = At<u64>((void*)v366, 0x8);  // cold
                            ((void (*)(u64))v367)(v363);  // cold
                        }
                    }
                    tail100:;
                }
            }
        }
        tail75:;
        m1106 = 0x1;
        goto tail101;
    }
    tail0:;
    {
        m1106 = 0x0;
    }
    tail101:;
    return m1106;
}

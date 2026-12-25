// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
u64 Fn_7100D9D6E8(void*, void*, f32) __asm__("Fn_7100D9D6E8");
Result Fn_InitD9D238(void*) __asm__("_Z10InitD9D238P9ObjD9D238");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDBECCC {
 u8 mPad0[0x8];
 u32 mUnk08;  // 0x08
 u8 mPadC[0x4];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
};

u64 InitDBECCC(ObjDBECCC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100DBECCC
u64 InitDBECCC(ObjDBECCC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x220];
    u64 v0 = (u64)(s32)self->mUnk18;
    At<u32>(frame, 0x130) = 0x0;
    u64 m99;
    u64 m90;
    u64 m93;
    void* m95;
    u64 m92;
    if ((u32)v0 == 0) {
        m99 = 0x0;
        m90 = (u64)(u64)self;
        m93 = 0x0;
        m95 = a1;
        m92 = 0x0;
    } else {
        u64 t0 = (u64)(v0 << 4);
        u64 m77;
        u64 m71;
        u64 m74;
        void* m75;
        u64 m73;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f3;
        u64 l3 = (u64)(u64)self;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        u64 l6 = t0;
        u64 l7 = (u64)((u64)self + 0x20);
        u64 l8 = 0x0;
        for (;;) {
            u64 v1 = At<u64>((void*)l7, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x68);
            u64 m55;
            u64 m57;
            u64 m58;
            u64 m60;
            void* m59;
            if (v2 == 0) {
                m55 = v2;
                m57 = l4;
                m58 = l5;
                m60 = l8;
                m59 = a1;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x10);
                u64 r0 = ((u64 (*)(u64))v4)(v2);
                u64 m41;
                u64 m44;
                void* m43;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    m41 = r0;
                    m44 = l8;
                    m43 = a1;
                } else {
                    u64 v5 = At<u64>((void*)v1, 0x68);
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x18);
                    u64 r1 = ((u64 (*)(u64))v7)(v5);
                    u64 m30;
                    void* m29;
                    if (r1 == 0) {
                        m30 = l8;
                        m29 = a1;
                    } else {
                        u64 v8 = At<u64>((void*)l7, 0x0);
                        f32 v9 = At<f32>(a1, 0x0);
                        f32 v10 = At<f32>(a1, 0x4);
                        f32 v11 = At<f32>((void*)v8, 0x198);
                        f32 v12 = At<f32>((void*)v8, 0x184);
                        f32 v13 = At<f32>((void*)v8, 0x194);
                        f32 t1 = v11 + 0.0f;
                        f32 v14 = At<f32>((void*)v8, 0x174);
                        f32 t2 = v10 - v12;
                        f32 v15 = At<f32>((void*)v8, 0x178);
                        f32 v16 = At<f32>((void*)v8, 0x188);
                        f32 t3 = v9 - v14;
                        f32 v17 = At<f32>(a1, 0x8);
                        f32 t4 = t2 * v15;
                        f32 t5 = v17 - v13;
                        f32 v18 = At<f32>((void*)v8, 0x168);
                        f32 t6 = __builtin_elementwise_fma(v18, t3, t4);
                        f32 t7 = __builtin_elementwise_fma(v16, t5, t6);
                        f32 t8 = __builtin_fabsf(t7);
                        f32 t9 = t8 - t1;
                        u64 m18;
                        if (t9 > 0.0f) {
                            m18 = l8;
                        } else {
                            f32 v19 = At<f32>((void*)v8, 0x16C);
                            f32 v20 = At<f32>((void*)v8, 0x17C);
                            f32 t10 = t2 * v20;
                            f32 v21 = At<f32>((void*)v8, 0x18C);
                            f32 t11 = __builtin_elementwise_fma(v19, t3, t10);
                            f32 v22 = At<f32>((void*)v8, 0x19C);
                            f32 t12 = v22 + 0.0f;
                            f32 t13 = __builtin_elementwise_fma(v21, t5, t11);
                            f32 t14 = __builtin_fabsf(t13);
                            f32 t15 = t14 - t12;
                            u64 m9;
                            if (t15 > 0.0f) {
                                m9 = l8;
                            } else {
                                f32 v23 = At<f32>((void*)v8, 0x170);
                                f32 v24 = At<f32>((void*)v8, 0x180);
                                f32 t16 = t2 * v24;
                                f32 v25 = At<f32>((void*)v8, 0x190);
                                f32 t17 = __builtin_elementwise_fma(v23, t3, t16);
                                f32 v26 = At<f32>((void*)v8, 0x1A0);
                                f32 t18 = v26 + 0.0f;
                                f32 t19 = __builtin_elementwise_fma(v25, t5, t17);
                                f32 t20 = __builtin_fabsf(t19);
                                f32 t21 = t20 - t18;
                                u64 m0;
                                if (t21 > 0.0f) {
                                    m0 = l8;
                                } else {
                                    u64 t22 = (u64)((u64)(u64)((frame + 0x138)) + ((u64)(s32)(u32)l8 << 4));
                                    At<u32>((void*)t22, 0x8) = 0x0;
                                    At<u64>((void*)t22, 0x0) = v8;
                                    u32 v27 = At<u32>(frame, 0x130);
                                    u32 t23 = (u32)(v27 + 0x1u);
                                    At<u32>(frame, 0x130) = t23;
                                    m0 = (u64)t23;
                                }
                                m9 = m0;
                            }
                            m18 = m9;
                        }
                        m30 = m18;
                        m29 = a1;
                    }
                    m41 = r1;
                    m44 = m30;
                    m43 = m29;
                }
                m55 = m41;
                m57 = 0x0;
                m58 = 0x0;
                m60 = m44;
                m59 = m43;
            }
            u64 t24 = (u64)(l6 - 0x10ull);
            if (l6 != 0x10ull) {
                u64 nl3 = m55;
                u64 nl4 = m57;
                u64 nl5 = m58;
                u64 nl6 = t24;
                u64 nl7 = (u64)((u64)l7 + 0x10);
                u64 nl8 = m60;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m77 = m60;
                m71 = m55;
                m74 = m58;
                m75 = m59;
                m73 = m57;
                break;
            }
        }
        m99 = m77;
        m90 = m71;
        m93 = m74;
        m95 = m75;
        m92 = m73;
    }
    u64 v28 = (u64)(s32)self->mUnk08;
    At<u32>(frame, 0xE8) = 0x0;
    u64 m324;
    u64 m331;
    u64 m341;
    u64 m323;
    u32 m342;
    u64 m330;
    u64 m321;
    if ((u32)v28 == 0) {
        self->mUnk18 = 0x0;
        u64 t25 = (u64)((u64)(u64)((frame + 0x138)) + ((u64)(s32)(u32)m99 << 4));
        m324 = m92;
        m331 = (u64)(u64)(frame + 0x138);
        m341 = v28;
        m323 = t25;
        m342 = 0x0;
        m330 = (u64)(u64)(frame + 0xF0);
        m321 = m90;
    } else {
        u64 v29 = self->mUnk10;
        u64 t26 = (u64)(v29 + (v28 << 3));
        u64 m280;
        u64 l9 = m90;
        u64 l10 = m93;
        u64 l11 = v29;
        for (;;) {
            u64 v30 = At<u64>((void*)l11, 0x0);
            u64 m262;
            u64 m267;
            if (v30 == 0) {
                m262 = l9;
                m267 = l10;
            } else {
                u64 v31 = At<u64>((void*)v30, 0x68);
                u64 m244;
                u64 m249;
                if (v31 == 0) {
                    m244 = v31;
                    m249 = l10;
                } else {
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x10);
                    u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v33)(v31, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                    u64 m226;
                    u64 m231;
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        m226 = r2;
                        m231 = 0x0;
                    } else {
                        u64 v34 = At<u64>((void*)v30, 0x68);
                        u64 v35 = At<u64>((void*)v34, 0x0);
                        u64 v36 = At<u64>((void*)v35, 0x18);
                        u64 r3 = ((u64 (*)(u64))v36)(v34);
                        u64 m213;
                        if (r3 == 0) {
                            m213 = 0x0;
                        } else {
                            f32 v37 = At<f32>((void*)v30, 0x198);
                            f32 t27 = v37 + 0.0f;
                            f32 v38 = At<f32>((void*)v30, 0x174);
                            f32 v39 = At<f32>((void*)m95, 0x0);
                            f32 v40 = At<f32>((void*)m95, 0x4);
                            f32 v41 = At<f32>((void*)v30, 0x184);
                            f32 v42 = At<f32>((void*)v30, 0x194);
                            f32 t28 = v40 - v41;
                            f32 v43 = At<f32>((void*)v30, 0x178);
                            f32 t29 = v39 - v38;
                            f32 v44 = At<f32>((void*)m95, 0x8);
                            f32 v45 = At<f32>((void*)v30, 0x188);
                            f32 t30 = t28 * v43;
                            f32 t31 = v44 - v42;
                            f32 v46 = At<f32>((void*)v30, 0x168);
                            f32 t32 = __builtin_elementwise_fma(v46, t29, t30);
                            [[gnu::nodebug]] f32 t33 = __builtin_elementwise_fma(v45, t31, t32);
                            f32 t34 = __builtin_fabsf(t33);
                            f32 t35 = t34 - t27;
                            u64 m197;
                            if (t35 > 0.0f) {
                                m197 = 0x0;
                            } else {
                                f32 v47 = At<f32>((void*)v30, 0x16C);
                                f32 v48 = At<f32>((void*)v30, 0x17C);
                                f32 t36 = t28 * v48;
                                f32 v49 = At<f32>((void*)v30, 0x18C);
                                f32 t37 = __builtin_elementwise_fma(v47, t29, t36);
                                f32 v50 = At<f32>((void*)v30, 0x19C);
                                f32 t38 = v50 + 0.0f;
                                f32 t39 = __builtin_elementwise_fma(v49, t31, t37);
                                f32 t40 = __builtin_fabsf(t39);
                                f32 t41 = t40 - t38;
                                u64 m183;
                                if (t41 > 0.0f) {
                                    m183 = 0x0;
                                } else {
                                    f32 v51 = At<f32>((void*)v30, 0x170);
                                    f32 v52 = At<f32>((void*)v30, 0x180);
                                    f32 t42 = t28 * v52;
                                    f32 v53 = At<f32>((void*)v30, 0x190);
                                    f32 t43 = __builtin_elementwise_fma(v51, t29, t42);
                                    f32 v54 = At<f32>((void*)v30, 0x1A0);
                                    f32 t44 = v54 + 0.0f;
                                    f32 t45 = __builtin_elementwise_fma(v53, t31, t43);
                                    f32 t46 = __builtin_fabsf(t45);
                                    f32 t47 = t46 - t44;
                                    u64 m169;
                                    if (t47 > 0.0f) {
                                        m169 = 0x0;
                                    } else {
                                        u64 v55 = (u64)(s32)At<u32>(frame, 0x130);
                                        u64 m161;
                                        if ((u32)v55 == 0) {
                                            goto tail0;
                                        }
                                        {
                                            u64 t48 = (u64)(v55 << 4);
                                            u64 l12 = t48;
                                            u64 l13 = (u64)(u64)(frame + 0x138);
                                            for (;;) {
                                                u64 v56 = At<u64>((void*)l13, 0x0);
                                                if ((u8*)v56 == (u8*)v30) {
                                                    break;
                                                } else {
                                                    u64 t49 = (u64)(l12 - 0x10ull);
                                                    if (l12 != 0x10ull) {
                                                        u64 nl12 = t49;
                                                        u64 nl13 = (u64)((u64)l13 + 0x10);
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    } else {
                                                        goto tail0;
                                                    }
                                                }
                                            }
                                            m161 = 0x0;
                                            goto tail1;
                                        }
                                        tail0:;
                                        {
                                            u32 v57 = At<u32>(frame, 0xE8);
                                            u32 m133;
                                            u32 m132;
                                            u64 m153;
                                            if (v57 != 0x4u) {
                                                u32 v58 = At<u32>((void*)v30, 0x124);
                                                if (!(v58 == 0x80000000u)) {
                                                    if ((s32)v57 >= (s32)0x1u) {
                                                        m133 = v57;
                                                        m132 = v58;
                                                        goto tail2;
                                                    }
                                                    u64 t50 = (u64)((u64)(u64)((frame + 0xF0)) + ((u64)(s32)v57 << 4));
                                                    if (!(((u64)(u64)((frame + 0xF0)) <= (u64)(u64)((frame + 0xF0))) ? t50 < (u64)(u64)((frame + 0xF0)) : 1)) {
                                                        if (!(t50 == (u64)(u64)((frame + 0xF0)))) {
                                                            u64 l14 = t50;
                                                            u64 l15 = t50;
                                                            for (;;) {
                                                                u64 v59 = At<u64>((void*)l14, -0x10);
                                                                u64 v60 = At<u64>((void*)l15, -0x8);
                                                                At<u64>((void*)l15, 0x0) = v59;
                                                                At<u64>((void*)l15, 0x8) = v60;
                                                                if ((u64)((u64)l14 - 0x10) != (u64)(u64)((frame + 0xF0))) {
                                                                    u64 nl14 = (u64)((u64)l14 - 0x10);
                                                                    u64 nl15 = (u64)((u64)l14 - 0x10);
                                                                    l14 = nl14;
                                                                    l15 = nl15;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        At<u64>(frame, 0xF0) = v30;
                                                        u32 v61 = At<u32>(frame, 0xE8);
                                                        At<u32>(frame, 0xF8) = 0x0;
                                                        u32 t51 = (u32)(v61 + 0x1u);
                                                        At<u32>(frame, 0xE8) = t51;
                                                    }
                                                }
                                            } else {
                                                u64 v62 = At<u64>(frame, 0x120);
                                                u32 v63 = At<u32>((void*)v30, 0x124);
                                                u32 v64 = At<u32>((void*)v62, 0x124);
                                                if (!((s32)v63 <= (s32)v64)) {
                                                    At<u32>(frame, 0xE8) = 0x3;
                                                    m133 = 0x3;
                                                    m132 = v63;
                                                    goto tail2;
                                                }
                                            }
                                            m153 = 0x0;
                                            goto tail3;
                                            tail2:;
                                            {
                                                u64 m139;
                                                void* m136;
                                                u64 l16 = (u64)m133;
                                                u64 l17 = 0x0;
                                                u64 l18 = (u64)(u64)(frame + 0xF0);
                                                for (;;) {
                                                    u64 t52 = (u64)(l16 >> 1);
                                                    u64 t53 = (u64)(l18 + (t52 << 4));
                                                    u64 t54 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                                                    u64 v65 = At<u64>((void*)t53, 0x0);
                                                    u64 t55 = (u64)(l16 + t54);
                                                    u32 v66 = At<u32>((void*)v65, 0x124);
                                                    u64 t56 = (u64)(((s32)v66 > (s32)m132) ? t55 : t52);
                                                    u64 t57 = (u64)(((s32)v66 > (s32)m132) ? (u64)((u64)t53 + 0x10) : l18);
                                                    if ((s64)t56 <= (s64)0x0ull) {
                                                        m139 = t57;
                                                        m136 = (u8*)t53 + 0x10;
                                                        break;
                                                    } else {
                                                        u64 nl16 = t56;
                                                        u64 nl17 = t52;
                                                        u64 nl18 = t57;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        l18 = nl18;
                                                        continue;
                                                    }
                                                }
                                                u64 t58 = (u64)((u64)(u64)((frame + 0xF0)) + ((u64)(s32)m133 << 4));
                                                if (!(((u64)(u64)((frame + 0xF0)) <= m139) ? t58 < m139 : 1)) {
                                                    if (!((u8*)m139 == (u8*)t58)) {
                                                        u64 l19 = t58;
                                                        u64 l20 = t58;
                                                        for (;;) {
                                                            u64 v67 = At<u64>((void*)l19, -0x10);
                                                            u64 v68 = At<u64>((void*)l20, -0x8);
                                                            At<u64>((void*)l20, 0x0) = v67;
                                                            At<u64>((void*)l20, 0x8) = v68;
                                                            if ((u64)((u64)l19 - 0x10) != m139) {
                                                                u64 nl19 = (u64)((u64)l19 - 0x10);
                                                                u64 nl20 = (u64)((u64)l19 - 0x10);
                                                                l19 = nl19;
                                                                l20 = nl20;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    At<u64>((void*)m139, 0x0) = v30;
                                                    u32 v69 = At<u32>(frame, 0xE8);
                                                    At<u32>((void*)m139, 0x8) = 0x0;
                                                    u32 t59 = (u32)(v69 + 0x1u);
                                                    At<u32>(frame, 0xE8) = t59;
                                                }
                                                m153 = (u64)(u64)m136;
                                            }
                                            tail3:;
                                            m161 = m153;
                                        }
                                        tail1:;
                                        m169 = m161;
                                    }
                                    m183 = m169;
                                }
                                m197 = m183;
                            }
                            m213 = m197;
                        }
                        m226 = r3;
                        m231 = m213;
                    }
                    m244 = m226;
                    m249 = m231;
                }
                m262 = m244;
                m267 = m249;
            }
            if ((u8*)((u64)l11 + 0x8) != (u8*)t26) {
                u64 nl9 = m262;
                u64 nl10 = m267;
                u64 nl11 = (u64)((u64)l11 + 0x8);
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m280 = m262;
                break;
            }
        }
        u64 v70 = (u64)(s32)At<u32>(frame, 0x130);
        self->mUnk18 = 0x0;
        u32 v71 = At<u32>(frame, 0xE8);
        u64 t60 = (u64)((u64)(u64)((frame + 0x138)) + (v70 << 4));
        u64 m306;
        u64 m310;
        u32 m311;
        u64 m309;
        u64 m300;
        u64 m304;
        u32 m305;
        u64 m303;
        if (((u32)v70 == 0) || (v71 == 0)) {
            m306 = v70;
            m310 = (u64)(u64)(frame + 0x138);
            m311 = 0x0;
            m309 = (u64)(u64)(frame + 0xF0);
        } else {
            u64 t61 = (u64)(s32)v71;
            u64 t62 = (u64)((u64)(u64)((frame + 0xF0)) + (t61 << 4));
            u64 m298;
            u32 m299;
            u64 m297;
            u64 l21 = (u64)(u64)(frame + 0xF0);
            u64 l22 = (u64)(u64)(frame + 0x138);
            u64 l23 = 0x0;
            for (;;) {
                u64 v72 = At<u64>((void*)l22, 0x0);
                u64 t63 = (u64)((u64)((u64)self + 0x20) + ((u64)(s32)(u32)l23 << 4));
                u64 v73 = At<u64>((void*)l21, 0x0);
                u32 v74 = At<u32>((void*)v72, 0x124);
                u32 v75 = At<u32>((void*)v73, 0x124);
                u64 m291;
                u64 m292;
                u64 m294;
                u64 m293;
                if ((s32)v74 >= (s32)v75) {
                    u64 v76 = At<u64>((void*)l22, 0x0);
                    u64 v77 = At<u64>((void*)l22, 0x8);
                    m291 = v76;
                    m292 = v77;
                    m294 = (u64)((u64)l22 + 0x10);
                    m293 = l21;
                } else {
                    u64 v78 = At<u64>((void*)l21, 0x0);
                    u64 v79 = At<u64>((void*)l21, 0x8);
                    m291 = v78;
                    m292 = v79;
                    m294 = l22;
                    m293 = (u64)((u64)l21 + 0x10);
                }
                At<u64>((void*)t63, 0x0) = m291;
                At<u64>((void*)t63, 0x8) = m292;
                u32 v80 = self->mUnk18;
                u32 t64 = (u32)(v80 + 0x1u);
                self->mUnk18 = t64;
                if ((((u8*)m294 == (u8*)t60) || ((u8*)m293 == (u8*)t62)) || (!((s32)v80 < (s32)0x3u))) {
                    m298 = m294;
                    m299 = t64;
                    m297 = m293;
                    break;
                } else {
                    u64 nl21 = m293;
                    u64 nl22 = m294;
                    u64 nl23 = (u64)t64;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                }
            }
            m300 = t62;
            m304 = m298;
            m305 = m299;
            m303 = m297;
            m306 = m300;
            m310 = m304;
            m311 = m305;
            m309 = m303;
        }
        m324 = m306;
        m331 = m310;
        m341 = (u64)m311;
        m323 = t60;
        m342 = v71;
        m330 = m309;
        m321 = m280;
    }
    u64 l24 = m324;
    u64 l25 = m331;
    u64 l26 = m341;
    for (;;) {
        if ((u8*)l25 != (u8*)m323) {
            if ((s32)(u32)l26 > (s32)0x3u) {
                break;
            } else {
                u64 v81 = At<u64>((void*)l25, 0x0);
                u64 v82 = At<u64>((void*)l25, 0x8);
                u64 t65 = (u64)((u64)((u64)self + 0x20) + ((u64)(s32)(u32)l26 << 4));
                At<u64>((void*)t65, 0x0) = v81;
                At<u64>((void*)t65, 0x8) = v82;
                u32 v83 = self->mUnk18;
                u32 t66 = (u32)(v83 + 0x1u);
                self->mUnk18 = t66;
                u64 nl24 = v81;
                u64 nl25 = (u64)((u64)l25 + 0x10);
                u64 nl26 = (u64)t66;
                l24 = nl24;
                l25 = nl25;
                l26 = nl26;
                continue;
            }
        } else {
            break;
        }
    }
    u64 t67 = (u64)((u64)(u64)((frame + 0xE8)) + ((u64)(s32)m342 << 4));
    u64 t68 = (u64)(t67 + 0x8ull);
    u64 m415;
    u64 m419;
    u64 m418;
    u64 l27 = l24;
    u64 l28 = m330;
    u64 l29 = l26;
    for (;;) {
        if ((u8*)l28 == (u8*)t68) {
            if ((u32)l29 == 0) {
                m415 = 0x0;
                m419 = (u64)((u64)self + 0x20);
                m418 = l29;
                break;
            } else {
                u64 t69 = (u64)(s32)(u32)l29;
                u64 t70 = (u64)((u64)((u64)self + 0x20) + (t69 << 4));
                f32 m343;
                f32 l30 = 1.0f;
                u64 l31 = (u64)((u64)self + 0x20);
                for (;;) {
                    u64 v84 = At<u64>((void*)l31, 0x0);
                    f32 v85 = At<f32>((void*)m95, 0x0);
                    f32 v86 = At<f32>((void*)m95, 0x4);
                    f32 v87 = At<f32>((void*)v84, 0x138);
                    f32 v88 = At<f32>((void*)v84, 0x158);
                    f32 v89 = At<f32>((void*)v84, 0x13C);
                    f32 t71 = v85 - v87;
                    f32 v90 = At<f32>((void*)v84, 0x148);
                    f32 t72 = v86 - v90;
                    f32 v91 = At<f32>((void*)m95, 0x8);
                    f32 t73 = v91 - v88;
                    f32 v92 = At<f32>((void*)v84, 0x12C);
                    f32 t74 = t72 * v89;
                    f32 v93 = At<f32>((void*)v84, 0x14C);
                    f32 t75 = __builtin_elementwise_fma(v92, t71, t74);
                    f32 v94 = At<f32>((void*)v84, 0x140);
                    f32 t76 = __builtin_elementwise_fma(v93, t73, t75);
                    f32 v95 = At<f32>((void*)v84, 0x130);
                    f32 t77 = t72 * v94;
                    f32 v96 = At<f32>((void*)v84, 0x150);
                    f32 t78 = __builtin_elementwise_fma(v95, t71, t77);
                    f32 v97 = At<f32>((void*)v84, 0x144);
                    [[gnu::nodebug]] f32 t79 = __builtin_elementwise_fma(v96, t73, t78);
                    f32 v98 = At<f32>((void*)v84, 0x134);
                    f32 t80 = t72 * v97;
                    f32 v99 = At<f32>((void*)v84, 0x154);
                    f32 t81 = __builtin_elementwise_fma(v98, t71, t80);
                    f32 t82 = __builtin_elementwise_fma(v99, t73, t81);
                    f32 t83 = __builtin_fabsf(t76);
                    f32 t84 = __builtin_fabsf(t79);
                    f32 v100 = At<f32>((void*)v84, 0x15C);
                    f32 v101 = At<f32>((void*)v84, 0x198);
                    f32 t85 = t83 - v100;
                    f32 t86 = v101 - v100;
                    f32 v102 = At<f32>((void*)v84, 0x19C);
                    f32 t87 = __builtin_fabsf(t82);
                    f32 t88 = t85 / t86;
                    f32 t89 = 0.0f - t88;
                    f32 t90 = (t89 >= 0.0f) ? 0.0f : t88;
                    f32 t91 = t90 + -1.0f;
                    f32 v103 = At<f32>((void*)v84, 0x160);
                    f32 t92 = (t91 >= 0.0f) ? 1.0f : t90;
                    f32 t93 = t84 - v103;
                    f32 t94 = v102 - v103;
                    f32 v104 = At<f32>((void*)v84, 0x1A0);
                    f32 t95 = t93 / t94;
                    f32 t96 = 0.0f - t95;
                    f32 t97 = (t96 >= 0.0f) ? 0.0f : t95;
                    f32 t98 = t97 + -1.0f;
                    f32 v105 = At<f32>((void*)v84, 0x164);
                    f32 t99 = (t98 >= 0.0f) ? 1.0f : t97;
                    f32 t100 = t87 - v105;
                    f32 t101 = v104 - v105;
                    f32 t102 = t100 / t101;
                    f32 t103 = 0.0f - t102;
                    f32 t104 = (t103 >= 0.0f) ? 0.0f : t102;
                    f32 t105 = t104 + -1.0f;
                    f32 t106 = t92 - t99;
                    f32 t107 = (t105 >= 0.0f) ? 1.0f : t104;
                    f32 t108 = (t106 >= 0.0f) ? t92 : t99;
                    f32 t109 = t108 - t107;
                    f32 t110 = (t109 >= 0.0f) ? t108 : t107;
                    f32 v106 = At<f32>((void*)v84, 0x128);
                    f32 t111 = 1.0f - t110;
                    f32 t112 = v106 * t111;
                    f32 t113 = l30 * t112;
                    f32 t114 = l30 - t113;
                    At<f32>((void*)l31, 0x8) = t113;
                    if ((!(t114 <= 1.1920928955078125e-07f)) ? (u8*)((u64)l31 + 0x10) != (u8*)t70 : 0) {
                        f32 nl30 = t114;
                        u64 nl31 = (u64)((u64)l31 + 0x10);
                        l30 = nl30;
                        l31 = nl31;
                        continue;
                    } else {
                        m343 = t114;
                        break;
                    }
                }
                u32 v107 = self->mUnk18;
                u32 m357;
                if ((m343 >= 1.1920928955078125e-07f) ? v107 == 0x0u : 1) {
                    m357 = v107;
                } else {
                    u64 t115 = (u64)(s32)v107;
                    u64 t116 = (u64)(t115 << 4);
                    f32 t117 = 1.0f - m343;
                    u64 l32 = t116;
                    u64 l33 = (u64)((u64)self + 0x28);
                    for (;;) {
                        f32 v108 = At<f32>((void*)l33, 0x0);
                        u64 t118 = (u64)(l32 - 0x10ull);
                        f32 t119 = v108 / t117;
                        At<f32>((void*)l33, 0x0) = t119;
                        if (l32 != 0x10ull) {
                            u64 nl32 = t118;
                            u64 nl33 = (u64)((u64)l33 + 0x10);
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v109 = self->mUnk18;
                    m357 = v109;
                }
                u64 t120 = (u64)((u64)((u64)self + 0x20) + ((u64)(s32)m357 << 4));
                u64 t121 = (u64)(s32)m357;
                u64 m364;
                if (m357 == 0) {
                    m364 = (u64)((u64)self + 0x20);
                    goto tail4;
                } else {
                    f32 v110 = G_71013BEEAC;
                    u64 t122 = (u64)(t121 << 4);
                    u64 l34 = t122;
                    u64 l35 = (u64)((u64)self + 0x20);
                    for (;;) {
                        f32 v111 = At<f32>((void*)l35, 0x8);
                        f32 t123 = __builtin_fabsf(v111);
                        if (t123 < v110) {
                            m364 = l35;
                            goto tail4;
                        } else {
                            u64 t124 = (u64)(l34 - 0x10ull);
                            if (l34 != 0x10ull) {
                                u64 nl34 = t124;
                                u64 nl35 = (u64)((u64)l35 + 0x10);
                                l34 = nl34;
                                l35 = nl35;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m415 = t121;
                    m419 = t120;
                    m418 = (u64)m357;
                    break;
                }
                tail4:;
                {
                    if (((u8*)m364 == (u8*)t120) || ((u8*)((u64)m364 + 0x10) == (u8*)t120)) {
                        m415 = t121;
                        m419 = m364;
                        m418 = (u64)m357;
                        break;
                    } else {
                        f32 v112 = G_71013BEEAC;
                        u64 m371;
                        u64 l36 = t121;
                        u64 l37 = (u64)((u64)m364 + 0x10);
                        u64 l38 = m364;
                        for (;;) {
                            f32 v113 = At<f32>((void*)l37, 0x8);
                            f32 t125 = __builtin_fabsf(v113);
                            u64 m365;
                            u64 m367;
                            if (!(t125 < v112)) {
                                u64 v114 = At<u64>((void*)l37, 0x0);
                                u32 v115 = At<u32>((void*)l37, 0x8);
                                At<u32>((void*)l38, 0x8) = v115;
                                At<u64>((void*)l38, 0x0) = v114;
                                m365 = (u64)v115;
                                m367 = (u64)((u64)l38 + 0x10);
                            } else {
                                m365 = l36;
                                m367 = l38;
                            }
                            if ((u8*)((u64)l37 + 0x10) == (u8*)t120) {
                                m371 = m367;
                                break;
                            } else {
                                u64 nl36 = m365;
                                u64 nl37 = (u64)((u64)l37 + 0x10);
                                u64 nl38 = m367;
                                l36 = nl36;
                                l37 = nl37;
                                l38 = nl38;
                                continue;
                            }
                        }
                        u32 v116 = self->mUnk18;
                        u64 t126 = (u64)(s32)v116;
                        m415 = t126;
                        m419 = m371;
                        m418 = (u64)v116;
                        break;
                    }
                }
            }
        } else {
            if ((s32)(u32)l29 >= (s32)0x4u) {
                u64 t127 = (u64)((u64)((u64)self + 0x20) + ((u64)(u32)l29 << 4));
                f32 m372;
                f32 l39 = 1.0f;
                u64 l40 = (u64)((u64)self + 0x20);
                for (;;) {
                    u64 v117 = At<u64>((void*)l40, 0x0);
                    f32 v118 = At<f32>((void*)m95, 0x0);
                    f32 v119 = At<f32>((void*)m95, 0x4);
                    f32 v120 = At<f32>((void*)v117, 0x138);
                    f32 v121 = At<f32>((void*)v117, 0x158);
                    f32 v122 = At<f32>((void*)v117, 0x13C);
                    f32 t128 = v118 - v120;
                    f32 v123 = At<f32>((void*)v117, 0x148);
                    f32 t129 = v119 - v123;
                    f32 v124 = At<f32>((void*)m95, 0x8);
                    f32 t130 = v124 - v121;
                    f32 v125 = At<f32>((void*)v117, 0x12C);
                    f32 t131 = t129 * v122;
                    f32 v126 = At<f32>((void*)v117, 0x14C);
                    f32 t132 = __builtin_elementwise_fma(v125, t128, t131);
                    f32 v127 = At<f32>((void*)v117, 0x140);
                    f32 t133 = __builtin_elementwise_fma(v126, t130, t132);
                    f32 v128 = At<f32>((void*)v117, 0x130);
                    f32 t134 = t129 * v127;
                    f32 v129 = At<f32>((void*)v117, 0x150);
                    f32 t135 = __builtin_elementwise_fma(v128, t128, t134);
                    f32 v130 = At<f32>((void*)v117, 0x144);
                    f32 t136 = __builtin_elementwise_fma(v129, t130, t135);
                    f32 v131 = At<f32>((void*)v117, 0x134);
                    f32 t137 = t129 * v130;
                    f32 v132 = At<f32>((void*)v117, 0x154);
                    f32 t138 = __builtin_elementwise_fma(v131, t128, t137);
                    f32 t139 = __builtin_elementwise_fma(v132, t130, t138);
                    f32 t140 = __builtin_fabsf(t133);
                    f32 t141 = __builtin_fabsf(t136);
                    f32 v133 = At<f32>((void*)v117, 0x15C);
                    f32 v134 = At<f32>((void*)v117, 0x198);
                    f32 t142 = t140 - v133;
                    f32 t143 = v134 - v133;
                    f32 v135 = At<f32>((void*)v117, 0x19C);
                    f32 t144 = __builtin_fabsf(t139);
                    f32 t145 = t142 / t143;
                    f32 t146 = 0.0f - t145;
                    f32 t147 = (t146 >= 0.0f) ? 0.0f : t145;
                    f32 t148 = t147 + -1.0f;
                    f32 v136 = At<f32>((void*)v117, 0x160);
                    f32 t149 = (t148 >= 0.0f) ? 1.0f : t147;
                    f32 t150 = t141 - v136;
                    f32 t151 = v135 - v136;
                    f32 v137 = At<f32>((void*)v117, 0x1A0);
                    f32 t152 = t150 / t151;
                    f32 t153 = 0.0f - t152;
                    f32 t154 = (t153 >= 0.0f) ? 0.0f : t152;
                    f32 t155 = t154 + -1.0f;
                    f32 v138 = At<f32>((void*)v117, 0x164);
                    f32 t156 = (t155 >= 0.0f) ? 1.0f : t154;
                    f32 t157 = t144 - v138;
                    f32 t158 = v137 - v138;
                    f32 t159 = t157 / t158;
                    f32 t160 = 0.0f - t159;
                    f32 t161 = (t160 >= 0.0f) ? 0.0f : t159;
                    f32 t162 = t161 + -1.0f;
                    f32 t163 = t149 - t156;
                    f32 t164 = (t162 >= 0.0f) ? 1.0f : t161;
                    f32 t165 = (t163 >= 0.0f) ? t149 : t156;
                    f32 t166 = t165 - t164;
                    f32 t167 = (t166 >= 0.0f) ? t165 : t164;
                    f32 v139 = At<f32>((void*)v117, 0x128);
                    f32 t168 = 1.0f - t167;
                    f32 t169 = v139 * t168;
                    f32 t170 = l39 * t169;
                    f32 t171 = l39 - t170;
                    At<f32>((void*)l40, 0x8) = t170;
                    if ((!(t171 <= 1.1920928955078125e-07f)) ? (u8*)((u64)l40 + 0x10) != (u8*)t127 : 0) {
                        f32 nl39 = t171;
                        u64 nl40 = (u64)((u64)l40 + 0x10);
                        l39 = nl39;
                        l40 = nl40;
                        continue;
                    } else {
                        m372 = t171;
                        break;
                    }
                }
                u32 v140 = self->mUnk18;
                u32 m386;
                if ((m372 >= 1.1920928955078125e-07f) ? v140 == 0x0u : 1) {
                    m386 = v140;
                } else {
                    u64 t172 = (u64)(s32)v140;
                    u64 t173 = (u64)(t172 << 4);
                    f32 t174 = 1.0f - m372;
                    u64 l41 = t173;
                    u64 l42 = (u64)((u64)self + 0x28);
                    for (;;) {
                        f32 v141 = At<f32>((void*)l42, 0x0);
                        u64 t175 = (u64)(l41 - 0x10ull);
                        f32 t176 = v141 / t174;
                        At<f32>((void*)l42, 0x0) = t176;
                        if (l41 != 0x10ull) {
                            u64 nl41 = t175;
                            u64 nl42 = (u64)((u64)l42 + 0x10);
                            l41 = nl41;
                            l42 = nl42;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v142 = self->mUnk18;
                    m386 = v142;
                }
                u64 t177 = (u64)((u64)((u64)self + 0x20) + ((u64)(s32)m386 << 4));
                u64 t178 = (u64)(s32)m386;
                u64 m393;
                if (m386 == 0) {
                    m393 = (u64)((u64)self + 0x20);
                    goto tail6;
                } else {
                    f32 v143 = G_71013BEEAC;
                    u64 t179 = (u64)(t178 << 4);
                    u64 l43 = t179;
                    u64 l44 = (u64)((u64)self + 0x20);
                    for (;;) {
                        f32 v144 = At<f32>((void*)l44, 0x8);
                        f32 t180 = __builtin_fabsf(v144);
                        if (t180 < v143) {
                            m393 = l44;
                            goto tail6;
                        } else {
                            u64 t181 = (u64)(l43 - 0x10ull);
                            if (l43 != 0x10ull) {
                                u64 nl43 = t181;
                                u64 nl44 = (u64)((u64)l44 + 0x10);
                                l43 = nl43;
                                l44 = nl44;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m415 = t178;
                    m419 = t177;
                    m418 = (u64)m386;
                    break;
                }
                tail6:;
                {
                    if (((u8*)m393 == (u8*)t177) || ((u8*)((u64)m393 + 0x10) == (u8*)t177)) {
                        m415 = t178;
                        m419 = m393;
                        m418 = (u64)m386;
                        break;
                    } else {
                        f32 v145 = G_71013BEEAC;
                        u64 m400;
                        u64 l45 = t178;
                        u64 l46 = (u64)((u64)m393 + 0x10);
                        u64 l47 = m393;
                        for (;;) {
                            f32 v146 = At<f32>((void*)l46, 0x8);
                            f32 t182 = __builtin_fabsf(v146);
                            u64 m394;
                            u64 m396;
                            if (!(t182 < v145)) {
                                u64 v147 = At<u64>((void*)l46, 0x0);
                                u32 v148 = At<u32>((void*)l46, 0x8);
                                At<u32>((void*)l47, 0x8) = v148;
                                At<u64>((void*)l47, 0x0) = v147;
                                m394 = (u64)v148;
                                m396 = (u64)((u64)l47 + 0x10);
                            } else {
                                m394 = l45;
                                m396 = l47;
                            }
                            if ((u8*)((u64)l46 + 0x10) == (u8*)t177) {
                                m400 = m396;
                                break;
                            } else {
                                u64 nl45 = m394;
                                u64 nl46 = (u64)((u64)l46 + 0x10);
                                u64 nl47 = m396;
                                l45 = nl45;
                                l46 = nl46;
                                l47 = nl47;
                                continue;
                            }
                        }
                        u32 v149 = self->mUnk18;
                        u64 t183 = (u64)(s32)v149;
                        m415 = t183;
                        m419 = m400;
                        m418 = (u64)v149;
                        break;
                    }
                }
            } else {
                u64 v150 = At<u64>((void*)l28, 0x0);
                u64 v151 = At<u64>((void*)l28, 0x8);
                u64 t184 = (u64)((u64)((u64)self + 0x20) + ((u64)(s32)(u32)l29 << 4));
                At<u64>((void*)t184, 0x0) = v150;
                At<u64>((void*)t184, 0x8) = v151;
                u32 v152 = self->mUnk18;
                u32 t185 = (u32)(v152 + 0x1u);
                self->mUnk18 = t185;
                u64 nl27 = v151;
                u64 nl28 = (u64)((u64)l28 + 0x10);
                u64 nl29 = (u64)t185;
                l27 = nl27;
                l28 = nl28;
                l29 = nl29;
                continue;
            }
        }
    }
    u64 t186 = (u64)((u64)((u64)self + 0x20) + (m415 << 4));
    u64 m420;
    if ((u8*)m419 == (u8*)t186) {
        m420 = m418;
    } else {
        u64 t187 = (u64)(m419 - (u64)((u64)self + 0x20));
        u64 t188 = (u64)(t187 >> 4);
        self->mUnk18 = (u32)t188;
        m420 = t188;
    }
    void* m457;
    u64 m483;
    if (!((s32)(u32)m420 < (s32)0x2u)) {
        u64 v156 = At<u64>(G_71013BFAC4, 0);
        u64 t189 = (u64)((m420 & 0xFFFFFFFF) << 4);
        u32 v157 = At<u32>(G_71013BFAC4, 0x8);
        At<u64>(frame, 0xAC) = v156;
        At<u64>(frame, 0xB8) = v156;
        At<u64>(frame, 0xC4) = 0x0;
        At<u64>(frame, 0xCC) = 0x0;
        At<u64>(frame, 0xD4) = 0x0;
        At<u64>(frame, 0xDC) = 0x0;
        At<u64>(frame, 0xA0) = 0x0;
        At<u32>(frame, 0xA8) = 0x0;
        At<u32>(frame, 0xB4) = v157;
        At<u32>(frame, 0xC0) = v157;
        At<u32>(frame, 0xE4) = 0x0;
        At<u32>(frame, 0x6C) = 0x4;
        f32 m435;
        f32 m433;
        f32 l48 = 0.0f;
        f32 l49 = 0.0f;
        f32 l50 = 0.0f;
        f32 l51 = 0.0f;
        f32 l52 = 0.0f;
        f32 l53 = 0.0f;
        f32 l54 = 0.0f;
        f32 l55 = 0.0f;
        f32 l56 = 0.0f;
        f32 l57 = 0.0f;
        f32 l58 = 0.0f;
        f32 l59 = 0.0f;
        f32 l60 = 0.0f;
        f32 l61 = 0.0f;
        u64 l62 = m321;
        u64 l63 = (u64)((u64)self + 0x28);
        u64 l64 = t189;
        for (;;) {
            u64 v158 = At<u64>((void*)l63, -0x8);
            At<f32>(frame, 0x20) = l48;
            f32 v159 = At<f32>((void*)l63, 0x0);
            At<f32>(frame, 0xC) = l59;
            At<f32>(frame, 0x10) = l58;
            At<u32>(frame, 0x24) = 0x4;
            f32 v160 = At<f32>((void*)v158, 0x1EC);
            f32 t190 = __builtin_elementwise_fma(v159, v160, l56);
            f32 v161 = At<f32>((void*)v158, 0x1F0);
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x30) = 0x0;
            At<u64>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x40) = 0x0;
            f32 t191 = __builtin_elementwise_fma(v159, v161, l55);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x50) = 0x0;
            At<f32>(frame, 0x14) = l57;
            At<f32>(frame, 0x18) = t190;
            At<f32>(frame, 0x1C) = t191;
            u64 r5 = Fn_7100D9D6E8((u8*)v158 + 0x1A4, (frame + 0x24), v159);
            f32 v162 = At<f32>(frame, 0x28);
            f32 v163 = At<f32>(frame, 0x2C);
            u64 t192 = (u64)(l64 - 0x10ull);
            f32 v164 = At<f32>((void*)l63, 0x0);
            f32 t193 = v164 * v163;
            f32 v165 = At<f32>(frame, 0x30);
            f32 v166 = At<f32>(frame, 0x34);
            f32 t194 = v164 * v166;
            f32 v167 = At<f32>(frame, 0x38);
            f32 v168 = At<f32>(frame, 0x3C);
            f32 t195 = v164 * v168;
            f32 v169 = At<f32>(frame, 0x40);
            f32 v170 = At<f32>(frame, 0x44);
            f32 t196 = v164 * v170;
            f32 t197 = v164 * v162;
            f32 v171 = At<f32>(frame, 0x48);
            f32 v172 = At<f32>(frame, 0x4C);
            f32 v173 = At<f32>(frame, 0x50);
            f32 v174 = At<f32>(frame, 0x54);
            f32 t198 = v164 * v165;
            f32 t199 = v164 * v167;
            f32 t200 = v164 * v169;
            f32 t201 = v164 * v171;
            f32 t202 = v164 * v172;
            f32 t203 = v164 * v173;
            f32 t204 = v164 * v174;
            f32 t205 = l49 + t194;
            f32 t206 = l60 + t195;
            f32 v175 = At<f32>(frame, 0xC);
            At<f32>(frame, 0x28) = t197;
            At<f32>(frame, 0x2C) = t193;
            f32 t207 = l52 + t197;
            f32 v176 = At<f32>(frame, 0x20);
            f32 t208 = l61 + t199;
            f32 v177 = At<f32>(frame, 0x10);
            f32 v178 = At<f32>(frame, 0x14);
            f32 t209 = l51 + t193;
            f32 t210 = l50 + t198;
            f32 t211 = l54 + t200;
            f32 v179 = At<f32>(frame, 0x18);
            f32 v180 = At<f32>(frame, 0x1C);
            f32 t212 = l53 + t196;
            f32 t213 = v175 + t201;
            f32 t214 = v178 + t203;
            f32 t215 = v176 + t204;
            f32 t216 = v177 + t202;
            At<f32>(frame, 0x70) = t207;
            At<f32>(frame, 0x74) = t209;
            At<f32>(frame, 0x78) = t210;
            At<f32>(frame, 0x7C) = t205;
            At<f32>(frame, 0x80) = t208;
            At<f32>(frame, 0x84) = t206;
            At<f32>(frame, 0x88) = t211;
            At<f32>(frame, 0x8C) = t212;
            At<f32>(frame, 0x20) = t215;
            At<f32>(frame, 0x90) = t213;
            At<f32>(frame, 0x94) = t216;
            f32 v181 = At<f32>(frame, 0x20);
            At<f32>(frame, 0x98) = t214;
            At<f32>(frame, 0x9C) = v181;
            if (l64 != 0x10ull) {
                f32 nl48 = v181;
                f32 nl49 = t205;
                f32 nl50 = t210;
                f32 nl51 = t209;
                f32 nl52 = t207;
                f32 nl53 = t212;
                f32 nl54 = t211;
                f32 nl55 = v180;
                f32 nl56 = v179;
                f32 nl57 = t214;
                f32 nl58 = t216;
                f32 nl59 = t213;
                f32 nl60 = t206;
                f32 nl61 = t208;
                u64 nl62 = r5;
                u64 nl63 = (u64)((u64)l63 + 0x10);
                u64 nl64 = t192;
                l48 = nl48;
                l49 = nl49;
                l50 = nl50;
                l51 = nl51;
                l52 = nl52;
                l53 = nl53;
                l54 = nl54;
                l55 = nl55;
                l56 = nl56;
                l57 = nl57;
                l58 = nl58;
                l59 = nl59;
                l60 = nl60;
                l61 = nl61;
                l62 = nl62;
                l63 = nl63;
                l64 = nl64;
                continue;
            } else {
                m435 = v179;
                m433 = v180;
                break;
            }
        }
        At<f32>(self, 0xF0) = m435;
        At<f32>(self, 0xF4) = m433;
        Fn_memcpy((u8*)self + 0xF8, (frame + 0xA0), 0x48);
        new ((frame + 0x24)) Result(Fn_InitD9D238((frame + 0x6C)));
        m457 = (frame + 0x24);
        goto tail8;
    }
    {
        if (!((u32)m420 == 0)) {
            u64 v153 = self->mUnk20;
            u32 v154 = At<u32>((void*)v153, 0x1EC);
            u32 v155 = At<u32>((void*)v153, 0x1F0);
            Fn_memcpy((frame + 0xA0), (u8*)v153 + 0x1A4, 0x48);
            At<u32>(self, 0xF0) = v154;
            At<u32>(self, 0xF4) = v155;
            m457 = (frame + 0xA0);
            goto tail8;
        }
        m483 = m321;
        goto tail9;
    }
    tail8:;
    {
        u64 r8 = Fn_memcpy((u8*)self + 0xF8, m457, 0x48);
        m483 = r8;
    }
    tail9:;
    return m483;
}

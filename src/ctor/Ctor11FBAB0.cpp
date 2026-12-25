// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern u8 G_71013BE990[] __asm__("g_71013BE990") __attribute__((aligned(8)));
extern u8 G_71013BEC70[] __asm__("g_71013BEC70") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D5B10[] __asm__("g_71013D5B10");
extern u8 G_71013D5C0C[] __asm__("g_71013D5C0C");
extern u8 G_710180C300[] __asm__("g_710180C300");
u64 Fn_7100E90890(void*, void*, void*, void*) __asm__("Fn_7100E90890");
void Fn_Init4A7568(u64, void*, void*, void*, void*, void*, void*) __asm__("_Z10Init4A7568P9Obj4A7568PhS1_S1_S1_S1_S1_");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveTargetDF31EC16(void*, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj11FBAB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71011FBAB0(Obj11FBAB0* self, u8* a1, u8* a2) __asm__("Fn_71011FBAB0");

// 0x71011FBAB0
u64 Fn_71011FBAB0(Obj11FBAB0* self, u8* a1, u8* a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 locC8[0x10];
    alignas(8) u8 locB8[0x10];
    alignas(8) u8 locA8[0x10];
    alignas(8) u8 loc98[0x10];
    alignas(8) u8 loc48[0x50];
    alignas(8) u8 loc8[0x40];
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 r0 = Fn_ResolveTargetDF31EC16(a1, (u64)v1);
    u64 m265;
    if (r0 == 0) {
        m265 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v2, 0xF0);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v4 == 0) {
            m3 = v3;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v4 << 2);
            u64 l0 = v3;
            u64 l1 = t0;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xA6893ABu) {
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
            m10 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v3))[v4];
            u64 m6;
            if (m3 == t2) {
                m6 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v6 = At<u64>((void*)v2, 0xB0);
                u64 t3 = (u64)(m3 - v3);
                u64 t4 = (u64)(v6 + t3);
                m6 = t4;
            }
            m10 = m6;
        }
        tail1:;
        u32 v7 = At<u32>((void*)m10, 0x0);
        u64 m42;
        if ((u32)(v7 + 0x1u) == 0) {
            goto tail2;  // warm 1
        }
        {
            u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v8 = At<u64>((void*)t7, 0x0);
            if (v8 == 0) {
                goto tail2;  // warm 1
            }
            u32 v9 = At<u32>((void*)v8, 0x18);
            if (v9 != v7) {
                goto tail2;  // warm 1
            }
            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
            u32 t8 = (u32)(v10 & 0x6u);
            if (t8 != 0x2u) {
                goto tail2;  // warm 1
            }
            u64 v11 = At<u64>((void*)v8, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            u64 r1 = ((u64 (*)(u64))v12)(v8);
            if ((u32)r1 != 0xA6893ABu) {
                goto tail2;  // warm 1
            }
            u64 v13 = At<u64>((void*)v8, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x10);
            u64 r2 = ((u64 (*)(u64))v14)(v8);
            if ((u32)r2 != 0xA6893ABu) {
                goto tail2;  // warm 1
            }
            u32 v15 = (u32)At<u8>((void*)v8, 0x5BA);
            u64 t9 = (u64)((v15 == 0x0u) ? 0x10ull : 0x15ull);
            m42 = t9;
            goto tail4;
        }
        tail2:;
        {
            m42 = 0x10;
        }
        tail4:;
        At<u64>(loc0, 0x0) = m42;
        u64 v16 = At<u64>((void*)r0, 0x8);
        u64 v17 = At<u64>((void*)v16, 0x18);
        u64 v18 = At<u64>((void*)v17, 0x18);
        u64 v19 = At<u64>((void*)v18, 0x8);
        u32 v20 = (u32)At<u16>((void*)v19, 0x0);
        f32 m59;
        f32 m55;
        f32 m56;
        u32 m67;
        if ((u64)v20 == 0) {
            goto tail5;
        }
        {
            f32 m46;
            f32 m44;
            f32 m45;
            u64 l2 = (u64)((u64)v18 + 0x10);
            u64 l3 = (u64)((u64)v19 + 0x8);
            u64 l4 = (u64)v20;
            for (;;) {
                u32 v21 = At<u32>((void*)l3, 0x0);
                if (v21 == 0x15E47D3Bu) {
                    u32 v22 = At<u32>((void*)l2, 0x0);
                    if ((u32)(v22 + 0x1u) == 0) {
                        goto tail5;
                    } else {
                        new ((loc8 + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)v22));
                        f32 v23 = At<f32>(loc8, 0xC);
                        f32 v24 = At<f32>(loc8, 0x1C);
                        f32 v25 = At<f32>(loc8, 0x2C);
                        m46 = v23;
                        m44 = v24;
                        m45 = v25;
                        break;
                    }
                } else {
                    u64 t10 = (u64)(l4 - 0x1ull);
                    if (l4 != 0x1ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = (u64)((u64)l3 + 0x4);
                        u64 nl4 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        goto tail5;
                    }
                }
            }
            m59 = m46;
            m55 = m44;
            m56 = m45;
            m67 = 0x0;
            goto tail6;
        }
        tail5:;
        {
            m59 = 0.0f;
            m55 = 0.0f;
            m56 = 0.0f;
            m67 = 0x1;
        }
        tail6:;
        u64 v26 = At<u64>((void*)r0, 0x8);
        u64 v27 = At<u64>((void*)v26, 0x18);
        u64 v28 = At<u64>((void*)v27, 0x18);
        u64 v29 = At<u64>((void*)v28, 0x8);
        u32 v30 = (u32)At<u16>((void*)v29, 0x0);
        f32 m83;
        f32 m79;
        f32 m80;
        u32 m91;
        if ((u64)v30 == 0) {
            goto tail7;
        }
        {
            f32 m72;
            f32 m70;
            f32 m71;
            u64 l5 = (u64)((u64)v28 + 0x10);
            u64 l6 = (u64)((u64)v29 + 0x8);
            u64 l7 = (u64)v30;
            for (;;) {
                u32 v31 = At<u32>((void*)l6, 0x0);
                if (v31 == 0xA4121D4Au) {
                    u32 v32 = At<u32>((void*)l5, 0x0);
                    if ((u32)(v32 + 0x1u) == 0) {
                        goto tail7;
                    } else {
                        new ((loc8 + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)v32));
                        f32 v33 = At<f32>(loc8, 0xC);
                        f32 v34 = At<f32>(loc8, 0x1C);
                        f32 v35 = At<f32>(loc8, 0x2C);
                        m72 = v33;
                        m70 = v34;
                        m71 = v35;
                        break;
                    }
                } else {
                    u64 t11 = (u64)(l7 - 0x1ull);
                    if (l7 != 0x1ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t11;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        goto tail7;
                    }
                }
            }
            m83 = m72;
            m79 = m70;
            m80 = m71;
            m91 = 0x0;
            goto tail8;
        }
        tail7:;
        {
            m83 = 0.0f;
            m79 = 0.0f;
            m80 = 0.0f;
            m91 = 0x1;
        }
        tail8:;
        f32 t12 = m83 - m59;
        f32 t13 = m79 - m55;
        f32 t14 = m80 - m56;
        f32 t15 = t12 * t12;
        f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
        f32 t17 = __builtin_elementwise_fma(t14, t14, t16);
        u32 m96;
        u32 m104;
        void* m102;
        f32 m107;
        f32 m108;
        f32 m109;
        void* m111;
        void* m129;
        u32 m149;
        u64 m147;
        u64 m161;
        u64 m163;
        u64 m171;
        u64 m148;
        u64 m172;
        u32 m238;
        if (!(t17 > 0.0f)) {
            if (((m91 >> 0) & 1) == 0) {  // warm 1
                m96 = 0x1;  // warm 1
                goto tail9;  // warm 1
            } else {
                m104 = 0x1;  // warm 1
                m102 = a2;  // warm 1
                goto tail10;  // warm 1
            }
        } else {
            v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v36 = At<f64>(G_71013BF2E0, 0);
            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t18, 0);
            v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
            f32 t28 = t17 * vgetq_lane_f32(t27, 0);
            f32 v37 = At<f32>(G_71013BE990, 0);
            u32 t29 = (u32)((t28 < v37) ? 1 : 0);
            if (((m91 >> 0) & 1) != 0) {
                m104 = t29;
                m102 = a2;
                goto tail10;
            } else {
                m96 = t29;
                goto tail9;
            }
        }
        tail9:;
        {
            f32 v38 = At<f32>(a2, 0x54);
            f32 t30 = m83 - v38;
            f32 v39 = At<f32>(a2, 0x64);
            f32 v40 = At<f32>(a2, 0x74);
            f32 t31 = m79 - v39;
            f32 t32 = m80 - v40;
            f32 t33 = t31 * t31;
            f32 t34 = __builtin_elementwise_fma(t30, t30, t33);
            f32 t35 = __builtin_elementwise_fma(t32, t32, t34);
            f32 v41 = At<f32>(G_71013BEC70, 0);
            if (t35 <= v41) {
                u32 t36 = (u32)(m67 | m96);
                if (((t36 >> 0) & 1) != 0) {
                    m129 = a2;
                    goto tail13;
                } else {
                    if (0x0u == 0) {
                        m129 = a2;
                        goto tail13;
                    } else {
                        m107 = v38;
                        m108 = v39;
                        m109 = v40;
                        m111 = a2;
                        goto tail11;
                    }
                }
            } else {
                m104 = m96;
                m102 = a2;
                goto tail10;
            }
        }
        tail10:;
        {
            u32 t37 = (u32)(m67 | m104);
            if (((t37 >> 0) & 1) != 0) {
                goto tail12;
            } else {
                f32 v42 = At<f32>((void*)m102, 0x54);
                f32 v43 = At<f32>((void*)m102, 0x64);
                f32 v44 = At<f32>((void*)m102, 0x74);
                if (0x1u != 0) {
                    m107 = v42;
                    m108 = v43;
                    m109 = v44;
                    m111 = m102;
                    goto tail11;
                } else {
                    m129 = m102;
                    goto tail13;
                }
            }
        }
        tail11:;
        {
            f32 t38 = m59 - m107;
            f32 t39 = m55 - m108;
            f32 t40 = m56 - m109;
            f32 t41 = t39 * t39;
            f32 t42 = __builtin_elementwise_fma(t38, t38, t41);
            f32 t43 = __builtin_elementwise_fma(t40, t40, t42);
            if (t43 <= 6.25f) {
                m129 = m111;
                goto tail13;
            } else {
                goto tail12;
            }
        }
        tail12:;
        {
            m238 = 0x0;
            goto tail19;
        }
        tail13:;
        {
            At<u32>(locC8, 0x8) = 0x0;
            u64 t44 = (u64)(a1) + 0x6F0298ull;
            u64 v45 = At<u64>((void*)t44, 0x0);
            At<u32>(locB8, 0x8) = 0x0;
            At<u32>(locA8, 0x8) = 0x0;
            At<u32>(loc98, 0x8) = 0x0;
            u64 v46 = At<u64>((void*)v45, 0x8);
            At<u64>(locC8, 0x0) = 0x0;
            At<u64>(locB8, 0x0) = 0x0;
            At<u64>(locA8, 0x0) = 0x0;
            At<u64>(loc98, 0x0) = 0x0;
            Fn_Init4A7568(v46, a1, m129, (locC8 + 0x0), (locB8 + 0x0), (locA8 + 0x0), (loc98 + 0x0));
            u64 l8 = 0x0;
            u64 l9 = 0x0;
            for (;;) {
                u64 t45 = (u64)&((u64*)(G_710180C300))[l8];
                u64 v47 = At<u64>((void*)t45, 0x0);
                u32 m132;
                u64 l10 = 0xFFFFFFFF;
                u64 l11 = v47;
                u64 l12 = 0x0;
                for (;;) {
                    u32 v48 = (u32)At<u8>((void*)l11, 0x0);
                    u32 t46 = (u32)((u32)l10 + 0x1u);
                    u32 t47 = (u32)((u32)l12 + 0x1u);
                    if (v48 != 0) {
                        u64 nl10 = (u64)t46;
                        u64 nl11 = (u64)((u64)l11 + 0x1);
                        u64 nl12 = (u64)t47;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m132 = t46;
                        break;
                    }
                }
                u32 m141;
                if ((s32)m132 < (s32)0x1u) {
                    m141 = 0x811C9DC5;
                } else {
                    u32 m137;
                    u64 l13 = v47;
                    u64 l14 = (u64)(u32)l12;
                    u64 l15 = 0x811C9DC5;
                    for (;;) {
                        u32 v49 = (u32)At<u8>((void*)l13, 0x0);
                        u32 t48 = (u32)((u32)l14 - 0x1u);
                        u32 t49 = (u32)((u32)l15 ^ v49);
                        u32 t50 = (u32)(t49 * 0x1000193u);
                        if ((u32)l14 != 0x1u) {
                            u64 nl13 = (u64)((u64)l13 + 0x1);
                            u64 nl14 = (u64)t48;
                            u64 nl15 = (u64)t50;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m137 = t50;
                            break;
                        }
                    }
                    m141 = m137;
                }
                m149 = m141;
                m147 = l8;
                m148 = l9;
                goto tail14;
            }
        }
        tail14:;
        {
            u64 v50 = At<u64>((void*)r0, 0x8);
            u64 v51 = At<u64>((void*)v50, 0x18);
            u64 v52 = At<u64>((void*)v51, 0x18);
            u64 v53 = At<u64>((void*)v52, 0x8);
            u32 v54 = (u32)At<u16>((void*)v53, 0x0);
            if (!((u64)v54 == 0)) {
                u64 l16 = (u64)((u64)v53 + 0x8);
                u64 l17 = (u64)v54;
                u64 l18 = (u64)((u64)v52 + 0x10);
                for (;;) {
                    u32 v55 = At<u32>((void*)l16, 0x0);
                    if (v55 == m149) {
                        u32 v56 = At<u32>((void*)l18, 0x0);
                        if ((u32)(v56 + 0x1u) == 0) {
                            break;
                        } else {
                            new ((loc48 + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)v56));
                            u64 t51 = (u64)&((u16*)(m147))[m147];
                            f32 v57 = At<f32>(loc48, 0x0);
                            f32 v58 = At<f32>(loc48, 0x4);
                            u32 v59 = At<u32>(loc48, 0x28);
                            u64 t52 = (u64)((u64)(u64)G_71013D5B10 + (t51 << 2));
                            f32 v60 = At<f32>(loc48, 0x10);
                            f32 v61 = At<f32>(loc48, 0x14);
                            f32 v62 = At<f32>(loc48, 0x20);
                            f32 v63 = At<f32>(loc48, 0x24);
                            f32 v64 = At<f32>((void*)t52, 0x0);
                            f32 v65 = At<f32>((void*)t52, 0x4);
                            At<u32>(loc48, 0x38) = v59;
                            f32 v66 = At<f32>(loc48, 0x8);
                            f32 v67 = At<f32>(loc48, 0xC);
                            f32 t53 = v65 * v58;
                            f32 t54 = v65 * v61;
                            f32 t55 = v65 * v63;
                            f32 t56 = v64 * v57;
                            f32 t57 = v64 * v60;
                            f32 t58 = v64 * v62;
                            f32 t59 = v67 + t56;
                            f32 v68 = At<f32>(loc48, 0x18);
                            f32 v69 = At<f32>(loc48, 0x1C);
                            f32 t60 = v69 + t57;
                            f32 v70 = At<f32>(loc48, 0x28);
                            f32 v71 = At<f32>(loc48, 0x2C);
                            f32 t61 = v71 + t58;
                            f32 v72 = At<f32>((void*)t52, 0x8);
                            u64 v73 = At<u64>(loc48, 0x0);
                            f32 t62 = t59 + t53;
                            f32 t63 = t60 + t54;
                            At<u64>(loc8, 0x0) = v73;
                            u32 v74 = At<u32>(loc48, 0x8);
                            f32 t64 = v72 * v66;
                            f32 t65 = v72 * v68;
                            f32 t66 = v72 * v70;
                            f32 t67 = t61 + t55;
                            At<u32>(loc8, 0x8) = v74;
                            u64 v75 = At<u64>(loc48, 0x10);
                            f32 t68 = t62 + t64;
                            f32 t69 = t63 + t65;
                            f32 t70 = t67 + t66;
                            At<u64>(loc48, 0x40) = v75;
                            u32 v76 = At<u32>(loc48, 0x18);
                            At<f32>(loc8, 0xC) = t68;
                            At<f32>(loc8, 0x1C) = t69;
                            At<f32>(loc8, 0x2C) = t70;
                            At<u32>(loc48, 0x48) = v76;
                            u64 v77 = At<u64>(loc48, 0x20);
                            u32 v78 = At<u32>(loc48, 0x48);
                            At<u64>(loc48, 0x30) = v77;
                            u64 v79 = At<u64>(loc48, 0x40);
                            At<u32>(loc8, 0x18) = v78;
                            At<u64>(loc8, 0x10) = v79;
                            u64 v80 = At<u64>(loc48, 0x30);
                            At<u64>(loc8, 0x20) = v80;
                            u64 t71 = (u64)((u64)(u64)G_71013D5C0C + (t51 << 2));
                            u32 v81 = At<u32>(loc48, 0x38);
                            At<u32>(loc8, 0x28) = v81;
                            u64 v82 = At<u64>((void*)t71, 0x0);
                            u32 v83 = At<u32>((void*)t71, 0x8);
                            At<u64>(loc8, 0x30) = v82;
                            At<u32>(loc8, 0x38) = v83;
                            u64 r7 = Fn_7100E90890((loc8 + 0x0), (locC8 + 0x0), (locB8 + 0x0), (loc98 + 0x0));
                            u64 m150;
                            if ((((u32)r7 >> 0) & 1) == 0) {
                                u64 r8 = Fn_7100E90890((loc8 + 0x0), (locB8 + 0x0), (locA8 + 0x0), (loc98 + 0x0));
                                m150 = r8;
                            } else {
                                m150 = 0x1;
                            }
                            m161 = m150;
                            m163 = m147;
                            goto tail15;
                        }
                    } else {
                        u64 t72 = (u64)(l17 - 0x1ull);
                        if (l17 != 0x1ull) {
                            u64 nl16 = (u64)((u64)l16 + 0x4);
                            u64 nl17 = t72;
                            u64 nl18 = (u64)((u64)l18 + 0x4);
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            m171 = m147;
            m172 = m148;
            goto tail16;
        }
        tail15:;
        {
            u32 t73 = (u32)((u32)m161 & 0x1u);
            m171 = m163;
            m172 = (u64)t73;
            goto tail16;
        }
        tail16:;
        {
            u64 v84 = At<u64>(loc0, 0x0);
            u32 t74 = (u32)((u32)m172 & 0x1u);
            u32 m223;
            if ((u64)((u64)m171 + 0x1) >= v84) {
                m223 = t74;
            } else {
                u32 m213;
                if (t74 == 0) {
                    u32 m204;
                    u64 l19 = (u64)t74;
                    u64 l20 = (u64)((u64)m171 + 0x1);
                    u64 l21 = m172;
                    for (;;) {
                        u64 t75 = (u64)&((u64*)(G_710180C300))[l20];
                        u64 v85 = At<u64>((void*)t75, 0x0);
                        u32 m174;
                        u64 l22 = 0xFFFFFFFF;
                        u64 l23 = v85;
                        u64 l24 = 0x0;
                        for (;;) {
                            u32 v86 = (u32)At<u8>((void*)l23, 0x0);
                            u32 t76 = (u32)((u32)l22 + 0x1u);
                            u32 t77 = (u32)((u32)l24 + 0x1u);
                            if (v86 != 0) {
                                u64 nl22 = (u64)t76;
                                u64 nl23 = (u64)((u64)l23 + 0x1);
                                u64 nl24 = (u64)t77;
                                l22 = nl22;
                                l23 = nl23;
                                l24 = nl24;
                                continue;
                            } else {
                                m174 = t76;
                                break;
                            }
                        }
                        u32 m183;
                        if ((s32)m174 < (s32)0x1u) {
                            m183 = 0x811C9DC5;
                        } else {
                            u32 m179;
                            u64 l25 = v85;
                            u64 l26 = (u64)(u32)l24;
                            u64 l27 = 0x811C9DC5;
                            for (;;) {
                                u32 v87 = (u32)At<u8>((void*)l25, 0x0);
                                u32 t78 = (u32)((u32)l26 - 0x1u);
                                u32 t79 = (u32)((u32)l27 ^ v87);
                                u32 t80 = (u32)(t79 * 0x1000193u);
                                if ((u32)l26 != 0x1u) {
                                    u64 nl25 = (u64)((u64)l25 + 0x1);
                                    u64 nl26 = (u64)t78;
                                    u64 nl27 = (u64)t80;
                                    l25 = nl25;
                                    l26 = nl26;
                                    l27 = nl27;
                                    continue;
                                } else {
                                    m179 = t80;
                                    break;
                                }
                            }
                            m183 = m179;
                        }
                        u64 v88 = At<u64>((void*)r0, 0x8);
                        u64 v89 = At<u64>((void*)v88, 0x18);
                        u64 v90 = At<u64>((void*)v89, 0x18);
                        u64 v91 = At<u64>((void*)v90, 0x8);
                        u32 v92 = (u32)At<u16>((void*)v91, 0x0);
                        u64 m202;
                        if ((u64)v92 == 0) {
                            m202 = l21;
                        } else {
                            u64 m193;
                            u64 l28 = (u64)((u64)v91 + 0x8);
                            u64 l29 = (u64)v92;
                            u64 l30 = (u64)((u64)v90 + 0x10);
                            for (;;) {
                                u32 v93 = At<u32>((void*)l28, 0x0);
                                if (v93 == m183) {
                                    u32 v94 = At<u32>((void*)l30, 0x0);
                                    if ((u32)(v94 + 0x1u) == 0) {
                                        m193 = l21;
                                        break;
                                    } else {
                                        new ((loc48 + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)v94));
                                        u64 t81 = (u64)&((u16*)(l20))[l20];
                                        f32 v95 = At<f32>(loc48, 0x0);
                                        f32 v96 = At<f32>(loc48, 0x4);
                                        u32 v97 = At<u32>(loc48, 0x28);
                                        u64 t82 = (u64)((u64)(u64)G_71013D5B10 + (t81 << 2));
                                        f32 v98 = At<f32>(loc48, 0x10);
                                        f32 v99 = At<f32>(loc48, 0x14);
                                        f32 v100 = At<f32>(loc48, 0x20);
                                        f32 v101 = At<f32>(loc48, 0x24);
                                        f32 v102 = At<f32>((void*)t82, 0x0);
                                        f32 v103 = At<f32>((void*)t82, 0x4);
                                        At<u32>(loc48, 0x38) = v97;
                                        f32 v104 = At<f32>(loc48, 0x8);
                                        f32 v105 = At<f32>(loc48, 0xC);
                                        f32 t83 = v103 * v96;
                                        f32 t84 = v103 * v99;
                                        f32 t85 = v103 * v101;
                                        f32 t86 = v102 * v95;
                                        f32 t87 = v102 * v98;
                                        f32 t88 = v102 * v100;
                                        f32 t89 = v105 + t86;
                                        f32 v106 = At<f32>(loc48, 0x18);
                                        f32 v107 = At<f32>(loc48, 0x1C);
                                        f32 t90 = v107 + t87;
                                        f32 v108 = At<f32>(loc48, 0x28);
                                        f32 v109 = At<f32>(loc48, 0x2C);
                                        f32 t91 = v109 + t88;
                                        f32 v110 = At<f32>((void*)t82, 0x8);
                                        u64 v111 = At<u64>(loc48, 0x0);
                                        f32 t92 = t89 + t83;
                                        f32 t93 = t90 + t84;
                                        At<u64>(loc8, 0x0) = v111;
                                        u32 v112 = At<u32>(loc48, 0x8);
                                        f32 t94 = v110 * v104;
                                        f32 t95 = v110 * v106;
                                        f32 t96 = v110 * v108;
                                        f32 t97 = t91 + t85;
                                        At<u32>(loc8, 0x8) = v112;
                                        u64 v113 = At<u64>(loc48, 0x10);
                                        f32 t98 = t92 + t94;
                                        f32 t99 = t93 + t95;
                                        f32 t100 = t97 + t96;
                                        At<u64>(loc48, 0x40) = v113;
                                        u32 v114 = At<u32>(loc48, 0x18);
                                        At<f32>(loc8, 0xC) = t98;
                                        At<f32>(loc8, 0x1C) = t99;
                                        At<f32>(loc8, 0x2C) = t100;
                                        At<u32>(loc48, 0x48) = v114;
                                        u64 v115 = At<u64>(loc48, 0x20);
                                        u32 v116 = At<u32>(loc48, 0x48);
                                        At<u64>(loc48, 0x30) = v115;
                                        u64 v117 = At<u64>(loc48, 0x40);
                                        At<u32>(loc8, 0x18) = v116;
                                        At<u64>(loc8, 0x10) = v117;
                                        u64 v118 = At<u64>(loc48, 0x30);
                                        At<u64>(loc8, 0x20) = v118;
                                        u64 t101 = (u64)((u64)(u64)G_71013D5C0C + (t81 << 2));
                                        u32 v119 = At<u32>(loc48, 0x38);
                                        At<u32>(loc8, 0x28) = v119;
                                        u64 v120 = At<u64>((void*)t101, 0x0);
                                        u32 v121 = At<u32>((void*)t101, 0x8);
                                        At<u64>(loc8, 0x30) = v120;
                                        At<u32>(loc8, 0x38) = v121;
                                        u64 r10 = Fn_7100E90890((loc8 + 0x0), (locC8 + 0x0), (locB8 + 0x0), (loc98 + 0x0));
                                        u64 m184;
                                        if ((((u32)r10 >> 0) & 1) == 0) {
                                            u64 r11 = Fn_7100E90890((loc8 + 0x0), (locB8 + 0x0), (locA8 + 0x0), (loc98 + 0x0));
                                            m184 = r11;
                                        } else {
                                            m184 = 0x1;
                                        }
                                        u32 t102 = (u32)((u32)m184 & 0x1u);
                                        m193 = (u64)t102;
                                        break;
                                    }
                                } else {
                                    u64 t103 = (u64)(l29 - 0x1ull);
                                    if (l29 != 0x1ull) {
                                        u64 nl28 = (u64)((u64)l28 + 0x4);
                                        u64 nl29 = t103;
                                        u64 nl30 = (u64)((u64)l30 + 0x4);
                                        l28 = nl28;
                                        l29 = nl29;
                                        l30 = nl30;
                                        continue;
                                    } else {
                                        m193 = l21;
                                        break;
                                    }
                                }
                            }
                            m202 = m193;
                        }
                        u64 v122 = At<u64>(loc0, 0x0);
                        u32 t104 = (u32)((u32)m202 & 0x1u);
                        if ((u64)((u64)l20 + 0x1) >= v122) {
                            m204 = t104;
                            break;
                        } else {
                            if (t104 == 0) {
                                u64 nl19 = (u64)t104;
                                u64 nl20 = (u64)((u64)l20 + 0x1);
                                u64 nl21 = m202;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            } else {
                                m204 = t104;
                                break;
                            }
                        }
                    }
                    m213 = m204;
                } else {
                    m213 = t74;
                }
                m223 = m213;
            }
            m238 = m223;
            goto tail19;
        }
        tail19:;
        m265 = (u64)m238;
    }
    return m265;
}

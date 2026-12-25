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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BEF94[] __asm__("g_71013BEF94");
void Fn_7100038708(void*, void*) __asm__("Fn_7100038708");
u64 Fn_710027A7CC(void*, void*, void*, void*, void*) __asm__("Fn_710027A7CC");
void Fn_memcpy(u64, void*, u64, u64, u64) __asm__("memcpy");

struct Obj38200 {
    u8 mPad0[0x4010];
    u64 mUnk4010;  // 0x4010
    u8 mPad4018[0x1A178];
    u32 mUnk1E190;  // 0x1E190
};

void Init38200(Obj38200* self, f32 f0);

// 0x7100038200
void Init38200(Obj38200* self, f32 f0) {
    alignas(16) u8 loc30[0xB0];
    alignas(16) u8 loc0[0x30];
    u64 v0 = self->mUnk4010;
    u64 m159;
    if (v0 == 0) {
        m159 = (u64)(u64)self;  // cold
    } else {
        f32 v1 = At<f32>(G_71013BEE0C, 0);
        f32 v2 = At<f32>(G_71013BEF94, 0);
        u64 m134;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0xFFFFFFFF;
        u64 l3 = v0;
        for (;;) {
            u32 v3 = At<u32>((void*)l3, 0xC);
            u64 m117;
            u64 m123;
            if (v3 == 0x2u) {
                m117 = l1;
                m123 = l2;
            } else {
                u32 v4 = At<u32>((void*)l3, 0x10);
                u64 m100;
                u64 m106;
                if (v4 != 0x1u) {
                    u32 v5 = At<u32>((void*)l3, 0x1D8);
                    if (v5 != 0) {
                        At<u32>((void*)l3, 0x1D8) = 0x0;  // cold
                        At<u32>((void*)l3, 0x1E0) = 0x0;  // cold
                        At<u32>((void*)l3, 0x208) = 0x0;  // cold
                        At<u32>((void*)l3, 0x220) = 0x0;  // cold
                        At<u32>((void*)l3, 0x228) = 0x0;  // cold
                        At<u32>((void*)l3, 0xB30) = 0x0;  // cold
                        At<u32>((void*)l3, 0xB48) = 0x0;  // cold
                        At<u32>((void*)l3, 0xB50) = 0x0;  // cold
                        At<u32>((void*)l3, 0xD98) = 0x0;  // cold
                    }
                    m100 = (u64)((u64)l3 + 0x10);
                    m106 = l2;
                } else {
                    f32 v6 = At<f32>((void*)l3, 0xE64);
                    f32 t0 = __builtin_fabsf(v6);
                    if (!(t0 < v1)) {
                        goto tail0;
                    }
                    {
                        f32 v7 = At<f32>((void*)l3, 0xE68);
                        f32 t1 = __builtin_fabsf(v7);
                        if (!(t1 < v1)) {
                            goto tail0;
                        }
                        f32 v8 = At<f32>((void*)l3, 0xE6C);
                        f32 t2 = __builtin_fabsf(v8);
                        if (!(t2 < v1)) {
                            goto tail0;
                        }
                        goto tail2;
                    }
                    tail0:;
                    {
                        At<u32>((void*)l3, 0xE6C) = 0x0;
                        At<u64>((void*)l3, 0xE64) = 0x0;
                        u64 v9 = At<u64>((void*)l3, 0xDE0);
                        u64 t3 = (u64)(v9 | 0x100ull);
                        At<u64>((void*)l3, 0xDE0) = t3;
                    }
                    tail2:;
                    f32 v10 = At<f32>((void*)l3, 0xE70);
                    f32 t4 = __builtin_fabsf(v10);
                    if (!(t4 < v2)) {
                        goto tail3;  // cold
                    }
                    {
                        f32 v11 = At<f32>((void*)l3, 0xE74);
                        f32 t5 = __builtin_fabsf(v11);
                        if (!(t5 < v2)) {
                            goto tail3;  // cold
                        }
                        f32 v12 = At<f32>((void*)l3, 0xE78);
                        f32 t6 = __builtin_fabsf(v12);
                        if (!(t6 < v2)) {
                            goto tail3;  // cold
                        }
                        goto tail5;
                    }
                    tail3:;
                    {
                        At<u32>((void*)l3, 0xE78) = 0x0;
                        At<u64>((void*)l3, 0xE70) = 0x0;
                        u64 v13 = At<u64>((void*)l3, 0xDE0);
                        u64 t7 = (u64)(v13 | 0x200ull);
                        At<u64>((void*)l3, 0xDE0) = t7;
                    }
                    tail5:;
                    f32 v14 = At<f32>((void*)l3, 0xE7C);
                    f32 t8 = __builtin_fabsf(v14);
                    if (!(t8 < v1)) {
                        goto tail6;
                    }
                    {
                        f32 v15 = At<f32>((void*)l3, 0xE80);
                        f32 t9 = __builtin_fabsf(v15);
                        if (!(t9 < v1)) {
                            goto tail6;
                        }
                        f32 v16 = At<f32>((void*)l3, 0xE84);
                        f32 t10 = __builtin_fabsf(v16);
                        if (!(t10 < v1)) {
                            goto tail6;
                        }
                        goto tail8;
                    }
                    tail6:;
                    {
                        At<u32>((void*)l3, 0xE84) = 0x0;
                        At<u64>((void*)l3, 0xE7C) = 0x0;
                        u64 v17 = At<u64>((void*)l3, 0xDE0);
                        u64 t11 = (u64)(v17 | 0x400ull);
                        At<u64>((void*)l3, 0xDE0) = t11;
                    }
                    tail8:;
                    f32 v18 = At<f32>((void*)l3, 0xE88);
                    f32 t12 = __builtin_fabsf(v18);
                    if (!(t12 < v2)) {
                        goto tail9;  // cold
                    }
                    {
                        f32 v19 = At<f32>((void*)l3, 0xE8C);
                        f32 t13 = __builtin_fabsf(v19);
                        if (!(t13 < v2)) {
                            goto tail9;  // cold
                        }
                        f32 v20 = At<f32>((void*)l3, 0xE90);
                        f32 t14 = __builtin_fabsf(v20);
                        if (!(t14 < v2)) {
                            goto tail9;  // cold
                        }
                        goto tail11;
                    }
                    tail9:;
                    {
                        At<u32>((void*)l3, 0xE90) = 0x0;
                        At<u64>((void*)l3, 0xE88) = 0x0;
                        u64 v21 = At<u64>((void*)l3, 0xDE0);
                        u64 t15 = (u64)(v21 | 0x800ull);
                        At<u64>((void*)l3, 0xDE0) = t15;
                    }
                    tail11:;
                    f32 v22 = At<f32>((void*)l3, 0xE94);
                    f32 t16 = __builtin_fabsf(v22);
                    if (!(t16 < v1)) {
                        goto tail12;
                    }
                    {
                        f32 v23 = At<f32>((void*)l3, 0xE98);
                        f32 t17 = __builtin_fabsf(v23);
                        if (!(t17 < v1)) {
                            goto tail12;
                        }
                        f32 v24 = At<f32>((void*)l3, 0xE9C);
                        f32 t18 = __builtin_fabsf(v24);
                        if (!(t18 < v1)) {
                            goto tail12;
                        }
                        goto tail14;
                    }
                    tail12:;
                    {
                        At<u32>((void*)l3, 0xE9C) = 0x0;
                        At<u64>((void*)l3, 0xE94) = 0x0;
                        u64 v25 = At<u64>((void*)l3, 0xDE0);
                        u64 t19 = (u64)(v25 | 0x1000ull);
                        At<u64>((void*)l3, 0xDE0) = t19;
                    }
                    tail14:;
                    f32 v26 = At<f32>((void*)l3, 0xEA0);
                    f32 t20 = __builtin_fabsf(v26);
                    if (!(t20 < v2)) {
                        goto tail15;  // cold
                    }
                    {
                        f32 v27 = At<f32>((void*)l3, 0xEA4);
                        f32 t21 = __builtin_fabsf(v27);
                        if (!(t21 < v2)) {
                            goto tail15;  // cold
                        }
                        f32 v28 = At<f32>((void*)l3, 0xEA8);
                        f32 t22 = __builtin_fabsf(v28);
                        if (!(t22 < v2)) {
                            goto tail15;  // cold
                        }
                        goto tail17;
                    }
                    tail15:;
                    {
                        At<u32>((void*)l3, 0xEA8) = 0x0;
                        At<u64>((void*)l3, 0xEA0) = 0x0;
                        u64 v29 = At<u64>((void*)l3, 0xDE0);
                        u64 t23 = (u64)(v29 | 0x2000ull);
                        At<u64>((void*)l3, 0xDE0) = t23;
                    }
                    tail17:;
                    u32 v30 = At<u32>((void*)l3, 0xDE8);
                    u32 t24 = (u32)(v30 - 0x1u);
                    if ((s32)v30 >= (s32)0x1u) {
                        At<u32>((void*)l3, 0xDE8) = t24;  // cold
                        if (!(v30 != 0x1u)) {  // cold
                            u32 v31 = At<u32>((void*)l3, 0xF00);  // cold
                            if ((u32)(v31 + 0x1u) != 0) {  // cold
                                u64 v32 = At<u64>((void*)l3, 0xDE0);  // cold
                                At<u32>((void*)l3, 0xF00) = (u32)l2;  // cold
                                u64 t25 = (u64)(v32 | 0x200000ull);  // cold
                                At<u64>((void*)l3, 0xDE0) = t25;  // cold
                            }
                            At<u32>((void*)l3, 0xDE8) = 0x0;  // cold
                        }
                    }
                    Fn_7100038708((u8*)l3 + 0x10, (u8*)l3 + 0xDD8);
                    f64 v33 = At<f64>((void*)l3, 0x28);
                    f64 v34 = At<f64>((void*)l3, 0x30);
                    At<u64>((void*)l3, 0xDE0) = 0x0;
                    f64 v35 = At<f64>((void*)l3, 0x120);
                    f64 v36 = At<f64>((void*)l3, 0x128);
                    f32 v37 = At<f32>((void*)l3, 0x48);
                    f32 v38 = At<f32>((void*)l3, 0x4C);
                    f64 t26 = v34 - v36;
                    f64 v39 = At<f64>((void*)l3, 0x130);
                    f32 t27 = v38 + v38;
                    u64 v40 = At<u64>((void*)l3, 0x168);
                    f64 t28 = v33 - v35;
                    f64 v41 = At<f64>((void*)l3, 0x38);
                    f32 t29 = v37 + v37;
                    f32 t30 = (f32)t26;
                    f64 t31 = v41 - v39;
                    f32 t32 = (f32)t28;
                    f32 v42 = At<f32>((void*)l3, 0x40);
                    f32 v43 = At<f32>((void*)l3, 0x44);
                    f32 t33 = v43 + v43;
                    f32 t34 = v42 * t29;
                    f32 t35 = (f32)t31;
                    f32 t36 = v43 * t33;
                    f32 t37 = t33 * v37;
                    f32 t38 = v37 * t29;
                    f32 t39 = v42 * t33;
                    f32 t40 = v42 * t27;
                    f32 t41 = t33 * v38;
                    f32 t42 = t29 * v38;
                    f32 t43 = v38 * t27;
                    f32 t44 = 1.0f - t38;
                    f32 t45 = 1.0f - t36;
                    f32 t46 = t37 - t40;
                    f32 t47 = t41 + t34;
                    f32 t48 = t37 + t40;
                    f32 t49 = t42 - t39;
                    f32 t50 = t41 - t34;
                    f32 t51 = t39 + t42;
                    f32 t52 = t44 - t43;
                    f32 t53 = t45 - t43;
                    f32 t54 = t45 - t38;
                    At<f32>(loc0, 0x8) = t47;
                    At<f32>(loc0, 0xC) = t32;
                    At<f32>(loc0, 0x18) = t49;
                    At<f32>(loc0, 0x1C) = t30;
                    At<f32>(loc0, 0x20) = t50;
                    At<f32>(loc0, 0x24) = t51;
                    At<f32>(loc0, 0x0) = t52;
                    At<f32>(loc0, 0x4) = t46;
                    At<f32>(loc0, 0x10) = t48;
                    At<f32>(loc0, 0x14) = t53;
                    At<f32>(loc0, 0x28) = t54;
                    At<f32>(loc0, 0x2C) = t35;
                    u64 v44 = At<u64>((void*)v40, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x10);
                    new ((loc30 + 0x0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v45)(v40, (loc0 + 0x0), t32, t30, t35, t48, t54, t50, t38, t53));
                    u64 v46 = At<u64>((void*)l3, 0x168);
                    u32 v47 = At<u32>((void*)l3, 0xC);
                    u32 v48 = At<u32>((void*)l3, 0x0);
                    u32 v49 = At<u32>((void*)l3, 0x4);
                    At<u32>(loc30, 0x38) = v49;
                    At<u32>(loc30, 0x3C) = v48;
                    u64 m85;
                    u64 m91;
                    if (v47 == 0x2u) {
                        u64 r2 = Fn_710027A7CC((u8*)self + 0x38198, (loc30 + 0x3C), (loc30 + 0x38), (loc30 + 0x0), (u8*)v46 + 0x10);  // cold
                        m85 = r2;  // cold
                        m91 = l2;  // cold
                    } else {
                        u64 v50 = (u64)(s32)self->mUnk1E190;
                        u64 m31;
                        if ((s32)(u32)v50 < (s32)0x1u) {
                            m31 = (u64)((u64)self + 0x1E194);
                        } else {
                            u64 t55 = (u64)((u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x34u);
                            u64 t56 = (u64)(((unsigned __int128)(u64)t55 * (unsigned __int128)(u64)0x4EC4EC4EC4EC4EC5ull) >> 64);
                            u64 t57 = (u64)(t56 >> 4);
                            u64 m25;
                            u64 l4 = 0x0;
                            u64 l5 = (u64)((u64)self + 0x1E194);
                            u64 l6 = t57;
                            for (;;) {
                                u64 t58 = (u64)(l6 >> 1);
                                u64 t59 = (u64)(l5 + t58 * 0x34ull);
                                u64 t60 = (u64)(~t58);
                                u64 t61 = (u64)(l6 + t60);
                                u32 v51 = (u32)At<u16>((void*)t59, 0x0);
                                u64 t62 = (u64)((v51 < (u32)(u16)v48) ? t61 : t58);
                                u64 t63 = (u64)((v51 < (u32)(u16)v48) ? (u64)((u64)t59 + 0x34) : l5);
                                if ((s64)t62 > (s64)0x0ull) {
                                    u64 nl4 = t58;
                                    u64 nl5 = t63;
                                    u64 nl6 = t62;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m25 = t63;
                                    break;
                                }
                            }
                            m31 = m25;
                        }
                        u64 t64 = (u64)((u64)((u64)self + 0x1E194) + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x34u);
                        u64 m71;
                        u64 m77;
                        if (m31 == t64) {
                            goto tail18;  // cold
                        }
                        {
                            u32 v52 = At<u32>((void*)m31, 0x0);
                            if (v52 != v48) {
                                goto tail18;  // cold
                            }
                            u64 v53 = At<u64>(loc30, 0x8);
                            u64 v54 = At<u64>(loc30, 0x10);
                            At<u64>((void*)m31, 0x18) = v54;
                            u64 v55 = At<u64>(loc30, 0x0);
                            At<u64>((void*)m31, 0x8) = v55;
                            At<u64>((void*)m31, 0x10) = v53;
                            u64 v56 = At<u64>((void*)v46, 0x10);
                            u64 v57 = At<u64>((void*)v46, 0x18);
                            u32 v58 = At<u32>((void*)v46, 0x20);
                            At<u32>((void*)m31, 0x30) = v58;
                            At<u64>((void*)m31, 0x20) = v56;
                            At<u64>((void*)m31, 0x28) = v57;
                            m71 = t64;
                            m77 = l2;
                            goto tail19;
                        }
                        tail18:;
                        {
                            u64 v59 = At<u64>(loc30, 0x8);
                            u64 v60 = At<u64>(loc30, 0x10);
                            u32 v61 = At<u32>((void*)v46, 0x20);
                            At<u32>(loc30, 0x28) = v61;
                            At<u64>(loc0, 0x8) = v59;
                            At<u64>(loc0, 0x10) = v60;
                            u64 v62 = At<u64>(loc30, 0x0);
                            At<u64>(loc0, 0x0) = v62;
                            u64 v63 = At<u64>((void*)v46, 0x10);
                            u64 v64 = At<u64>((void*)v46, 0x18);
                            At<u64>(loc30, 0x18) = v63;
                            At<u64>(loc30, 0x20) = v64;
                            u64 m57;
                            if (((u64)((u64)self + 0x1E194) <= m31) ? t64 < m31 : 1) {
                                m57 = t64;
                            } else {
                                u64 m43;
                                if (m31 != t64) {
                                    u64 l7 = t64;
                                    for (;;) {
                                        Fn_memcpy(l7, (u8*)l7 - 0x34, 0x34, JUNK_X(3), JUNK_X(4));
                                        if ((u64)((u64)l7 - 0x34) != m31) {
                                            l7 = (u64)((u64)l7 - 0x34);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m43 = (u64)((u64)l7 - 0x34);
                                } else {
                                    m43 = t64;
                                }
                                At<u32>((void*)m31, 0x0) = v48;
                                At<u32>((void*)m31, 0x4) = v49;
                                u64 v65 = At<u64>(loc0, 0x8);
                                u64 v66 = At<u64>(loc0, 0x10);
                                u64 v67 = At<u64>(loc0, 0x0);
                                At<u64>((void*)m31, 0x8) = v67;
                                At<u64>((void*)m31, 0x10) = v65;
                                u64 v68 = At<u64>(loc30, 0x18);
                                u64 v69 = At<u64>(loc30, 0x20);
                                At<u64>((void*)m31, 0x28) = v69;
                                At<u64>((void*)m31, 0x18) = v66;
                                At<u64>((void*)m31, 0x20) = v68;
                                u32 v70 = At<u32>(loc30, 0x28);
                                At<u32>((void*)m31, 0x30) = v70;
                                u32 v71 = self->mUnk1E190;
                                u32 t65 = (u32)(v71 + 0x1u);
                                self->mUnk1E190 = t65;
                                m57 = m43;
                            }
                            m71 = m57;
                            m77 = 0xFFFFFFFF;
                        }
                        tail19:;
                        m85 = m71;
                        m91 = m77;
                    }
                    m100 = m85;
                    m106 = m91;
                }
                m117 = m100;
                m123 = m106;
            }
            u64 v72 = At<u64>((void*)l3, 0xDC0);
            if (v72 == 0) {
                m134 = m117;  // cold
                break;
            } else {
                u64 nl1 = m117;
                u64 nl2 = m123;
                u64 nl3 = v72;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m159 = m134;
    }
}

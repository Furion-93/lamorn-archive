// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710014F620(u64, u64, f64) __asm__("Fn_710014F620");
void Fn_710014FAE4(u64, void*, void*, void*, void*) __asm__("Fn_710014FAE4");
u64 Fn_710014FD38(u64, void*, void*) __asm__("Fn_710014FD38");
u64 Fn_710014FE6C(u64, void*, void*, u64) __asm__("Fn_710014FE6C");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
void Fn_7100BCC690(u64, void*, void*, void*) __asm__("Fn_7100BCC690");
void Fn_Init486EF8(u64) __asm__("_Z10Init486EF8P9Obj486EF8m");

struct ObjF710C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x3];
    u16 mUnk54;  // 0x54
    u8 mPad56[0x26];
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x24];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0xF];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x67];
    u32 mUnk130;  // 0x130
};

u32 Fn_71000F710C(ObjF710C* self, u8* a1, u32 a2, f32 f0) __asm__("Fn_71000F710C");

// 0x71000F710C
u32 Fn_71000F710C(ObjF710C* self, u8* a1, u32 a2, f32 f0) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x18];
    u32 v0 = (u32)self->mUnk54;
    if (!(((v0 >> 1) & 1) != 0)) {
        u64 v1 = (u64)(s32)self->mUnk28;
        u32 v2 = (u32)At<u8>(a1, 0x6F0928);
        if ((u32)v1 != 0) {
            u64 v3 = self->mUnk30;
            u64 t0 = (u64)(v1 << 3);
            u64 l2 = v3;
            u64 l3 = t0;
            for (;;) {
                u64 v4 = At<u64>((void*)l2, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u8 t1 = __atomic_load_n((u8*)((u8*)v5 + 0x178), __ATOMIC_ACQUIRE);
                if ((((u32)t1 >> 0) & 1) != 0) {
                    Fn_710022F6C0(v5);
                }
                u64 t2 = (u64)(l3 - 0x8ull);
                if (l3 == 0x8ull) {
                    break;
                } else {
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    u64 nl3 = t2;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
        }
        u32 t3 = (u32)((u32)a2 & v2);
        At<u64>(loc8, 0x0) = (u64)t3;
        At<void*>(loc8, 0x8) = (u8*)self + 0x8;
        u32 v6 = self->mUnk18;
        if (!((s32)v6 < (s32)0x1u)) {
            f64 t4 = (f64)f0;
            u64 v7 = At<u64>(loc8, 0x0);
            u64 t5 = (u64)(v7 & 0x1ull);
            u64 l5 = 0x0;
            for (;;) {
                u64 v8 = self->mUnk20;
                u64 t6 = (u64)(v8 + ((u64)(s32)(u32)l5 << 4));
                u64 v9 = At<u64>((void*)t6, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u32 v11 = (u32)At<u8>((void*)v10, 0xCC);
                u64 m20;
                u64 m21;
                if (((v11 >> 2) & 1) != 0) {
                    ReleaseRefAtWarm1((u8*)t6 + 0x8);
                    u64 v16 = self->mUnk20;
                    u64 t11 = (u64)(t6 + 0x10ull);
                    u64 t12 = (u64)(t6 - v16);
                    u64 t13 = (u64)((s64)t12 >> 4);
                    u64 v17 = (u64)(s32)self->mUnk18;
                    u64 t14 = (u64)(v16 + (v17 << 4));
                    u64 m17;
                    if (t14 == t11) {
                        m17 = t13;
                    } else {
                        u64 l7 = t11;
                        u64 l8 = t13;
                        for (;;) {
                            u64 v18 = At<u64>((void*)l7, 0x0);
                            u64 t15 = (u64)(v16 + (l8 << 4));
                            At<u64>((void*)t15, 0x0) = v18;
                            u64 v19 = At<u64>((void*)l7, 0x8);
                            At<u64>((void*)t15, 0x8) = v19;
                            At<u64>((void*)l7, 0x0) = 0x0;
                            At<void*>((void*)l7, 0x8) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            ReleaseRefAtWarm1((u8*)l7 + 0x8);
                            u64 v24 = self->mUnk20;
                            u64 v25 = (u64)(s32)self->mUnk18;
                            u64 t24 = (u64)(v24 + (v25 << 4));
                            if ((u64)((u64)l7 + 0x10) != t24) {
                                u64 nl7 = (u64)((u64)l7 + 0x10);
                                u64 nl8 = (u64)((u64)l8 + 0x1);
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m17 = (u64)((u64)l8 + 0x1);
                    }
                    self->mUnk18 = (u32)m17;
                    m20 = l5;
                    m21 = m17;
                } else {
                    Fn_710014F620(v9, t5, t4);
                    u32 v26 = self->mUnk18;
                    u32 t25 = (u32)((u32)l5 + 0x1u);
                    m20 = (u64)t25;
                    m21 = (u64)v26;
                }
                if ((s32)(u32)m20 < (s32)(u32)m21) {
                    u64 nl5 = m20;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v27 = At<u64>(loc8, 0x8);
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 m112;
        if (v28 == 0) {
            m112 = v27;
        } else {
            u64 v29 = At<u64>((void*)v28, 0x0);
            u32 v30 = (u32)At<u8>((void*)v29, 0xCC);
            u64 m109;
            if (((v30 >> 2) & 1) != 0) {
                ReleaseRefAtWarm1((u8*)self + 0x10);
                self->mUnk08 = 0x0;
                At<void*>(self, 0x10) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v35 = (u32)self->mUnk54;
                self->mUnk50 = 0x0;
                u32 t34 = (u32)(v35 & 0xFFFFFFF3u);
                self->mUnk54 = (u16)t34;
                m109 = v27;
            } else {
                u64 v36 = At<u64>((void*)v29, 0x18);
                u32 v37 = (u32)self->mUnk54;
                u32 v38 = (u32)At<u8>((void*)v36, 0x6C);
                u32 m102;
                u64 m101;
                if (((v38 >> 5) & 1) == 0) {
                    m102 = v37;
                    m101 = v27;
                } else {
                    u32 m98;
                    u64 m97;
                    if (((v37 >> 4) & 1) == 0) {
                        m98 = v37;
                        m97 = v27;
                    } else {
                        f32 v39 = self->mUnk7C;
                        f32 v40 = self->mUnk80;
                        f32 v41 = self->mUnk84;
                        f32 v42 = self->mUnk88;
                        f32 v43 = self->mUnk8C;
                        f32 v44 = self->mUnk90;
                        u32 m45;
                        if (!(v39 == v42)) {
                            goto tail0;
                        }
                        {
                            if (!(v40 == v43)) {
                                goto tail0;
                            }
                            if (v41 == v44) {
                                goto tail2;
                            } else {
                                goto tail0;
                            }
                            tail2:;
                            {
                            }
                            m45 = v37;
                            goto tail4;
                        }
                        tail0:;
                        {
                            f32 t35 = v39 - v42;
                            f32 t36 = v40 - v43;
                            f32 t37 = v41 - v44;
                            [[gnu::nodebug]] f32 t38 = t36 * t36;
                            f32 t39 = __builtin_elementwise_fma(t35, t35, t38);
                            f32 v45 = At<f32>(G_71013BEC88, 0);
                            f32 t40 = __builtin_elementwise_fma(t37, t37, t39);
                            u32 m43;
                            if (!(t40 > v45)) {
                                m43 = v37;
                            } else {
                                u32 t41 = (u32)(v37 & 0xFFFFFFE7u);
                                self->mUnk50 = 0x0;
                                self->mUnk54 = (u16)t41;
                                u32 m41;
                                if (((v37 >> 2) & 1) == 0) {
                                    m41 = t41;
                                } else {
                                    u64 v46 = (u64)(s32)self->mUnk28;
                                    u32 t42 = (u32)(v37 & 0xFFFFFFE3u);
                                    self->mUnk54 = (u16)t42;
                                    u64 m36;
                                    u32 m37;
                                    u32 m39;
                                    if ((u32)v46 == 0) {
                                        m36 = v28;
                                        m37 = t42;
                                        goto tail5;
                                    }
                                    {
                                        u64 v47 = self->mUnk30;
                                        u64 t43 = (u64)(v46 << 3);
                                        u64 l11 = v47;
                                        u64 l12 = t43;
                                        for (;;) {
                                            u64 v48 = At<u64>((void*)l11, 0x0);
                                            u64 v49 = At<u64>((void*)v48, 0x0);
                                            u8 t44 = __atomic_load_n((u8*)((u8*)v49 + 0x178), __ATOMIC_ACQUIRE);
                                            if ((((u32)t44 >> 0) & 1) != 0) {
                                                Fn_710022F6C0(v49);
                                            }
                                            u64 t45 = (u64)(l12 - 0x8ull);
                                            if (l12 == 0x8ull) {
                                                break;
                                            } else {
                                                u64 nl11 = (u64)((u64)l11 + 0x8);
                                                u64 nl12 = t45;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            }
                                        }
                                        u32 v50 = (u32)self->mUnk54;
                                        u64 v51 = self->mUnk08;
                                        if (!(v51 == 0)) {
                                            m36 = v51;
                                            m37 = v50;
                                            goto tail5;
                                        }
                                        m39 = v50;
                                        goto tail6;
                                    }
                                    tail5:;
                                    {
                                        u64 v52 = At<u64>((void*)m36, 0x0);
                                        u32 t46 = (u32)(((u32)(m37 & 0x4u) == 0) ? 1 : 0);
                                        u64 v53 = At<u64>((void*)v52, 0x0);
                                        u64 v54 = At<u64>((void*)v53, 0x88);
                                        ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32))v54)(v52, (u64)t46, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                                        u32 v55 = (u32)self->mUnk54;
                                        m39 = v55;
                                    }
                                    tail6:;
                                    m41 = m39;
                                }
                                m43 = m41;
                            }
                            m45 = m43;
                        }
                        tail4:;
                        u32 m94;
                        u64 m93;
                        if (((m45 >> 4) & 1) == 0) {
                            m94 = m45;
                            m93 = v27;
                        } else {
                            u64 v56 = At<u64>((void*)v28, 0x0);
                            u32 v57 = self->mUnk130;
                            u64 v58 = At<u64>((void*)v56, 0x0);
                            u64 v59 = At<u64>((void*)v58, 0x170);
                            new ((loc18 + 0x0)) Result(((Result (*)(u64, f32, f32, f32, f32, f32, f32))v59)(v56, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5)));
                            u32 v60 = (u32)self->mUnk54;
                            u32 m68;
                            u32 m66;
                            u64 m65;
                            if (((v60 >> 3) & 1) != 0) {
                                u64 v61 = At<u64>((void*)v28, 0x0);
                                u64 v62 = At<u64>(a1, 0x6F02A0);
                                u64 v63 = At<u64>((void*)v61, 0x18);
                                u32 v64 = (u32)At<u8>((void*)v63, 0x6C);
                                u64 m46;
                                if (((v64 >> 6) & 1) != 0) {
                                    u64 r8 = Fn_710014FE6C(v62, a1, (loc18 + 0x0), (u64)v57);
                                    m46 = r8;
                                } else {
                                    u64 r9 = Fn_710014FD38(v62, a1, (loc18 + 0x0));
                                    m46 = r9;
                                }
                                u64 v65 = At<u64>(a1, 0x6F0298);
                                u32 v66 = At<u32>((void*)v65, 0x18);
                                u32 m53;
                                u32 m56;
                                u32 m54;
                                if (v66 == 0) {
                                    u32 v67 = (u32)self->mUnk54;
                                    m53 = v67;
                                    goto tail7;
                                }
                                {
                                    f32 v68 = At<f32>(loc18, 0x0);
                                    f32 v69 = At<f32>(loc18, 0x4);
                                    f32 v70 = At<f32>(loc18, 0x8);
                                    f32 v71 = At<f32>(loc18, 0xC);
                                    f32 v72 = At<f32>(loc18, 0x10);
                                    f32 v73 = At<f32>(loc18, 0x14);
                                    u32 v74 = (u32)At<u8>((void*)v65, 0xE0);
                                    bool m48;
                                    bool l13 = 0x0;
                                    u64 l14 = (u64)((u64)v65 + 0x28);
                                    u64 l15 = (u64)v74;
                                    u64 l16 = 0x0;
                                    for (;;) {
                                        if ((((u32)l15 >> 0) & 1) == 0) {
                                            goto tail8;
                                        } else {
                                            f32 v75 = At<f32>((void*)l14, -0xC);
                                            f32 v76 = At<f32>((void*)l14, -0x8);
                                            f32 v77 = At<f32>((void*)l14, -0x4);
                                            f32 t47 = (v75 >= 0.0f) ? v68 : v71;
                                            f32 t48 = (v76 >= 0.0f) ? v69 : v72;
                                            f32 t49 = v76 * t48;
                                            f32 t50 = __builtin_elementwise_fma(v75, t47, t49);
                                            f32 t51 = (v77 >= 0.0f) ? v70 : v73;
                                            f32 v78 = At<f32>((void*)l14, 0x0);
                                            f32 t52 = __builtin_elementwise_fma(v77, t51, t50);
                                            if (t52 >= v78) {
                                                m48 = l13;
                                                break;
                                            } else {
                                                goto tail8;
                                            }
                                        }
                                        tail8:;
                                        {
                                            u32 t53 = (u32)((u32)l15 >> 1);
                                            bool t54 = ((u64)((u64)l16 + 0x1) >= (u64)v66);
                                            if ((u64)v66 != (u64)((u64)l16 + 0x1)) {
                                                bool nl13 = t54;
                                                u64 nl14 = (u64)((u64)l14 + 0x10);
                                                u64 nl15 = (u64)t53;
                                                u64 nl16 = (u64)((u64)l16 + 0x1);
                                                l13 = nl13;
                                                l14 = nl14;
                                                l15 = nl15;
                                                l16 = nl16;
                                                continue;
                                            } else {
                                                m48 = t54;
                                                break;
                                            }
                                        }
                                    }
                                    u32 v79 = (u32)self->mUnk54;
                                    if (!(!m48)) {
                                        m53 = v79;
                                        goto tail7;
                                    }
                                    m56 = v79;
                                    m54 = 0x0;
                                    goto tail10;
                                }
                                tail7:;
                                {
                                    m56 = m53;
                                    m54 = 0x8;
                                }
                                tail10:;
                                u32 t55 = (u32)(m56 & 0xFFFFFFF7u);
                                m68 = t55;
                                m66 = m54;
                                m65 = m46;
                            } else {
                                u64 v80 = At<u64>(a1, 0x6F0298);
                                u32 v81 = At<u32>((void*)v80, 0x18);
                                u32 m64;
                                u32 m62;
                                if (v81 == 0) {
                                    goto tail11;
                                }
                                {
                                    f32 v82 = At<f32>(loc18, 0x0);
                                    f32 v83 = At<f32>(loc18, 0x4);
                                    f32 v84 = At<f32>(loc18, 0x8);
                                    f32 v85 = At<f32>(loc18, 0xC);
                                    f32 v86 = At<f32>(loc18, 0x10);
                                    f32 v87 = At<f32>(loc18, 0x14);
                                    u32 v88 = (u32)At<u8>((void*)v80, 0xE0);
                                    bool m58;
                                    u64 l17 = 0x0;
                                    bool l18 = 0x0;
                                    u64 l19 = (u64)((u64)v80 + 0x28);
                                    u64 l20 = (u64)v88;
                                    for (;;) {
                                        if ((((u32)l20 >> 0) & 1) == 0) {
                                            goto tail12;
                                        } else {
                                            f32 v89 = At<f32>((void*)l19, -0xC);
                                            f32 v90 = At<f32>((void*)l19, -0x8);
                                            f32 v91 = At<f32>((void*)l19, -0x4);
                                            f32 t56 = (v89 >= 0.0f) ? v82 : v85;
                                            f32 t57 = (v90 >= 0.0f) ? v83 : v86;
                                            f32 t58 = v90 * t57;
                                            f32 t59 = __builtin_elementwise_fma(v89, t56, t58);
                                            f32 t60 = (v91 >= 0.0f) ? v84 : v87;
                                            f32 v92 = At<f32>((void*)l19, 0x0);
                                            f32 t61 = __builtin_elementwise_fma(v91, t60, t59);
                                            if (t61 >= v92) {
                                                m58 = l18;
                                                break;
                                            } else {
                                                goto tail12;
                                            }
                                        }
                                        tail12:;
                                        {
                                            u32 t62 = (u32)((u32)l20 >> 1);
                                            bool t63 = ((u64)((u64)l17 + 0x1) >= (u64)v81);
                                            if ((u64)v81 != (u64)((u64)l17 + 0x1)) {
                                                u64 nl17 = (u64)((u64)l17 + 0x1);
                                                bool nl18 = t63;
                                                u64 nl19 = (u64)((u64)l19 + 0x10);
                                                u64 nl20 = (u64)t62;
                                                l17 = nl17;
                                                l18 = nl18;
                                                l19 = nl19;
                                                l20 = nl20;
                                                continue;
                                            } else {
                                                m58 = t63;
                                                break;
                                            }
                                        }
                                    }
                                    if (!(!m58)) {
                                        goto tail11;
                                    }
                                    m64 = 0x0;
                                    m62 = 0x0;
                                    goto tail14;
                                }
                                tail11:;
                                {
                                    m64 = 0x8;
                                    m62 = 0x1;
                                }
                                tail14:;
                                u32 t64 = (u32)(v60 & 0xFFFFFFF7u);
                                m68 = m64;
                                m66 = t64;
                                m65 = (u64)m62;
                            }
                            u32 t65 = (u32)(m68 | m66);
                            self->mUnk54 = (u16)t65;
                            u32 t66 = (u32)(t65 & 0x4u);
                            u32 m77;
                            if ((u32)m65 == 0x3u) {
                                goto tail15;
                            }
                            {
                                u32 m69;
                                u32 m70;
                                if ((u32)m65 != 0) {
                                    self->mUnk50 = 0x0;
                                    u32 t67 = (u32)(t65 & 0xFFFBu);
                                    m69 = t67;
                                    goto tail16;
                                } else {
                                    goto tail15;
                                }
                                tail16:;
                                {
                                    self->mUnk54 = (u16)m69;
                                    m70 = m69;
                                }
                                m77 = m70;
                                goto tail18;
                            }
                            tail15:;
                            {
                                u32 m75;
                                if (t66 != 0) {
                                    m75 = t65;
                                } else {
                                    u32 v93 = (u32)self->mUnk50;
                                    u32 m73;
                                    if (v93 == 0) {
                                        self->mUnk50 = 0x7;
                                        m73 = t65;
                                    } else {
                                        u32 t68 = (u32)(v93 - 0x1u);
                                        self->mUnk50 = (u8)t68;
                                        u32 m71;
                                        if ((u32)(t68 & 0xFFu) != 0) {
                                            m71 = t65;
                                        } else {
                                            u32 t69 = (u32)(t65 | 0x4u);
                                            self->mUnk54 = (u16)t69;
                                            m71 = t69;
                                        }
                                        m73 = m71;
                                    }
                                    m75 = m73;
                                }
                                m77 = m75;
                            }
                            tail18:;
                            u32 t70 = (u32)((m77 >> 2) & 0x1);
                            u32 m90;
                            u64 m89;
                            if (t70 != (t66 >> 2)) {
                                u64 v94 = (u64)(s32)self->mUnk28;
                                u64 m83;
                                u32 m84;
                                if ((u32)v94 == 0) {
                                    m83 = v27;
                                    m84 = m77;
                                } else {
                                    u64 v95 = self->mUnk30;
                                    u64 t71 = (u64)(v94 << 3);
                                    u64 l22 = v95;
                                    u64 l23 = t71;
                                    for (;;) {
                                        u64 v96 = At<u64>((void*)l22, 0x0);
                                        u64 v97 = At<u64>((void*)v96, 0x0);
                                        u8 t72 = __atomic_load_n((u8*)((u8*)v97 + 0x178), __ATOMIC_ACQUIRE);
                                        if ((((u32)t72 >> 0) & 1) != 0) {
                                            Fn_710022F6C0(v97);
                                        }
                                        u64 t73 = (u64)(l23 - 0x8ull);
                                        if (l23 == 0x8ull) {
                                            break;
                                        } else {
                                            u64 nl22 = (u64)((u64)l22 + 0x8);
                                            u64 nl23 = t73;
                                            l22 = nl22;
                                            l23 = nl23;
                                            continue;
                                        }
                                    }
                                    u32 v98 = (u32)self->mUnk54;
                                    u64 v99 = At<u64>(loc8, 0x8);
                                    m83 = v99;
                                    m84 = v98;
                                }
                                u64 v100 = At<u64>((void*)m83, 0x0);
                                u32 m86;
                                if (v100 == 0) {
                                    m86 = m84;
                                } else {
                                    u64 v101 = At<u64>((void*)v100, 0x0);
                                    u32 t74 = (u32)(((u32)(m84 & 0x4u) == 0) ? 1 : 0);
                                    u64 v102 = At<u64>((void*)v101, 0x0);
                                    u64 v103 = At<u64>((void*)v102, 0x88);
                                    ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v103)(v101, (u64)t74, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                    u32 v104 = (u32)self->mUnk54;
                                    m86 = v104;
                                }
                                m90 = m86;
                                m89 = m83;
                            } else {
                                m90 = m77;
                                m89 = v27;
                            }
                            m94 = m90;
                            m93 = m89;
                        }
                        m98 = m94;
                        m97 = m93;
                    }
                    m102 = m98;
                    m101 = m97;
                }
                if (!(((m102 >> 2) & 1) != 0)) {
                    u64 v105 = At<u64>((void*)v28, 0x0);
                    u64 v106 = At<u64>((void*)v105, 0x18);
                    u32 v107 = At<u32>((void*)v106, 0x8);
                    if (v107 == 0) {
                        u32 v108 = (u32)self->mUnkB8;
                        u32 v109 = (u32)self->mUnkC8;
                        u32 t75 = (u32)(v108 | v109);
                        if (!(t75 == 0)) {
                            Fn_7100BCC690(v28, (u8*)self + 0xAC, (u8*)self + 0xBC, (u8*)self + 0xF0);
                        }
                    } else {
                        if (!(v107 != 0x2u)) {
                            Fn_710014FAE4(v28, (u8*)self + 0xAC, (u8*)self + 0xBC, (u8*)self + 0xCC, (u8*)self + 0xDC);
                        }
                    }
                    f64 t76 = (f64)f0;
                    u64 v110 = At<u64>(loc8, 0x0);
                    u64 t77 = (u64)(v110 & 0x1ull);
                    Fn_710014F620(v28, t77, t76);
                }
                m109 = m101;
            }
            m112 = m109;
        }
        Fn_Init486EF8(m112);
        u32 v111 = self->mUnk28;
        if (!(v111 != 0)) {
            u32 v112 = (u32)self->mUnk54;
            u32 t78 = (u32)(v112 | 0x2u);
            self->mUnk54 = (u16)t78;
        }
    }
    u32 t79 = (u32)(((u32)(v0 & 0x2u) == 0) ? 1 : 0);
    return t79;
}

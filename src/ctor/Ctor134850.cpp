// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
extern u8 G_710182E500[] __asm__("g_710182E500") __attribute__((aligned(8)));
Pair2 Fn_7100134DDC(void*, void*, u64) __asm__("Fn_7100134DDC");
Result Fn_7100165698() __asm__("Fn_7100165698");

struct Obj134850 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x110];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x110];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u32 mUnk270;  // 0x270
};

void Fn_7100134850(Obj134850* self, u8* a1, u8* a2) __asm__("Fn_7100134850");

// 0x7100134850
void Fn_7100134850(Obj134850* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk10;
    void* m1;
    u32 m2;
    void* m9;
    u64 m8;
    if (v0 == 0) {
        u64 t0 = ({ u64 z_ = 0x14; __asm__("" : "+r"(z_)); z_; });
        u32 v1 = At<u32>((void*)t0, 0x0);
        m1 = a1;
        m2 = v1;
        goto tail0;
    }
    {
        u32 v2 = At<u32>((void*)v0, 0x14);
        u32 v3 = At<u32>(a1, 0x0);
        if (v2 < v3) {
            m1 = a1;
            m2 = v2;
            goto tail0;
        }
        u32 v4 = At<u32>((void*)v0, 0x18);
        u32 v5 = At<u32>(a1, 0x4);
        if (v4 < v5) {
            m1 = a1;
            m2 = v2;
            goto tail0;
        }
        u32 v6 = At<u32>((void*)v0, 0x20);
        u32 v7 = At<u32>(a1, 0x8);
        if (v6 < v7) {
            m1 = a1;
            m2 = v2;
            goto tail0;
        }
        u32 v8 = (u32)At<u8>((void*)v0, 0x25);
        u32 v9 = At<u32>(a1, 0xC);
        if (!(v9 <= v8)) {
            m1 = a1;
            m2 = v2;
            goto tail0;
        }
        m9 = a1;
        m8 = (u64)(u64)a1;
        goto tail4;
    }
    tail0:;
    {
        u64 v10 = At<u64>((void*)m1, 0x0);
        u64 v11 = At<u64>((void*)m1, 0x8);
        At<u64>(loc8, 0x0) = v10;
        At<u64>(loc8, 0x8) = v11;
        u64 t1 = (u64)(v11 >> 32);
        u32 t2 = (u32)(((u32)v10 > m2) ? (u32)v10 : m2);
        u32 v12 = At<u32>((void*)v0, 0x18);
        u32 v13 = At<u32>(loc8, 0x4);
        u32 t3 = (u32)((v13 > v12) ? v13 : v12);
        At<u32>(loc8, 0x0) = t2;
        At<u32>(loc8, 0x4) = t3;
        u32 v14 = At<u32>((void*)v0, 0x20);
        u32 v15 = (u32)At<u8>((void*)v0, 0x25);
        u32 t4 = (u32)(((u32)v11 > v14) ? (u32)v11 : v14);
        u32 t5 = (u32)(((u32)t1 > v15) ? (u32)t1 : v15);
        At<u32>(loc8, 0x8) = t4;
        At<u32>(loc8, 0xC) = t5;
        u32 v16 = At<u32>((void*)v0, 0xC);
        Pair2 p0 = Fn_7100134DDC(self, (loc8 + 0x0), (u64)v16);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m9 = m1;
        m8 = y0;
    }
    tail4:;
    u64 v17 = self->mUnk20;
    u64 m15;
    u32 m14;
    u32 m18;
    u32 m24;
    void* m30;
    u64 m31;
    void* m32;
    void* m40;
    u64 m19;
    u64 m25;
    u64 m29;
    u64 m39;
    u64 m45;
    u64 m51;
    u64 m60;
    u64 m61;
    u64 m68;
    u32 m58;
    u32 m70;
    u32 m79;
    u32 m28;
    u32 m38;
    u32 m44;
    u32 m50;
    u32 m59;
    u32 m71;
    u32 m80;
    u64 m86;
    void* m49;
    void* m57;
    void* m69;
    void* m78;
    void* m84;
    u64 m77;
    u64 m83;
    u64 m92;
    void* m91;
    u64 m93;
    u64 m99;
    u64 m100;
    u64 m90;
    u64 m96;
    u64 m98;
    u64 m106;
    if (v17 == 0) {
        goto tail5;
    } else {
        u32 v18 = At<u32>((void*)m9, 0x0);
        u32 v19 = At<u32>((void*)v17, 0x14);
        if (v19 != v18) {
            goto tail5;
        } else {
            u32 v20 = At<u32>((void*)m9, 0x4);
            u32 v21 = At<u32>((void*)v17, 0x18);
            if (v21 != v20) {
                goto tail5;
            } else {
                u32 v22 = At<u32>((void*)m9, 0x8);
                u32 v23 = At<u32>((void*)v17, 0x20);
                if (v23 != v22) {
                    goto tail5;
                } else {
                    u32 v24 = (u32)At<u8>((void*)v17, 0x25);
                    u32 v25 = At<u32>((void*)m9, 0xC);
                    if (v25 != v24) {
                        goto tail5;
                    } else {
                        m86 = 0x0;
                        m84 = a2;
                        m83 = m8;
                        goto tail17;
                    }
                }
            }
        }
    }
    tail5:;
    {
        u64 v26 = self->mUnk140;
        if (v26 == 0) {
            goto tail6;
        } else {
            u32 v27 = At<u32>((void*)m9, 0x0);
            u32 v28 = At<u32>((void*)v26, 0x14);
            if (v28 != v27) {
                goto tail6;
            } else {
                u32 v29 = At<u32>((void*)m9, 0x4);
                u32 v30 = At<u32>((void*)v26, 0x18);
                if (v30 != v29) {
                    goto tail6;
                } else {
                    u32 v31 = At<u32>((void*)m9, 0x8);
                    u32 v32 = At<u32>((void*)v26, 0x20);
                    if (v32 != v31) {
                        goto tail6;
                    } else {
                        u32 v33 = (u32)At<u8>((void*)v26, 0x25);
                        u32 v34 = At<u32>((void*)m9, 0xC);
                        if (v34 != v33) {
                            goto tail6;
                        } else {
                            m86 = 0x1;
                            m84 = a2;
                            m83 = m8;
                            goto tail17;
                        }
                    }
                }
            }
        }
    }
    tail6:;
    {
        u32 v35 = self->mUnk138;
        u32 v36 = self->mUnk258;
        u32 t6 = (u32)((v36 < v35) ? 1 : 0);
        u64 t7 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)t6 * (u64)(u64)(u32)0x120u);
        u64 v37 = At<u64>((void*)t7, 0x0);
        if (v37 == 0) {
            new ((loc8 + 0x0)) Result(Fn_7100165698());
            u64 v38 = At<u64>((void*)t7, 0x0);
            u64 v39 = At<u64>(loc8, 0x0);
            if (!(v38 == v39)) {
                u64 v40 = At<u64>((void*)t7, 0x8);
                u32 m13;
                u32 t9 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m13 = t9;
                if ((s32)m13 <= (s32)0x0u) {
                    u64 v41 = At<u64>((void*)t7, 0x8);
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x8);
                    ((void (*)(u64))v43)(v41);
                }
                m15 = t7;
                m14 = t6;
                goto tail7;
            }
            m18 = t6;
            m19 = t7;
            goto tail8;
        }
        m24 = t6;
        m25 = t7;
        goto tail9;
    }
    tail7:;
    {
        u64 v44 = At<u64>(loc8, 0x0);
        u64 v45 = At<u64>(loc8, 0x8);
        u64 v46 = (u64)Got_7101822E08;
        At<u64>((void*)m15, 0x0) = v44;
        At<u64>((void*)m15, 0x8) = v45;
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = v46;
        __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m18 = m14;
        m19 = m15;
        goto tail8;
    }
    tail8:;
    {
        u64 v47 = At<u64>(loc8, 0x8);
        u32 m23;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m23 = t17;
        if (!((s32)m23 > (s32)0x0u)) {
            u64 v48 = At<u64>(loc8, 0x8);
            u64 v49 = At<u64>((void*)v48, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x8);
            ((void (*)(u64))v50)(v48);
        }
        m24 = m18;
        m25 = m19;
        goto tail9;
    }
    tail9:;
    {
        u64 t20 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)m24 * (u64)(u64)(u32)0x120u);
        u32 v51 = At<u32>((void*)t20, 0x10);
        if (!((s32)v51 < (s32)0x1u)) {
            u64 l0 = 0x0;
            for (;;) {
                u64 t21 = (u64)((u64)((u64)t20 + 0x18) + (l0 << 4));
                u64 v52 = At<u64>((void*)t21, 0x8);
                u32 m26;
                u32 t23 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m26 = t23;
                if ((s32)m26 <= (s32)0x0u) {
                    u64 v53 = At<u64>((void*)t21, 0x8);
                    u64 v54 = At<u64>((void*)v53, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x8);
                    ((void (*)(u64))v55)(v53);
                }
                m30 = (u8*)t20 + 0x10;
                m31 = l0;
                m32 = (u8*)t20 + 0x18;
                m29 = m25;
                m28 = m24;
                goto tail10;
            }
        }
        m40 = (u8*)t20 + 0x10;
        m39 = m25;
        m38 = m24;
        goto tail11;
    }
    tail10:;
    {
        u64 v56 = (u64)(s32)At<u32>((void*)m30, 0x0);
        if ((s64)(u64)((u64)m31 + 0x1) < (s64)v56) {
            u64 l1 = (u64)((u64)m31 + 0x1);
            for (;;) {
                u64 t26 = (u64)((u64)(u64)m32 + (l1 << 4));
                u64 v57 = At<u64>((void*)t26, 0x8);
                u32 m33;
                u32 t28 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m33 = t28;
                if ((s32)m33 <= (s32)0x0u) {
                    u64 v58 = At<u64>((void*)t26, 0x8);
                    u64 v59 = At<u64>((void*)v58, 0x0);
                    u64 v60 = At<u64>((void*)v59, 0x8);
                    ((void (*)(u64))v60)(v58);
                }
                u64 v61 = (u64)(s32)At<u32>((void*)m30, 0x0);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v61) {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
        m40 = m30;
        m39 = m29;
        m38 = m28;
        goto tail11;
    }
    tail11:;
    {
        At<u32>((void*)m40, 0x0) = 0x0;
        if (!((u64)a2 == 0)) {
            u64 v62 = At<u64>(a2, 0x8);
            u32 m43;
            u32 t32 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m43 = t32;
            if ((s32)m43 <= (s32)0x0u) {
                u64 v63 = At<u64>(a2, 0x8);
                u64 v64 = At<u64>((void*)v63, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x8);
                ((void (*)(u64))v65)(v63);
            }
            m45 = m39;
            m44 = m38;
            goto tail12;
        }
        m51 = m39;
        m50 = m38;
        m49 = a2;
        goto tail13;
    }
    tail12:;
    {
        At<u64>(a2, 0x0) = 0x0;
        At<void*>(a2, 0x8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m51 = m45;
        m50 = m44;
        m49 = a2;
        goto tail13;
    }
    tail13:;
    {
        u64 v66 = self->mUnk10;
        u32 v67 = self->mUnk00;
        u32 v68 = self->mUnk04;
        At<u32>(loc8, 0x8) = 0x0;
        u32 v69 = At<u32>((void*)m9, 0x8);
        u32 v70 = At<u32>((void*)m9, 0xC);
        u64 v71 = At<u64>((void*)m51, 0x0);
        u32 v72 = At<u32>((void*)v66, 0xC);
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        At<u32>(loc8, 0x28) = v69;
        u32 t39 = (u32)((v68 == 0x1u) ? 0x11u : 0x0u);
        u32 t40 = (u32)((v68 == 0x0u) ? 0x3u : t39);
        u64 v73 = At<u64>((void*)m9, 0x0);
        u64 v74 = At<u64>(G_710182E4F0, 0);
        u64 v75 = At<u64>(G_710182E500, 0);
        At<u32>(loc8, 0x0) = v67;
        At<u32>(loc8, 0x4) = v72;
        u32 v76 = self->mUnk08;
        At<u8>(loc8, 0x2C) = (u8)v70;
        At<u32>(loc8, 0x30) = t40;
        At<u32>(loc8, 0x34) = 0x0;
        At<u64>(loc8, 0x40) = 0x0;
        At<u64>(loc8, 0x48) = 0xFFFFFFFF00000000;
        At<u64>(loc8, 0x20) = v73;
        At<u32>(loc8, 0x60) = 0x0;
        u32 t41 = (u32)(v76 + 0x1u);
        u32 t42 = (u32)((t41 < 0x3u) ? v76 : ~0x0u);
        At<u32>(loc8, 0x38) = v76;
        At<u32>(loc8, 0x3C) = t42;
        At<u64>(loc8, 0x50) = 0x4180000000000000;
        At<u64>(loc8, 0x58) = 0xFFFFFFFF00000000;
        u64 v77 = At<u64>((void*)v71, 0x0);
        u64 v78 = At<u64>((void*)v77, 0x40);
        u64 r7 = ((u64 (*)(u64, u64, u64, u64, void*))v78)(v71, v74, v75, v66, (loc8 + 0x0));
        u64 v79 = At<u64>(loc8, 0x18);
        u64 v80 = (u64)(s32)At<u32>(loc8, 0x10);
        if ((u32)v80 != 0) {
            u64 t43 = (u64)(v80 + (v80 << 1));
            u64 t44 = (u64)(t43 << 3);
            u64 l2 = t44;
            u64 l3 = (u64)((u64)v79 + 0x8);
            for (;;) {
                u32 v81 = (u32)At<u8>((void*)l3, -0x8);
                if (v81 != 0) {
                    u64 v82 = At<u64>((void*)l3, 0x0);
                    if (!(v82 == 0)) {
                        u64 v83 = At<u64>(G_710182C348, 0x10);
                        u64 v84 = At<u64>(G_710182C348, 0);
                        u64 t45 = (u64)(v82 - v84);
                        u64 t46 = (u64)(t45 >> 17);
                        u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
                        u64 t48 = (u64)((u8*)v83) + t47;
                        u64 v85 = At<u64>((void*)t48, 0x0);
                        u64 v86 = At<u64>(G_710182C368, 0);
                        u64 t49 = (u64)((v85 == 0x0ull) ? v86 : v85);
                        if (!(t49 == 0)) {
                            u64 v87 = At<u64>((void*)t49, 0x0);
                            u64 v88 = At<u64>((void*)v87, 0x30);
                            ((void (*)(u64, u64))v88)(t49, v82);
                        }
                    }
                }
                m60 = l2;
                m61 = l3;
                m58 = (u32)r7;
                m59 = m50;
                m57 = m49;
                goto tail14;
            }
        }
        m68 = v79;
        m70 = (u32)r7;
        m71 = m50;
        m69 = m49;
        goto tail15;
    }
    tail14:;
    {
        u64 t50 = (u64)(m60 - 0x18ull);
        if (m60 != 0x18ull) {
            u8* l5 = (u8*)m61 + 0x18;
            u8* e4 = (u8*)((u64)(l5 + (t50)));
            for (;;) {
                u32 v89 = (u32)At<u8>(l5, -0x8);
                if (v89 != 0) {
                    u64 v90 = At<u64>(l5, 0x0);
                    if (!(v90 == 0)) {
                        u64 v91 = At<u64>(G_710182C348, 0x10);
                        u64 v92 = At<u64>(G_710182C348, 0);
                        u64 t51 = (u64)(v90 - v92);
                        u64 t52 = (u64)(t51 >> 17);
                        u64 t53 = (u64)(t52 & 0x7FFFFFFFFFF8ull);
                        u64 t54 = (u64)((u8*)v91) + t53;
                        u64 v93 = At<u64>((void*)t54, 0x0);
                        u64 v94 = At<u64>(G_710182C368, 0);
                        u64 t55 = (u64)((v93 == 0x0ull) ? v94 : v93);
                        if (!(t55 == 0)) {
                            u64 v95 = At<u64>((void*)t55, 0x0);
                            u64 v96 = At<u64>((void*)v95, 0x30);
                            ((void (*)(u64, u64))v96)(t55, v90);
                        }
                    }
                }
                u8* nl5 = l5 + 0x18;
                if (nl5 != e4) {
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v97 = At<u64>(loc8, 0x18);
        m68 = v97;
        m70 = m58;
        m71 = m59;
        m69 = m57;
        goto tail15;
    }
    tail15:;
    {
        u64 m76;
        if (m68 != 0) {
            u64 v98 = At<u64>(G_710182C348, 0x10);
            u64 v99 = At<u64>(G_710182C348, 0);
            u64 t57 = (u64)(m68 - v99);
            u64 t58 = (u64)(t57 >> 17);
            u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);
            u64 t60 = (u64)((u8*)v98) + t59;
            u64 v100 = At<u64>((void*)t60, 0x0);
            u64 v101 = At<u64>(G_710182C368, 0);
            u64 t61 = (u64)((v100 == 0x0ull) ? v101 : v100);
            u64 m75;
            if (t61 == 0) {
                m75 = m68;
            } else {
                u64 v102 = At<u64>((void*)t61, 0x0);
                u64 v103 = At<u64>((void*)v102, 0x30);
                Pair2 p10 = ((Pair2 (*)(u64, u64))v103)(t61, m68);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                m75 = y10;
            }
            m76 = m75;
        } else {
            m76 = m68;
        }
        m79 = m70;
        m80 = m71;
        m78 = m69;
        m77 = m76;
        goto tail16;
    }
    tail16:;
    {
        if (((m79 >> 0) & 1) != 0) {
            m86 = (u64)m80;
            m84 = m78;
            m83 = m77;
            goto tail17;
        }
        goto tail25;
    }
    tail17:;
    {
        u64 t62 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)(u32)m86 * (u64)(u64)(u32)0x120u);
        u64 v104 = At<u64>((void*)t62, 0x0);
        if (!((u64)(u64)m84 == 0)) {
            u64 v105 = At<u64>((void*)m84, 0x0);
            if (!(v105 == v104)) {
                u64 v106 = At<u64>((void*)m84, 0x8);
                u32 m88;
                u32 t64 = __atomic_sub_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m88 = t64;
                u64 m89;
                if ((s32)m88 <= (s32)0x0u) {
                    u64 v107 = At<u64>((void*)m84, 0x8);
                    u64 v108 = At<u64>((void*)v107, 0x0);
                    u64 v109 = At<u64>((void*)v108, 0x8);
                    Pair2 p11 = ((Pair2 (*)(u64, u64))v109)(v107, m83);
                    u64 r11 = p11.x;
                    u64 y11 = p11.y;
                    m89 = y11;
                } else {
                    m89 = m83;
                }
                m92 = t62;
                m91 = m84;
                m93 = m86;
                m90 = m89;
                goto tail18;
            }
        }
        m99 = m86;
        m100 = v104;
        m96 = m83;
        m98 = t62;
        goto tail19;
    }
    tail18:;
    {
        u64 v110 = At<u64>((void*)m92, 0x0);
        At<u64>((void*)m91, 0x0) = v110;
        u64 v111 = At<u64>((void*)m92, 0x8);
        At<u64>((void*)m91, 0x8) = v111;
        __atomic_add_fetch((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v112 = At<u64>((void*)m92, 0x0);
        m99 = m93;
        m100 = v112;
        m96 = m90;
        m98 = m92;
        goto tail19;
    }
    tail19:;
    {
        u32 v113 = self->mUnk270;
        u64 t71 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)(u32)m99 * (u64)(u64)(u32)0x120u);
        u32 t72 = (u32)(v113 + 0x1u);
        self->mUnk270 = t72;
        At<u32>((void*)t71, 0x118) = t72;
        u64 v114 = self->mUnk260;
        if (!(v114 == m100)) {
            u64 v115 = self->mUnk268;
            u32 m102;
            u32 t74 = __atomic_sub_fetch((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m102 = t74;
            if ((s32)m102 <= (s32)0x0u) {
                u64 v116 = self->mUnk268;
                u64 v117 = At<u64>((void*)v116, 0x0);
                u64 v118 = At<u64>((void*)v117, 0x8);
                ((void (*)(u64, u64))v118)(v116, m96);
            }
            m106 = m98;
            goto tail20;
        }
        goto tail25;
    }
    tail20:;
    {
        u64 v119 = At<u64>((void*)m106, 0x0);
        u64 v120 = At<u64>((void*)m106, 0x8);
        self->mUnk260 = v119;
        self->mUnk268 = v120;
        __atomic_add_fetch((u32*)((u8*)v120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        goto tail25;
    }
    tail25:;
}

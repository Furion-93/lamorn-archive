// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017CB318[] __asm__("g_71017CB318");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F3B80[] __asm__("g_71017F3B80");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_7100564108(void*, void*) __asm__("Fn_7100564108");
Result Fn_710058BBB4(u64, u64) __asm__("Fn_710058BBB4");
Result Fn_710066AA94(void*, u64) __asm__("Fn_710066AA94");
Pair2 Fn_71008B3C84(void*, void*) __asm__("Fn_71008B3C84");
Pair2 Fn_SharedPtrArray66AAB8_EmplaceBack(void*, void*) __asm__("_ZN20SharedPtrArray66AAB811EmplaceBackEP10TSharedPtrIvE");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8B3690 {
    u8 mData[1];
};

struct Ret8B3690 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret8B3690 Init8B3690(Obj8B3690* self, u8* a1);

// 0x71008B3690
Ret8B3690 Init8B3690(Obj8B3690* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x30];
    Ret8B3690 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x100, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017F3B80;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x20) = 0xFFFFFFFFFFFFFFFF;
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v3 = At<u64>((void*)v2, 0x158);
    u64 v4 = (u64)Got_7101822E08;
    if (!(v3 != 0)) {
        At<u8>(loc10, 0x20) = 0x0;
        At<u64>(loc10, 0x28) = 0x0;
        goto tail0;
    }
    {
        u64 v5 = At<u64>((void*)v3, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x28);
        new ((loc10 + 0x20)) Result(((Result (*)(u64, void*))v6)(v3, (u8*)v2 + 0x158));
        u32 v7 = (u32)At<u8>(loc10, 0x20);
        if (v7 == 0) {
            goto tail0;
        }
        {
            u64 v8 = At<u64>(loc10, 0x28);
            At<u8>(loc10, 0x20) = 0x0;
            At<u64>((void*)r0, 0x30) = 0x0;
            At<u64>((void*)r0, 0x28) = v8;
            if (v8 == 0) {
                goto tail1;
            }
            u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x10) = v8;
            At<u32>((void*)r2, 0x8) = 0x1;
            At<void*>((void*)r2, 0x0) = G_71017CB318;
            At<u64>((void*)r0, 0x30) = r2;
            goto tail2;
        }
        tail1:;
        {
            At<u64>((void*)r0, 0x30) = v4;
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        tail2:;
        goto tail3;
    }
    tail0:;
    {
        At<u64>((void*)r0, 0x28) = 0x0;
        At<u64>((void*)r0, 0x30) = 0x0;
        At<u64>((void*)r0, 0x30) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    tail3:;
    u32 v9 = (u32)At<u8>(loc10, 0x20);
    if (v9 != 0) {
        u64 v10 = At<u64>(loc10, 0x28);
        if (!(v10 == 0)) {
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
        }
    }
    At<u64>((void*)r0, 0x38) = 0x0;
    u64 v13 = At<u64>((void*)r0, 0x8);
    At<u64>((void*)r0, 0x48) = 0x0;
    At<u64>((void*)r0, 0x50) = 0x0;
    At<u64>((void*)r0, 0x40) = 0x0;
    Pair2 p4 = Fn_7100564108((u8*)r0 + 0x58, (u8*)v13 + 0x8);
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    At<u8>((void*)r0, 0xE0) = 0x0;
    At<u64>((void*)r0, 0xE8) = 0x0;
    At<u64>((void*)r0, 0xF0) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v14 = At<u64>((void*)r0, 0x8);
    At<u8>((void*)r0, 0xF8) = 0x0;
    u32 v15 = At<u32>((void*)r0, 0x3C);
    u32 v16 = At<u32>((void*)v14, 0x148);
    u32 m127;
    u64 m128;
    u64 m119;
    u64 m120;
    if (v15 < v16) {
        u64 t20 = (u64)(s32)v16;
        u64 t21 = (u64)(t20 << 4);
        u64 r5 = Fn__ZnamPKcPv(t21, G_71013B3A56, 0x0);
        u64 v17 = At<u64>((void*)r0, 0x40);
        u64 v18 = (u64)(s32)At<u32>((void*)r0, 0x38);
        u64 m83;
        u64 m82;
        if ((u32)v18 != 0) {
            u64 t22 = (u64)(v17 + (v18 << 4));
            u64 l0 = v17;
            u64 l1 = r5;
            for (;;) {
                u64 v19 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v19;
                u64 v20 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v20;
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l0, 0x8) = v4;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l0 + 0x10) != t22) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v21 = At<u64>((void*)r0, 0x40);
            u64 v22 = (u64)(s32)At<u32>((void*)r0, 0x38);
            u64 m70;
            u64 m69;
            if ((u32)v22 == 0) {
                m70 = v21;
                m69 = r5;
            } else {
                u64 t27 = (u64)(v21 + (v22 << 4));
                At<u64>(loc8, 0x0) = t27;
                u64 m61;
                u64 l2 = r5;
                u64 l3 = v21;
                for (;;) {
                    u64 v23 = At<u64>((void*)l3, 0x8);
                    u32 m47;
                    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m47 = t29;
                    u64 m52;
                    if ((s32)m47 <= (s32)0x0u) {
                        u64 v24 = At<u64>((void*)l3, 0x8);
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x8);
                        u64 r6 = ((u64 (*)(u64, u64))v26)(v24, JUNK_X(1));
                        m52 = r6;
                    } else {
                        m52 = l2;
                    }
                    u64 v27 = At<u64>(loc8, 0x0);
                    if ((u64)((u64)l3 + 0x10) != v27) {
                        u64 nl2 = m52;
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m61 = m52;
                        break;
                    }
                }
                u64 v28 = At<u64>((void*)r0, 0x40);
                m70 = v28;
                m69 = m61;
            }
            m83 = m70;
            m82 = m69;
        } else {
            m83 = v17;
            m82 = r5;
        }
        u64 m107;
        u64 m108;
        if (m83 != 0) {
            u64 v29 = At<u64>(G_710182C348, 0x10);
            u64 v30 = At<u64>(G_710182C348, 0);
            u64 t32 = (u64)(m83 - v30);
            u64 t33 = (u64)(t32 >> 17);
            u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
            u64 t35 = (u64)((u8*)v29) + t34;
            u64 v31 = At<u64>((void*)t35, 0x0);
            u64 v32 = At<u64>(G_710182C368, 0);
            u64 t36 = (u64)((v31 == 0x0ull) ? v32 : v31);
            u64 m95;
            u64 m96;
            if (t36 == 0) {
                m95 = t36;
                m96 = m83;
            } else {
                u64 v33 = At<u64>((void*)t36, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x30);
                Pair2 p7 = ((Pair2 (*)(u64, u64))v34)(t36, m83);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m95 = r7;
                m96 = y7;
            }
            m107 = m95;
            m108 = m96;
        } else {
            m107 = m82;
            m108 = m83;
        }
        u64 v35 = At<u64>((void*)r0, 0x8);
        At<u64>((void*)r0, 0x40) = r5;
        At<u32>((void*)r0, 0x3C) = v16;
        u32 v36 = At<u32>((void*)v35, 0x148);
        m127 = v36;
        m128 = v35;
        m119 = m107;
        m120 = m108;
    } else {
        m127 = v16;
        m128 = v14;
        m119 = r4;
        m120 = y4;
    }
    u64 m203;
    u64 m195;
    if (m127 != 0) {
        u64 v37 = At<u64>((void*)m128, 0x150);
        u64 t37 = (u64)(v37 + ((u64)(s32)m127 << 4));
        u64 m185;
        u64 l4 = m119;
        u64 l5 = v37;
        for (;;) {
            u64 v38 = At<u64>((void*)l5, 0x0);
            u64 v39 = At<u64>((void*)l5, 0x8);
            At<u64>(loc10, 0x20) = v38;
            At<u64>(loc10, 0x28) = v39;
            __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            new ((loc10 + 0x0)) Result(Fn_710066AA94((loc10 + 0x20), JUNK_X(1)));
            u32 v40 = (u32)At<u8>(loc10, 0x0);
            if (v40 == 0) {
                At<u64>(loc10, 0x10) = 0x0;
                goto tail4;
            }
            {
                u64 v41 = At<u64>(loc10, 0x8);
                At<u8>(loc10, 0x0) = 0x0;
                At<u64>(loc10, 0x10) = v41;
                At<u64>(loc10, 0x18) = 0x0;
                if (v41 == 0) {
                    goto tail4;
                }
                u64 r9 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u64>((void*)r9, 0x10) = v41;
                At<u32>((void*)r9, 0x8) = 0x1;
                At<void*>((void*)r9, 0x0) = G_71017C2E50;
                At<u64>(loc10, 0x18) = r9;
                goto tail5;
            }
            tail4:;
            {
                At<u64>(loc10, 0x18) = v4;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            tail5:;
            Pair2 p10 = Fn_SharedPtrArray66AAB8_EmplaceBack((u8*)r0 + 0x38, (loc10 + 0x10));
            u64 r10 = p10.x;
            u64 y10 = p10.y;
            u64 v42 = At<u64>(loc10, 0x18);
            u32 m141;
            u32 t47 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m141 = t47;
            u64 m146;
            u64 m147;
            if ((s32)m141 <= (s32)0x0u) {
                u64 v43 = At<u64>(loc10, 0x18);
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x8);
                Pair2 p11 = ((Pair2 (*)(u64))v45)(v43);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                m146 = r11;
                m147 = y11;
            } else {
                m146 = r10;
                m147 = y10;
            }
            u32 v46 = (u32)At<u8>(loc10, 0x0);
            u64 m164;
            u64 m165;
            if (v46 != 0) {
                u64 v47 = At<u64>(loc10, 0x8);
                u64 m155;
                u64 m156;
                if (v47 == 0) {
                    m155 = v47;
                    m156 = m147;
                } else {
                    u64 v48 = At<u64>((void*)v47, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x8);
                    Pair2 p12 = ((Pair2 (*)(u64))v49)(v47);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    m155 = r12;
                    m156 = y12;
                }
                m164 = m155;
                m165 = m156;
            } else {
                m164 = m146;
                m165 = m147;
            }
            u64 v50 = At<u64>(loc10, 0x28);
            u32 m170;
            u32 t51 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m170 = t51;
            u64 m175;
            u64 m176;
            if ((s32)m170 > (s32)0x0u) {
                m175 = m164;
                m176 = m165;
            } else {
                u64 v51 = At<u64>(loc10, 0x28);
                u64 v52 = At<u64>((void*)v51, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x8);
                Pair2 p13 = ((Pair2 (*)(u64))v53)(v51);
                u64 r13 = p13.x;
                u64 y13 = p13.y;
                m175 = r13;
                m176 = y13;
            }
            if ((u64)((u64)l5 + 0x10) == t37) {
                m185 = m176;
                break;
            } else {
                u64 nl4 = m175;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        u64 v54 = At<u64>((void*)r0, 0x8);
        m203 = v54;
        m195 = m185;
    } else {
        m203 = m128;
        m195 = m120;
    }
    u32 v55 = At<u32>((void*)m203, 0x128);
    u32 v56 = At<u32>((void*)r0, 0x4C);
    u32 m273;
    u64 m276;
    u64 m267;
    if (v56 < v55) {
        u64 t54 = (u64)(s32)v55;
        u64 t55 = (u64)(t54 << 4);
        u64 r14 = Fn__ZnamPKcPv(t55, G_71013B3A56, 0x0);
        u64 v57 = At<u64>((void*)r0, 0x50);
        u64 v58 = (u64)(s32)At<u32>((void*)r0, 0x48);
        u64 m240;
        if ((u32)v58 != 0) {
            u64 t56 = (u64)(v57 + (v58 << 4));
            u64 l6 = v57;
            u64 l7 = r14;
            for (;;) {
                u32 v59 = (u32)At<u8>((void*)l6, 0x0);
                At<u8>((void*)l7, 0x0) = (u8)v59;
                u64 v60 = At<u64>((void*)l6, 0x8);
                At<u64>((void*)l7, 0x8) = v60;
                At<u8>((void*)l6, 0x0) = 0x0;
                if ((u64)((u64)l6 + 0x10) != t56) {
                    u64 nl6 = (u64)((u64)l6 + 0x10);
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
            u64 v61 = At<u64>((void*)r0, 0x50);
            u64 v62 = (u64)(s32)At<u32>((void*)r0, 0x48);
            u64 m230;
            if ((u32)v62 == 0) {
                m230 = v61;
            } else {
                u64 t57 = (u64)(v62 << 4);
                u64 l8 = t57;
                u64 l9 = (u64)((u64)v61 + 0x8);
                for (;;) {
                    u32 v63 = (u32)At<u8>((void*)l9, -0x8);
                    if (v63 != 0) {
                        u64 v64 = At<u64>((void*)l9, 0x0);
                        if (!(v64 == 0)) {
                            u64 v65 = At<u64>((void*)v64, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x8);
                            ((void (*)(u64, u64))v66)(v64, JUNK_X(1));
                        }
                    }
                    u64 t58 = (u64)(l8 - 0x10ull);
                    if (l8 == 0x10ull) {
                        break;
                    } else {
                        u64 nl8 = t58;
                        u64 nl9 = (u64)((u64)l9 + 0x10);
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                u64 v67 = At<u64>((void*)r0, 0x50);
                m230 = v67;
            }
            m240 = m230;
        } else {
            m240 = v57;
        }
        u64 m259;
        if (m240 != 0) {
            u64 v68 = At<u64>(G_710182C348, 0x10);
            u64 v69 = At<u64>(G_710182C348, 0);
            u64 t59 = (u64)(m240 - v69);
            u64 t60 = (u64)(t59 >> 17);
            u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
            u64 t62 = (u64)((u8*)v68) + t61;
            u64 v70 = At<u64>((void*)t62, 0x0);
            u64 v71 = At<u64>(G_710182C368, 0);
            u64 t63 = (u64)((v70 == 0x0ull) ? v71 : v70);
            u64 m251;
            if (t63 == 0) {
                m251 = m240;
            } else {
                u64 v72 = At<u64>((void*)t63, 0x0);
                u64 v73 = At<u64>((void*)v72, 0x30);
                Pair2 p16 = ((Pair2 (*)(u64, u64))v73)(t63, m240);
                u64 r16 = p16.x;
                u64 y16 = p16.y;
                m251 = y16;
            }
            m259 = m251;
        } else {
            m259 = m240;
        }
        u64 v74 = At<u64>((void*)r0, 0x8);
        At<u64>((void*)r0, 0x50) = r14;
        At<u32>((void*)r0, 0x4C) = v55;
        u32 v75 = At<u32>((void*)v74, 0x128);
        m273 = v75;
        m276 = v74;
        m267 = m259;
    } else {
        m273 = v55;
        m276 = m203;
        m267 = m195;
    }
    u64 m304;
    if (m273 != 0) {
        u64 v76 = At<u64>((void*)m276, 0x130);
        u64 t64 = (u64)(s32)m273;
        u64 t65 = (u64)(t64 << 4);
        u64 m297;
        u8* l10 = (u8*)(v76);
        u8* e11 = (u8*)((u64)(l10 + (t65)));
        for (;;) {
            new ((loc10 + 0x20)) Result(Fn_710058BBB4((u64)l10, JUNK_X(1)));
            Pair2 p18 = Fn_71008B3C84((u8*)r0 + 0x48, (loc10 + 0x20));
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            u32 v77 = (u32)At<u8>(loc10, 0x20);
            u64 m290;
            if (v77 != 0) {
                u64 v78 = At<u64>(loc10, 0x28);
                u64 m283;
                if (v78 == 0) {
                    m283 = y18;
                } else {
                    u64 v79 = At<u64>((void*)v78, 0x0);
                    u64 v80 = At<u64>((void*)v79, 0x8);
                    Pair2 p19 = ((Pair2 (*)(u64))v80)(v78);
                    u64 r19 = p19.x;
                    u64 y19 = p19.y;
                    m283 = y19;
                }
                m290 = m283;
            } else {
                m290 = y18;
            }
            u8* nl10 = l10 + 0x10;
            if (nl10 == e11) {
                m297 = m290;
                break;
            } else {
                l10 = nl10;
                continue;
            }
        }
        m304 = m297;
    } else {
        m304 = m267;
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    u32 m313;
    u32 t68 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m313 = t68;
    if ((s32)m313 <= (s32)0x0u) {
        u64 v81 = At<u64>((void*)v1, 0x0);
        u64 v82 = At<u64>((void*)v81, 0x8);
        ((void (*)(u64, u64))v82)(v1, m304);
    }
    return ret;
}

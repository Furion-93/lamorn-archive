// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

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

extern u8 G_710111EEC0[] __asm__("g_710111EEC0");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F8C0[] __asm__("g_710179F8C0");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
void Fn_710048633C(void*, void*, void*, u64) __asm__("Fn_710048633C");
void Fn_710061D518(u64, void*) __asm__("Fn_710061D518");
Result Fn_710061D6C8(u64, void*) __asm__("Fn_710061D6C8");
u64 Fn_RefPairVector800B54_Erase(void*, u64, void*) __asm__("_ZN19RefPairVector800B545EraseEP13RefPair800B54S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj61CD68 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x10];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xC8];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x10];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
};

u32 Init61CD68(Obj61CD68* self, u8* a1, u8* a2, u64 a3);

// 0x710061CD68
u32 Init61CD68(Obj61CD68* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 loc10[0x20];
    alignas(16) u8 loc0[0x10];
    Fn_710048633C((u8*)self + 0x90, a1, a2, a3);
    u32 v0 = self->mUnk40;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk48;
        u64 l0 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            u64 m12;
            if (v2 == 0) {
                goto tail0;  // cold
            }
            {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x18);
                u64 r1 = ((u64 (*)(u64, void*, void*, u64))v4)(v2, a1, a2, a3);
                if ((((u32)r1 >> 0) & 1) == 0) {
                    goto tail0;  // cold
                }
                m12 = (u64)((u64)l0 + 0x10);
                goto tail1;
            }
            tail0:;
            {
                u64 r2 = Fn_RefPairVector800B54_Erase((u8*)self + 0x40, l0, (u8*)l0 + 0x10);  // warm 10
                m12 = r2;  // warm 10
            }
            tail1:;
            u64 v5 = self->mUnk48;
            u64 v6 = (u64)(s32)self->mUnk40;
            u64 t0 = (u64)&((Stride<16>*)(v5))[v6];
            if (m12 != t0) {
                l0 = m12;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v7 = self->mUnk08;
    u32 v8 = (u32)At<u8>((void*)v7, 0x211);
    u64 m200;
    if (v8 != 0) {
        u64 v9 = At<u64>((void*)v7, 0x118);  // cold
        u64 m113;  // cold
        u64 m108;  // cold
        if (v9 == 0) {  // cold
            u64 r3 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // cold
            At<u32>((void*)r3, 0x8) = 0x1;  // cold
            At<void*>((void*)r3, 0x0) = G_710179F8C0;  // cold
            At<void*>((void*)r3, 0x10) = G_710179FB90;  // cold
            u64 v10 = At<u64>(self, 0x128);  // cold
            u64 m51;  // cold
            if (v10 == (u64)((u64)r3 + 0x10)) {  // cold
                m51 = r3;  // cold
            } else {
                u64 v11 = self->mUnk130;  // cold
                u32 m32;  // cold
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m32 = t2;  // cold
                if ((s32)m32 <= (s32)0x0u) {  // cold
                    u64 v12 = self->mUnk130;  // cold
                    u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                    ((void (*)(u64))v14)(v12);  // cold
                }
                At<void*>(self, 0x128) = (u8*)r3 + 0x10;  // cold
                self->mUnk130 = r3;  // cold
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m51 = (u64)(u64)G_7101825338;  // cold
            }
            u32 m55;  // cold
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)m51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m55 = t10;  // cold
            if ((s32)m55 <= (s32)0x0u) {  // cold
                u64 v15 = At<u64>((void*)m51, 0x0);  // cold
                m113 = v15;  // cold
                m108 = m51;  // cold
                goto tail3;  // cold
            }
        } else {
            u64 v16 = At<u64>((void*)v9, 0x0);  // cold
            u64 v17 = At<u64>((void*)v16, 0x28);  // cold
            new ((loc0 + 0x0)) Result(((Result (*)(u64, void*))v17)(v9, (u8*)v7 + 0x118));  // cold
            u64 v18 = At<u64>(loc0, 0x8);  // cold
            u64 v19 = At<u64>(a1, 0x6F0288);  // cold
            u64 v20 = At<u64>((void*)v18, 0x0);  // cold
            u64 v21 = At<u64>((void*)v20, 0x18);  // cold
            new ((loc10 + 0x0)) Result(((Result (*)(u64, u64, void*))v21)(v18, v19, a2));  // cold
            u64 v22 = At<u64>(self, 0x128);  // cold
            u64 v23 = At<u64>(loc10, 0x0);  // cold
            if (v22 != v23) {  // cold
                u64 v24 = self->mUnk130;  // cold
                u32 m57;  // cold
                u32 t14 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m57 = t14;  // cold
                if ((s32)m57 <= (s32)0x0u) {  // cold
                    u64 v25 = self->mUnk130;  // cold
                    u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                    u64 v27 = At<u64>((void*)v26, 0x8);  // cold
                    ((void (*)(u64))v27)(v25);  // cold
                }
                u64 v28 = At<u64>(loc10, 0x0);  // cold
                u64 v29 = At<u64>(loc10, 0x8);  // cold
                u64 v30 = (u64)Got_7101822E08;  // cold
                At<u64>(self, 0x128) = v28;  // cold
                self->mUnk130 = v29;  // cold
                At<u64>(loc10, 0x0) = 0x0;  // cold
                At<u64>(loc10, 0x8) = v30;  // cold
                __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            }
            u64 v31 = At<u64>(loc10, 0x8);  // cold
            u32 m80;  // cold
            u32 t22 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m80 = t22;  // cold
            if ((s32)m80 <= (s32)0x0u) {  // cold
                u64 v32 = At<u64>(loc10, 0x8);  // cold
                u64 v33 = At<u64>((void*)v32, 0x0);  // cold
                u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                ((void (*)(u64))v34)(v32);  // cold
            }
            u32 v35 = (u32)At<u8>(loc0, 0x0);  // cold
            if (!(v35 == 0)) {  // cold
                u64 v36 = At<u64>(loc0, 0x8);  // cold
                if (v36 != 0) {  // cold
                    m200 = v36;  // cold
                    goto tail2;  // cold
                }
            }
        }
        goto tail4;  // cold
        tail3:;
        {
            u64 v37 = At<u64>((void*)m113, 0x8);  // cold
            ((void (*)(u64))v37)(m108);  // cold
        }
        tail4:;
    } else {
        u64 v38 = At<u64>(a1, 0x6F0288);
        u64 v39 = At<u64>(a1, 0x6F0290);
        new ((loc10 + 0x0)) Result(Fn_71003B8780(v38, v39, (u8*)v7 + 0x128, a2));
        u64 v40 = self->mUnk138;
        u64 v41 = At<u64>(loc10, 0x0);
        if (v40 != v41) {
            ReleaseRefAtCold((u8*)self + 0x140);
            u64 v46 = At<u64>(loc10, 0x0);
            u64 v47 = At<u64>(loc10, 0x8);
            self->mUnk138 = v46;
            self->mUnk140 = v47;
            __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v48 = self->mUnk148;
        u64 v49 = At<u64>(loc10, 0x10);
        if (v48 != v49) {
            ReleaseRefAtCold((u8*)self + 0x150);
            u64 v54 = At<u64>(loc10, 0x10);
            u64 v55 = At<u64>(loc10, 0x18);
            self->mUnk148 = v54;
            self->mUnk150 = v55;
            __atomic_add_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtCold((u8*)loc10 + 0x18);
        u64 v60 = At<u64>(loc10, 0x8);
        u32 m183;
        u32 t46 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m183 = t46;
        if ((s32)m183 <= (s32)0x0u) {
            u64 v61 = At<u64>(loc10, 0x8);
            m200 = v61;
            goto tail2;
        }
    }
    goto tail5;
    tail2:;
    {
        u64 v62 = At<u64>((void*)m200, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x8);
        ((void (*)(u64))v63)(m200);
    }
    tail5:;
    u32 v64 = At<u32>(a2, 0x18);
    self->mUnk2C = v64;
    u64 v65 = At<u64>(a2, 0xF0);
    u64 v66 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m221;
    u64 m228;
    if ((u32)v66 == 0) {
        m221 = v65;
        goto tail6;
    }
    {
        u64 t49 = (u64)(v66 << 2);
        u64 l1 = v65;
        u64 l2 = t49;
        for (;;) {
            u32 v67 = At<u32>((void*)l1, 0x0);
            if (v67 == 0xBCA078F7u) {
                m221 = l1;
                goto tail6;
            } else {
                u64 t50 = (u64)(l2 - 0x4ull);
                if (l2 != 0x4ull) {
                    u64 nl1 = (u64)((u64)l1 + 0x4);
                    u64 nl2 = t50;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        m228 = (u64)(u64)G_71013CE3C0;
        goto tail7;
    }
    tail6:;
    {
        u64 t51 = (u64)&((f32*)(v65))[v66];
        u64 m225;
        if (m221 == t51) {
            m225 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v68 = At<u64>(a2, 0xB0);
            u64 t52 = (u64)(m221 - v65);
            u64 t53 = (u64)(v68 + t52);
            m225 = t53;
        }
        m228 = m225;
    }
    tail7:;
    u32 v69 = At<u32>((void*)m228, 0x0);
    self->mUnk18 = v69;
    u64 v70 = At<u64>(a2, 0xF0);
    u64 v71 = (u64)(s32)At<u32>(a2, 0xE8);
    u32 t54 = (u32)(((u32)(v69 + 0x1u) != 0) ? 1 : 0);
    u64 m238;
    u64 m246;
    if ((u32)v71 == 0) {
        m238 = v70;
        goto tail8;
    }
    {
        u64 t55 = (u64)(v71 << 2);
        u64 l3 = v70;
        u64 l4 = t55;
        for (;;) {
            u32 v72 = At<u32>((void*)l3, 0x0);
            if (v72 == 0x2095A979u) {
                m238 = l3;
                goto tail8;
            } else {
                u64 t56 = (u64)(l4 - 0x4ull);
                if (l4 != 0x4ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x4);
                    u64 nl4 = t56;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        m246 = (u64)(u64)G_71013CE3C0;
        goto tail9;
    }
    tail8:;
    {
        u64 t57 = (u64)&((f32*)(v70))[v71];
        u64 m243;
        if (m238 == t57) {
            m243 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v73 = At<u64>(a2, 0xB0);
            u64 t58 = (u64)(m238 - v70);
            u64 t59 = (u64)(v73 + t58);
            m243 = t59;
        }
        m246 = m243;
    }
    tail9:;
    u32 v74 = At<u32>((void*)m246, 0x0);
    self->mUnk20 = v74;
    u32 m252;
    if ((u32)(v74 + 0x1u) == 0) {
        m252 = 0x0;  // cold
    } else {
        m252 = t54;
    }
    u64 v75 = At<u64>(a2, 0xF0);
    u64 v76 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m256;
    u64 m264;
    if ((u32)v76 == 0) {
        m256 = v75;
        goto tail10;
    }
    {
        u64 t60 = (u64)(v76 << 2);
        u64 l5 = v75;
        u64 l6 = t60;
        for (;;) {
            u32 v77 = At<u32>((void*)l5, 0x0);
            if (v77 == 0xAE5B877u) {
                m256 = l5;
                goto tail10;
            } else {
                u64 t61 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t61;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        m264 = (u64)(u64)G_71013CE3C0;
        goto tail11;
    }
    tail10:;
    {
        u64 t62 = (u64)&((f32*)(v75))[v76];
        u64 m261;
        if (m256 == t62) {
            m261 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v78 = At<u64>(a2, 0xB0);
            u64 t63 = (u64)(m256 - v75);
            u64 t64 = (u64)(v78 + t63);
            m261 = t64;
        }
        m264 = m261;
    }
    tail11:;
    u32 v79 = At<u32>((void*)m264, 0x0);
    self->mUnk1C = v79;
    u32 m270;
    if ((u32)(v79 + 0x1u) == 0) {
        m270 = 0x0;  // cold
    } else {
        m270 = m252;
    }
    u64 v80 = At<u64>(a2, 0xF0);
    u64 v81 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m274;
    u64 m283;
    if ((u32)v81 == 0) {
        m274 = v80;
        goto tail12;
    }
    {
        u64 t65 = (u64)(v81 << 2);
        u64 l7 = v80;
        u64 l8 = t65;
        for (;;) {
            u32 v82 = At<u32>((void*)l7, 0x0);
            if (v82 == 0x21C57D2Bu) {
                m274 = l7;
                goto tail12;
            } else {
                u64 t66 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t66;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        m283 = (u64)(u64)G_71013CE3C0;
        goto tail13;
    }
    tail12:;
    {
        u64 t67 = (u64)&((f32*)(v80))[v81];
        u64 m280;
        if (m274 == t67) {
            m280 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v83 = At<u64>(a2, 0xB0);
            u64 t68 = (u64)(m274 - v80);
            u64 t69 = (u64)(v83 + t68);
            m280 = t69;
        }
        m283 = m280;
    }
    tail13:;
    u32 v84 = At<u32>((void*)m283, 0x0);
    self->mUnk24 = v84;
    u64 v85 = At<u64>(a2, 0xF0);
    u64 v86 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m291;
    u64 m300;
    if ((u32)v86 == 0) {
        m291 = v85;
        goto tail14;
    }
    {
        u64 t70 = (u64)(v86 << 2);
        u64 l9 = v85;
        u64 l10 = t70;
        for (;;) {
            u32 v87 = At<u32>((void*)l9, 0x0);
            if (v87 == 0x2C9D30Bu) {
                m291 = l9;
                goto tail14;
            } else {
                u64 t71 = (u64)(l10 - 0x4ull);
                if (l10 != 0x4ull) {
                    u64 nl9 = (u64)((u64)l9 + 0x4);
                    u64 nl10 = t71;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        m300 = (u64)(u64)G_71013CE3C0;
        goto tail15;
    }
    tail14:;
    {
        u64 t72 = (u64)&((f32*)(v85))[v86];
        u64 m297;
        if (m291 == t72) {
            m297 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v88 = At<u64>(a2, 0xB0);
            u64 t73 = (u64)(m291 - v85);
            u64 t74 = (u64)(v88 + t73);
            m297 = t74;
        }
        m300 = m297;
    }
    tail15:;
    u32 v89 = At<u32>((void*)m300, 0x0);
    u32 t75 = (u32)(((u32)(v84 + 0x1u) == 0) ? 0x0u : m270);
    self->mUnk28 = v89;
    u32 m472;
    if (t75 != 0x1u) {
        goto tail16;  // cold
    }
    {
        u64 v90 = self->mUnk08;
        u32 v91 = (u32)At<u8>((void*)v90, 0x210);
        if (v91 != 0) {
            u64 t76 = (u64)((u64)v79 & 0x1FFFFull);  // cold
            u64 t77 = (u64)((u64)(u64)a1 + (t76 << 4));  // cold
            u64 t78 = (u64)((u8*)t77) + 0x570160ull;  // cold
            u64 v92 = At<u64>((void*)t78, 0x0);  // cold
            u64 v93 = At<u64>((void*)v92, 0x0);  // cold
            u64 v94 = At<u64>((void*)v93, 0x10);  // cold
            ((void (*)(u64))v94)(v92);  // cold
            u64 v95 = self->mUnk08;  // cold
            new ((loc10 + 0x0)) Result(Fn_710061D6C8(v92, (u8*)v95 + 0xF4));  // cold
            u64 v96 = At<u64>(loc10, 0x0);  // cold
            u64 v97 = At<u64>(loc10, 0x8);  // cold
            u32 m306;  // cold
            u32 t80 = __atomic_sub_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m306 = t80;  // cold
            if ((s32)m306 <= (s32)0x0u) {  // cold
                u64 v98 = At<u64>(loc10, 0x8);  // cold
                u64 v99 = At<u64>((void*)v98, 0x0);  // cold
                u64 v100 = At<u64>((void*)v99, 0x8);  // cold
                ((void (*)(u64))v100)(v98);  // cold
            }
            if (v96 != 0) {  // cold
                goto tail17;  // cold
            } else {
                goto tail16;  // cold
            }
        } else {
            u64 v101 = self->mUnk118;
            if (!(v101 == 0)) {
                u64 v102 = At<u64>((void*)v101, 0x0);
                u64 v103 = At<u64>((void*)v102, 0x18);
                ((void (*)(u64, void*, void*))v103)(v101, a1, a2);
            }
            goto tail17;
        }
        tail17:;
        {
            u64 v104 = At<u64>(a2, 0xF0);
            u64 v105 = (u64)(s32)At<u32>(a2, 0xE8);
            u64 m352;
            u64 m358;
            if ((u32)v105 == 0) {
                m352 = v104;
                goto tail19;
            }
            {
                u64 t83 = (u64)(v105 << 2);
                u64 l11 = v104;
                u64 l12 = t83;
                for (;;) {
                    u32 v106 = At<u32>((void*)l11, 0x0);
                    if (v106 == 0x4A8D8E14u) {
                        m352 = l11;
                        goto tail19;
                    } else {
                        u64 t84 = (u64)(l12 - 0x4ull);
                        if (l12 != 0x4ull) {
                            u64 nl11 = (u64)((u64)l11 + 0x4);
                            u64 nl12 = t84;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m358 = (u64)(u64)G_71013CE3C0;
                goto tail20;
            }
            tail19:;
            {
                u64 t85 = (u64)&((f32*)(v104))[v105];
                u64 m355;
                if (m352 == t85) {
                    m355 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v107 = At<u64>(a2, 0xB0);
                    u64 t86 = (u64)(m352 - v104);
                    u64 t87 = (u64)(v107 + t86);
                    m355 = t87;
                }
                m358 = m355;
            }
            tail20:;
            u32 v108 = At<u32>((void*)m358, 0x0);
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v108, 0x4A8D8E14u);
            if (ent0) {
                u64 v109 = (u64)ent0;
                At<void*>(loc10, 0x0) = self;
                At<void*>(loc10, 0x8) = G_710111EEC0;
                At<u64>(loc10, 0x10) = 0x0;
                At<u64>(loc10, 0x18) = 0x0;
                Fn_710061D518(v109, (loc10 + 0x0));
            }
        }
        m472 = 0x1;
        goto tail21;
    }
    tail16:;
    {
        m472 = 0x0;
    }
    tail21:;
    return m472;
}

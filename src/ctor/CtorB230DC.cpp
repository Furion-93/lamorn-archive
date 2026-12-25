// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101276DD8[] __asm__("g_7101276DD8");
extern u8 G_7101276F20[] __asm__("g_7101276F20");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101810A48[] __asm__("g_7101810A48");
extern u8 G_7101A399EC[] __asm__("g_7101A399EC");
extern u32 G_7101A399F8 __asm__("g_7101A399F8");
u64 Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
void Fn_7100A29258(void*, u64) __asm__("Fn_7100A29258");
void Fn_7100A77344(void*, u64) __asm__("Fn_7100A77344");
u64 Fn_7100AB1648(void*, u64, void*) __asm__("Fn_7100AB1648");
void Fn_7100ADF668(void*, u64, u64, u64, u64) __asm__("Fn_7100ADF668");
void Fn_7100B4A374(u64, void*) __asm__("Fn_7100B4A374");
void Fn_7100B4A3DC(void*, u64) __asm__("Fn_7100B4A3DC");
void Fn_InitA0A260(u64, u64) __asm__("_Z10InitA0A260P9ObjA0A260Ph");
u64 Fn_SlotOwner829C7C_Get(void*, void*) __asm__("_ZN15SlotOwner829C7C3GetEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB230DC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0xA80];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x1C];
    u32 mUnkAC8;  // 0xAC8
    u32 mUnkACC;  // 0xACC
    u64 mUnkAD0;  // 0xAD0
    u8 mPadAD8[0x10];
    u32 mUnkAE8;  // 0xAE8
    u32 mUnkAEC;  // 0xAEC
    u64 mUnkAF0;  // 0xAF0
    u32 mUnkAF8;  // 0xAF8
    u32 mUnkAFC;  // 0xAFC
    u64 mUnkB00;  // 0xB00
    u8 mPadB08[0x554];
    u32 mUnk105C;  // 0x105C
};

void Fn_7100B230DC(ObjB230DC* self, u8* a1) __asm__("Fn_7100B230DC");

// 0x7100B230DC
void Fn_7100B230DC(ObjB230DC* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    alignas(16) u8 loc40[0x130];
    u32 v0 = G_7101A399F8;
    At<u64>(loc40, 0x90) = 0x0;
    At<u64>(loc40, 0x98) = 0x0;
    At<void*>(loc40, 0x0) = G_7101810A48;
    Fn_7100083558(self, (u8*)a1 + 0x38, (u64)v0, (loc40 + 0x0), (loc40 + 0x90));
    u64 v1 = (u64)(s32)At<u32>(loc40, 0x90);
    if (!((u32)v1 == 0)) {
        At<void*>(loc8, 0x28) = (u8*)self + 0xA98;
        Fn_7100B4A3DC((u8*)self + 0xA98, v1);
        u64 v2 = (u64)(s32)At<u32>(loc40, 0x90);
        Fn_7100A29258((u8*)self + 0xAA8, v2);
        u64 v3 = (u64)(s32)At<u32>(loc40, 0x90);
        Fn_7100A29258((u8*)self + 0xAB8, v3);
        u32 v4 = At<u32>(loc40, 0x90);
        u32 v5 = self->mUnkACC;
        u32 m32;
        if (v5 < v4) {
            u64 t0 = (u64)(s32)v4;  // cold
            u64 t1 = (u64)(t0 << 2);  // cold
            u64 r4 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
            u64 v6 = self->mUnkAD0;  // cold
            u64 v7 = (u64)(s32)self->mUnkAC8;  // cold
            u64 m2;  // cold
            if ((u32)v7 == 0) {  // cold
                m2 = v6;  // cold
            } else {
                u64 t2 = (u64)(v7 << 2);  // cold
                u8* l0 = (u8*)(v6);  // cold
                u64 l2 = r4;  // cold
                u8* e1 = (u8*)((u64)(l0 + (t2)));
                for (;;) {  // cold
                    u32 v8 = At<u32>(l0, 0x0);  // cold
                    At<u32>((void*)l2, 0x0) = v8;  // cold
                    u8* nl0 = l0 + 0x4;
                    if (nl0 != e1) {  // cold
                        u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                        l0 = nl0;  // cold
                        l2 = nl2;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v9 = self->mUnkAD0;  // cold
                m2 = v9;  // cold
            }
            if (!(m2 == 0)) {  // cold
                HeapFree((void*)m2);  // cold
            }
            self->mUnkACC = v4;  // cold
            u32 v16 = At<u32>(loc40, 0x90);  // cold
            self->mUnkAD0 = r4;  // cold
            m32 = v16;  // cold
        } else {
            m32 = v4;
        }
        u32 v17 = self->mUnkAEC;
        u32 m67;
        if (v17 < m32) {
            u64 t9 = (u64)((u64)((s64)(u64)((u64)m32 << 32) >> 32) << 2);  // cold
            u64 r6 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);  // cold
            u64 v18 = self->mUnkAF0;  // cold
            u64 v19 = (u64)(s32)self->mUnkAE8;  // cold
            u64 m37;  // cold
            if ((u32)v19 == 0) {  // cold
                m37 = v18;  // cold
            } else {
                u64 t10 = (u64)(v19 << 2);  // cold
                u8* l3 = (u8*)(v18);  // cold
                u64 l5 = r6;  // cold
                u8* e4 = (u8*)((u64)(l3 + (t10)));
                for (;;) {  // cold
                    u32 v20 = At<u32>(l3, 0x0);  // cold
                    At<u32>((void*)l5, 0x0) = v20;  // cold
                    u8* nl3 = l3 + 0x4;
                    if (nl3 != e4) {  // cold
                        u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                        l3 = nl3;  // cold
                        l5 = nl5;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v21 = self->mUnkAF0;  // cold
                m37 = v21;  // cold
            }
            if (!(m37 == 0)) {  // cold
                HeapFree((void*)m37);  // cold
            }
            self->mUnkAEC = m32;  // cold
            u32 v28 = At<u32>(loc40, 0x90);  // cold
            self->mUnkAF0 = r6;  // cold
            m67 = v28;  // cold
        } else {
            m67 = m32;
        }
        u32 v29 = self->mUnkAFC;
        if (v29 < m67) {
            u64 t17 = (u64)((u64)((s64)(u64)((u64)m67 << 32) >> 32) << 2);  // cold
            u64 r8 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);  // cold
            u64 v30 = self->mUnkB00;  // cold
            u64 v31 = (u64)(s32)self->mUnkAF8;  // cold
            u64 m72;  // cold
            if ((u32)v31 == 0) {  // cold
                m72 = v30;  // cold
            } else {
                u64 t18 = (u64)(v31 << 2);  // cold
                u8* l6 = (u8*)(v30);  // cold
                u64 l8 = r8;  // cold
                u8* e7 = (u8*)((u64)(l6 + (t18)));
                for (;;) {  // cold
                    u32 v32 = At<u32>(l6, 0x0);  // cold
                    At<u32>((void*)l8, 0x0) = v32;  // cold
                    u8* nl6 = l6 + 0x4;
                    if (nl6 != e7) {  // cold
                        u64 nl8 = (u64)((u64)l8 + 0x4);  // cold
                        l6 = nl6;  // cold
                        l8 = nl8;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v33 = self->mUnkB00;  // cold
                m72 = v33;  // cold
            }
            if (!(m72 == 0)) {  // cold
                HeapFree((void*)m72);  // cold
            }
            self->mUnkB00 = r8;  // cold
            self->mUnkAFC = m67;  // cold
        }
        u64 r10 = Fn_SlotOwner829C7C_Get(self, a1);
        u64 v40 = (u64)(s32)At<u32>(loc40, 0x90);
        u64 m275;
        u64 m282;
        if ((u32)v40 == 0) {
            m275 = 0x0;
            m282 = (u64)((u64)a1 + 0x38);
        } else {
            u64 v41 = At<u64>(loc40, 0x98);
            u32 v42 = At<u32>((void*)r10, 0x4);
            At<void*>(loc8, 0x0) = (u8*)a1 + 0x38;
            At<void*>(loc8, 0x8) = a1;
            u64 t25 = (u64)((u64)(u64)self + 0x1010ull);
            u64 t26 = (u64)&((f32*)(v41))[v40];
            At<u32>(loc8, 0x24) = v42;
            At<u64>(loc8, 0x30) = t26;
            At<void*>(loc8, 0x10) = (loc40 + 0x6C);
            At<u64>(loc8, 0x18) = t25;
            u64 l10 = v41;
            for (;;) {
                u32 v43 = At<u32>((void*)l10, 0x0);
                if (!((u32)(v43 + 0x1u) == 0)) {
                    u64 t27 = (u64)((u64)v43 & 0x1FFFFull);
                    u64 t29 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t27];
                    u64 v44 = At<u64>((void*)t29, 0x0);
                    if (!(v44 == 0)) {
                        u32 v45 = At<u32>((void*)v44, 0x18);
                        if (!(v45 != v43)) {
                            u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                            u32 t30 = (u32)(v46 & 0x6u);
                            if (!(t30 != 0x2u)) {
                                u64 v47 = At<u64>((void*)v44, 0x20);
                                if (!(v47 == 0)) {
                                    u64 v48 = At<u64>((void*)v47, 0xF0);
                                    u64 v49 = (u64)(s32)At<u32>((void*)v47, 0xE8);
                                    u64 m106;
                                    u64 m116;
                                    if ((u32)v49 == 0) {
                                        m106 = v48;
                                        goto tail0;
                                    }
                                    {
                                        u64 t31 = (u64)(v49 << 2);
                                        u64 l11 = v48;
                                        u64 l12 = t31;
                                        for (;;) {
                                            u32 v50 = At<u32>((void*)l11, 0x0);
                                            if (v50 == 0x77E8FA5Cu) {
                                                m106 = l11;
                                                goto tail0;
                                            } else {
                                                u64 t32 = (u64)(l12 - 0x4ull);
                                                if (l12 != 0x4ull) {
                                                    u64 nl11 = (u64)((u64)l11 + 0x4);
                                                    u64 nl12 = t32;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m116 = (u64)(u64)G_71013CE3C0;
                                        goto tail1;
                                    }
                                    tail0:;
                                    {
                                        u64 t33 = (u64)&((f32*)(v48))[v49];
                                        u64 m110;
                                        if (m106 == t33) {
                                            m110 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v51 = At<u64>((void*)v47, 0xB0);
                                            u64 t34 = (u64)(m106 - v48);
                                            u64 t35 = (u64)(v51 + t34);
                                            m110 = t35;
                                        }
                                        m116 = m110;
                                    }
                                    tail1:;
                                    u32 v52 = At<u32>((void*)m116, 0x0);
                                    if (!((u32)(v52 + 0x1u) == 0)) {
                                        u64 t36 = (u64)((u64)v52 & 0x1FFFFull);
                                        u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
                                        u64 v53 = At<u64>((void*)t38, 0x0);
                                        if (!(v53 == 0)) {
                                            u32 v54 = At<u32>((void*)v53, 0x18);
                                            if (!(v54 != v52)) {
                                                u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                                                u32 t39 = (u32)(v55 & 0x6u);
                                                if (!(t39 != 0x2u)) {
                                                    u64 v56 = At<u64>(loc8, 0x28);
                                                    u64 v57 = At<u64>(G_71013CB294, 0);
                                                    u64 v58 = At<u64>(G_71013CB294, 0x8);
                                                    At<u32>(loc40, 0x7C) = v43;
                                                    u32 v59 = At<u32>(G_71013CB294, 0x10);
                                                    At<u64>(loc40, 0x58) = 0x0;
                                                    At<u64>(loc40, 0x60) = 0x0;
                                                    At<u64>(loc40, 0x50) = 0x0;
                                                    u32 v60 = At<u32>((void*)v56, 0x0);
                                                    At<u64>(loc40, 0x80) = 0xFFFFFFFF;
                                                    At<u8>(loc40, 0x88) = 0x0;
                                                    At<u32>(loc40, 0x24) = v59;
                                                    At<u32>(loc40, 0x38) = v59;
                                                    At<u32>(loc40, 0x4C) = v59;
                                                    At<u32>(loc40, 0x10) = v59;
                                                    At<u64>(loc40, 0x0) = v57;
                                                    At<u64>(loc40, 0x8) = v58;
                                                    At<u64>(loc40, 0x14) = v57;
                                                    At<u64>(loc40, 0x1C) = v58;
                                                    At<u64>(loc40, 0x28) = v57;
                                                    At<u64>(loc40, 0x30) = v58;
                                                    At<u64>(loc40, 0x3C) = v57;
                                                    At<u64>(loc40, 0x44) = v58;
                                                    At<u32>(loc40, 0x68) = 0x3F800000;
                                                    u64 v61 = At<u64>(loc8, 0x10);
                                                    At<u64>((void*)v61, 0x0) = 0x0;
                                                    At<u64>((void*)v61, 0x8) = 0x0;
                                                    Fn_7100B4A374(v56, (loc40 + 0x0));
                                                    u64 v62 = At<u64>(loc8, 0x18);
                                                    At<void*>((void*)v53, 0xCF8) = G_7101276DD8;
                                                    At<void*>((void*)v53, 0xCF0) = self;
                                                    At<u64>((void*)v53, 0xD00) = 0x0;
                                                    At<u64>((void*)v53, 0xD08) = 0x0;
                                                    At<void*>((void*)v53, 0x8F8) = self;
                                                    At<void*>((void*)v53, 0x900) = G_7101276F20;
                                                    At<u64>((void*)v53, 0x908) = 0x0;
                                                    At<u64>((void*)v53, 0x910) = 0x0;
                                                    Fn_InitA0A260(v53, v62);
                                                    At<u32>((void*)v53, 0xD64) = v60;
                                                    u64 v63 = self->mUnkAA0;
                                                    u64 v64 = (u64)(s32)self->mUnkA98;
                                                    u64 t40 = (u64)(v63 + (u64)(s64)(s32)(u32)v64 * (u64)(s64)(s32)0x8Cu);
                                                    u32 v65 = At<u32>(loc8, 0x24);
                                                    u64 t41 = (u64)(t40 - 0x8Cull);
                                                    u32 v66 = self->mUnkAA8;
                                                    if ((s32)v66 >= (s32)v65) {
                                                        u32 v67 = At<u32>(loc40, 0x90);
                                                        u64 v68 = At<u64>(loc8, 0x8);
                                                        Fn_7100ADF668(self, v68, t41, v53, (u64)v67);
                                                    } else {
                                                        Fn_7100A77344(self, t41);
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
                u64 v69 = At<u64>(loc8, 0x30);
                if ((u64)((u64)l10 + 0x4) != v69) {
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
            u64 v70 = (u64)(s32)At<u32>(loc40, 0x90);
            u64 v71 = At<u64>(loc8, 0x0);
            m275 = v70;
            m282 = v71;
        }
        At<u32>(loc40, 0x0) = 0xFFFFFFFF;
        At<u64>(loc40, 0x4) = 0x4234000000000000;
        Fn_7100AB1648((u8*)self + 0xB08, m275, (loc40 + 0x0));
        u64 v72 = self->mUnk10;
        At<void*>(loc40, 0x10) = (loc40 + 0xA0);
        u32 v73 = At<u32>(G_7101A399EC, 0);
        At<void*>(loc40, 0xA8) = self;
        At<u64>(loc40, 0xB0) = m282;
        u64 v74 = At<u64>((void*)v72, 0x58);
        u64 v75 = (u64)(s32)At<u32>((void*)v72, 0x50);
        At<u64>(loc40, 0xC0) = 0x0;
        At<u8>(loc40, 0x30) = 0x0;
        u64 t42 = (u64)(v74 + (u64)(s64)(s32)(u32)v75 * (u64)(s64)(s32)0x30u);
        At<u32>(loc40, 0x38) = 0xFFFFFFFF;
        At<u64>(loc40, 0x40) = 0x0;
        At<u64>(loc40, 0x48) = 0x0;
        At<void*>(loc40, 0xA0) = (u8*)v72 + 0x40;
        At<u32>(loc40, 0xB8) = v73;
        At<u32>(loc40, 0x60) = 0xFFFFFFFF;
        At<u64>(loc40, 0x50) = 0x0;
        At<u64>(loc40, 0x58) = 0x0;
        At<u64>(loc40, 0x0) = v74;
        At<u64>(loc40, 0x8) = t42;
        u64 m302;
        u64 m300;
        u32 m301;
        if ((u32)v75 == 0) {
            m302 = v74;
            m300 = t42;
            m301 = 0xFFFFFFFF;
        } else {
            Fn_7100065950((loc40 + 0xA0), (loc40 + 0x0), t42, (loc40 + 0x18));
            u64 v76 = At<u64>(loc40, 0x0);
            u64 v77 = At<u64>(loc40, 0x8);
            u32 v78 = At<u32>(loc40, 0x60);
            m302 = v76;
            m300 = v77;
            m301 = v78;
        }
        u32 t43 = (u32)((m302 != m300) ? m301 : ~0x0u);
        self->mUnk105C = t43;
    }
    u64 v79 = At<u64>(loc40, 0x98);
    if (v79 != 0) {
        HeapFreeSel((void*)v79);  // inline HeapFreeSel
    }
}

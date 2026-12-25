// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017B7468[] __asm__("g_71017B7468");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
void Fn_7100141318(void*, void*) __asm__("Fn_7100141318");
void Fn_71001424BC(void*, void*, u64, u32) __asm__("Fn_71001424BC");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_7100146644(u64, u64) __asm__("Fn_7100146644");
void Fn_71001466F4(void*, void*) __asm__("Fn_71001466F4");
Pair2 Fn_71001468E0(u64) __asm__("Fn_71001468E0");
Pair2 Fn_7100146ABC(u64, u64) __asm__("Fn_7100146ABC");
u64 Fn_7100146B4C(void*, u64) __asm__("Fn_7100146B4C");
void Fn_7100146C8C(void*, u64) __asm__("Fn_7100146C8C");
void Fn_710018F598(void*, void*) __asm__("Fn_710018F598");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
Pair2 Fn_Init141410(u64, void*) __asm__("_Z10Init141410P9Obj141410Ph");
void Fn_Init141AB4(void*, void*) __asm__("_Z10Init141AB4P9Obj141AB4Ph");
void Fn_Init141C9C(void*, void*, u64) __asm__("_Z10Init141C9CP9Obj141C9CPhm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj140970 {
    u8 mData[1];
};

struct Ret140970 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret140970 Init140970(Obj140970* self, u8* a1, u64 a2, u64 a3);

// 0x7100140970
Ret140970 Init140970(Obj140970* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x218];
    Ret140970 ret;
    u64 r0 = Fn_GetThreadAllocFlagsOutline();
    u32 t0 = (u32)((u32)r0 | 0x400u);
    Fn_AllocFlagsScope_C1Et((loc8 + 0x2E), (u64)t0);
    Fn_710036D114((loc8 + 0x0), a1);
    u64 r3 = Fn__ZnwmPKcPv(0x2C0, G_71013B3A56, 0x0);
    u32 v0 = At<u32>(loc8, 0x1C);
    At<u32>((void*)r3, 0x14) = 0x0;
    At<u64>((void*)r3, 0xC) = 0x0;
    At<u16>((void*)r3, 0x18) = 0x1;
    At<u8>((void*)r3, 0x1A) = 0x0;
    At<u32>((void*)r3, 0x0) = v0;
    At<u64>((void*)r3, 0x4) = 0x0;
    Fn_memset((u8*)r3 + 0x1C, 0x0, 0x50);
    At<u8>((void*)r3, 0xE4) = 0x0;
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    At<u64>((void*)r3, 0x94) = v1;
    At<u64>((void*)r3, 0x6C) = v1;
    At<u64>((void*)r3, 0x80) = v1;
    At<u64>((void*)r3, 0x88) = v2;
    At<u64>((void*)r3, 0xBC) = v1;
    At<u64>((void*)r3, 0xA8) = v1;
    At<u64>((void*)r3, 0xB0) = v2;
    At<u64>((void*)r3, 0x74) = v2;
    u64 v4 = At<u64>(G_71013CB294, 0);
    u64 v5 = At<u64>(G_71013CB294, 0x8);
    u32 v6 = At<u32>(G_71013CB294, 0x10);
    At<u32>((void*)r3, 0x7C) = v3;
    At<u32>((void*)r3, 0x90) = v3;
    At<u32>((void*)r3, 0xA4) = v3;
    At<u64>((void*)r3, 0x9C) = v2;
    At<u64>((void*)r3, 0xC4) = v2;
    At<u32>((void*)r3, 0xB8) = v3;
    At<u32>((void*)r3, 0xCC) = v3;
    At<u32>((void*)r3, 0xE0) = v6;
    At<u64>((void*)r3, 0xD0) = v4;
    At<u64>((void*)r3, 0xD8) = v5;
    Fn_memset((u8*)r3 + 0x178, 0x0, 0x104);
    At<u64>((void*)r3, 0x280) = 0x0;
    At<u64>((void*)r3, 0x288) = 0x0;
    At<u64>((void*)r3, 0x290) = 0x0;
    At<u64>((void*)r3, 0x298) = 0x0;
    At<u64>((void*)r3, 0x2A0) = 0x0;
    At<u64>((void*)r3, 0x2A8) = 0x0;
    At<u64>((void*)r3, 0x2B0) = 0x0;
    At<u64>((void*)r3, 0x2B8) = 0x0;
    Fn_memset((u8*)r3 + 0xE8, 0x0, 0x89);
    Fn_710036D114((loc8 + 0x50), a1);
    Fn_71000FE854((loc8 + 0x50), a1);
    Fn_Init141AB4((loc8 + 0x50), a1);
    if (!((u64)((u64)r3 + 0x4) == (u64)(u64)((loc8 + 0x50)))) {
        u64 v7 = At<u64>(loc8, 0x50);
        u64 v8 = At<u64>(loc8, 0x58);
        At<u64>((void*)r3, 0x4) = v7;
        At<u64>((void*)r3, 0xC) = v8;
        u32 v9 = At<u32>(loc8, 0x60);
        At<u32>((void*)r3, 0x14) = v9;
        u32 v10 = (u32)At<u16>(loc8, 0x64);
        u32 v11 = (u32)At<u8>(loc8, 0x66);
        At<u16>((void*)r3, 0x18) = (u16)v10;
        At<u8>((void*)r3, 0x1A) = (u8)v11;
        u64 v12 = At<u64>(loc8, 0x68);
        u64 v13 = At<u64>(loc8, 0x70);
        At<u64>((void*)r3, 0x1C) = v12;
        At<u64>((void*)r3, 0x24) = v13;
        u64 v14 = At<u64>(loc8, 0x78);
        u64 v15 = At<u64>(loc8, 0x80);
        At<u64>((void*)r3, 0x2C) = v14;
        At<u64>((void*)r3, 0x34) = v15;
        u64 v16 = At<u64>(loc8, 0x88);
        u64 v17 = At<u64>(loc8, 0x90);
        At<u64>((void*)r3, 0x3C) = v16;
        At<u64>((void*)r3, 0x44) = v17;
        u64 v18 = At<u64>(loc8, 0x98);
        u64 v19 = At<u64>(loc8, 0xA0);
        At<u64>((void*)r3, 0x4C) = v18;
        At<u64>((void*)r3, 0x54) = v19;
        u64 v20 = At<u64>(loc8, 0xA8);
        u64 v21 = At<u64>(loc8, 0xB0);
        At<u64>((void*)r3, 0x5C) = v20;
        At<u64>((void*)r3, 0x64) = v21;
        u64 v22 = At<u64>(loc8, 0x11C);
        u64 v23 = At<u64>(loc8, 0xB8);
        u64 v24 = At<u64>(loc8, 0xC0);
        u32 v25 = (u32)At<u8>(loc8, 0x130);
        At<u64>(loc8, 0x138) = v23;
        At<u64>(loc8, 0x140) = v24;
        u64 v26 = At<u64>(loc8, 0xCC);
        u64 v27 = At<u64>(loc8, 0xD4);
        At<u64>(loc8, 0x19C) = v22;
        At<u64>(loc8, 0x14C) = v26;
        At<u64>(loc8, 0x154) = v27;
        u32 v28 = At<u32>(loc8, 0xC8);
        u32 v29 = At<u32>(loc8, 0xDC);
        At<u32>(loc8, 0x148) = v28;
        At<u32>(loc8, 0x15C) = v29;
        u64 v30 = At<u64>(loc8, 0xE0);
        u64 v31 = At<u64>(loc8, 0xE8);
        At<u64>(loc8, 0x160) = v30;
        At<u64>(loc8, 0x168) = v31;
        u32 v32 = At<u32>(loc8, 0xF0);
        u32 v33 = At<u32>(loc8, 0x104);
        At<u32>(loc8, 0x170) = v32;
        At<u32>(loc8, 0x184) = v33;
        u64 v34 = At<u64>(loc8, 0xF4);
        u64 v35 = At<u64>(loc8, 0xFC);
        u64 v36 = At<u64>(loc8, 0x124);
        At<u64>(loc8, 0x17C) = v35;
        At<u64>(loc8, 0x174) = v34;
        At<u64>(loc8, 0x1A4) = v36;
        u64 v37 = At<u64>(loc8, 0x108);
        u64 v38 = At<u64>(loc8, 0x110);
        At<u64>(loc8, 0x188) = v37;
        At<u64>(loc8, 0x190) = v38;
        u32 v39 = At<u32>(loc8, 0x118);
        u32 v40 = At<u32>(loc8, 0x12C);
        At<u32>(loc8, 0x198) = v39;
        At<u32>(loc8, 0x1AC) = v40;
        Fn_memcpy((u8*)r3 + 0x6C, (loc8 + 0x138), 0x78);
        At<u8>((void*)r3, 0xE4) = (u8)v25;
    }
    Fn_71000FE854((loc8 + 0x50), a1);
    Fn_Init141C9C((u8*)r3 + 0xE8, a1, a3);
    u64 r13 = Fn_71000FE854((loc8 + 0x50), a1);
    u32 v41 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x50) = 0x0;
    u32 m13;
    u64 m11;
    if (v41 == 0) {
        u64 r14 = Fn_CInputStream_Read(a1, (loc8 + 0x50), 0x2, 0x0);
        u32 v42 = (u32)At<u16>(loc8, 0x50);
        m13 = v42;
        m11 = r14;
    } else {
        u64 v43 = At<u64>(a1, 0x20);
        u64 v44 = At<u64>(a1, 0x8);
        u64 t1 = (u64)((u8*)v43) + v44;
        u32 v45 = (u32)At<u16>((void*)t1, 0x0);
        At<void*>(a1, 0x8) = (u8*)v44 + 0x2;
        u64 v46 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v46 + 0x2;
        m13 = v45;
        m11 = r13;
    }
    u32 v47 = At<u32>(a1, 0x38);
    u32 m14;
    if (v47 == 0) {
        u32 t2 = (u32)(u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));
        m14 = t2;
    } else {
        m14 = m13;
    }
    u64 v48 = (u64)(s32)At<u32>((void*)r3, 0xFC);
    u64 m26;
    if (v48 < (u64)(u32)m14) {
        u64 t3 = (u64)((u64)m14 << 5);
        u64 r15 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
        u64 v49 = At<u64>((void*)r3, 0x100);
        u64 v50 = (u64)(s32)At<u32>((void*)r3, 0xF8);
        u64 m20;
        u64 t4 = (u64)(v50 << 5);
        u8* e1 = (u8*)((u64)((u8*)v49 + (t4)));
        if ((u8*)v49 != e1) {
            u8* l0 = (u8*)(v49);
            u64 l2 = r15;
            for (;;) {
                u64 v51 = At<u64>(l0, 0x0);
                u64 v52 = At<u64>(l0, 0x8);
                u64 v53 = At<u64>(l0, 0x10);
                u64 v54 = At<u64>(l0, 0x18);
                At<u64>((void*)l2, 0x10) = v53;
                At<u64>((void*)l2, 0x18) = v54;
                At<u64>((void*)l2, 0x0) = v51;
                At<u64>((void*)l2, 0x8) = v52;
                u8* nl0 = l0 + 0x20;
                if (nl0 != e1) {
                    u64 nl2 = (u64)((u64)l2 + 0x20);
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v55 = At<u64>((void*)r3, 0x100);
            m20 = v55;
        } else {
            m20 = v49;
        }
        u64 r16 = Fn_Free(m20);
        At<u64>((void*)r3, 0x100) = r15;
        At<u32>((void*)r3, 0xFC) = m14;
        m26 = r16;
    } else {
        m26 = m11;
    }
    if (!(m14 == 0)) {
        u64 l3 = m26;
        u64 l4 = (u64)m14;
        for (;;) {
            Fn_7100144F8C((loc8 + 0x138), a1);
            u64 r18 = Fn_7100144F8C((loc8 + 0x40), a1);
            u64 v56 = At<u64>(loc8, 0x138);
            u64 v57 = At<u64>(loc8, 0x140);
            At<u64>(loc8, 0x50) = v56;
            At<u64>(loc8, 0x58) = v57;
            u64 v58 = At<u64>(loc8, 0x40);
            u64 v59 = At<u64>(loc8, 0x48);
            At<u64>(loc8, 0x60) = v58;
            At<u64>(loc8, 0x68) = v59;
            u32 v60 = At<u32>((void*)r3, 0xF8);
            u32 v61 = At<u32>((void*)r3, 0xFC);
            u32 m35;
            u64 m33;
            if ((s32)v60 >= (s32)v61) {
                u32 t6 = (u32)(v61 << 1);
                u32 t7 = (u32)((v61 == 0x0u) ? 0x4u : t6);
                u64 t8 = (u64)(s32)t7;
                u64 r19 = Fn_7100146B4C((u8*)r3 + 0xF8, t8);
                u32 v62 = At<u32>((void*)r3, 0xF8);
                m35 = v62;
                m33 = r19;
            } else {
                m35 = v60;
                m33 = r18;
            }
            u64 v63 = At<u64>((void*)r3, 0x100);
            u32 t9 = (u32)(m35 + 0x1u);
            u64 t10 = (u64)(s32)m35;
            At<u32>((void*)r3, 0xF8) = t9;
            u32 t11 = (u32)((u32)l4 - 0x1u);
            u64 t12 = (u64)(v63 + (t10 << 5));
            u64 v64 = At<u64>(loc8, 0x50);
            At<u64>((void*)t12, 0x0) = v64;
            u64 v65 = At<u64>(loc8, 0x58);
            At<u64>((void*)t12, 0x8) = v65;
            u64 v66 = At<u64>(loc8, 0x60);
            At<u64>((void*)t12, 0x10) = v66;
            u64 v67 = At<u64>(loc8, 0x68);
            At<u64>((void*)t12, 0x18) = v67;
            if ((u32)l4 != 0x1u) {
                u64 nl3 = m33;
                u64 nl4 = (u64)t11;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_71000FE854((loc8 + 0x50), a1);
    u32 v68 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x50) = 0x0;
    u32 m61;
    if (v68 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x50), 0x2, 0x0);
        u32 v69 = (u32)At<u16>(loc8, 0x50);
        m61 = v69;
    } else {
        u64 v70 = At<u64>(a1, 0x20);
        u64 v71 = At<u64>(a1, 0x8);
        u64 t13 = (u64)((u8*)v70) + v71;
        u32 v72 = (u32)At<u16>((void*)t13, 0x0);
        At<void*>(a1, 0x8) = (u8*)v71 + 0x2;
        u64 v73 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v73 + 0x2;
        m61 = v72;
    }
    u32 v74 = At<u32>(a1, 0x38);
    u32 m62;
    if (v74 == 0) {
        u32 t14 = (u32)(u32)(((m61 >> 8) & 0x00FF00FF) | ((m61 & 0x00FF00FF) << 8));
        m62 = t14;
    } else {
        m62 = m61;
    }
    if (m62 != 0) {
        At<void*>(loc0, 0x0) = (u8*)r3 + 0x108;
        Fn_7100146644((u64)((u64)r3 + 0x108), (u64)m62);
        u64 l5 = 0x0;
        for (;;) {
            Fn_7100144F8C((loc8 + 0x50), a1);
            Fn_7100144F8C((loc8 + 0x138), a1);
            Fn_7100144F8C((loc8 + 0x40), a1);
            Fn_7100144F8C((loc8 + 0x30), a1);
            u32 v75 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x134) = 0x0;
            u32 m69;
            if (v75 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x134), 0x2, 0x0);
                u32 v76 = (u32)At<u16>(loc8, 0x134);
                m69 = v76;
            } else {
                u64 v77 = At<u64>(a1, 0x20);
                u64 v78 = At<u64>(a1, 0x8);
                u64 t15 = (u64)((u8*)v77) + v78;
                u32 v79 = (u32)At<u16>((void*)t15, 0x0);
                At<void*>(a1, 0x8) = (u8*)v78 + 0x2;
                u64 v80 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v80 + 0x2;
                m69 = v79;
            }
            u32 v81 = At<u32>(a1, 0x38);
            u32 m70;
            if (v81 == 0) {
                u32 t16 = (u32)(u32)(((m69 >> 8) & 0x00FF00FF) | ((m69 & 0x00FF00FF) << 8));
                m70 = t16;
            } else {
                m70 = m69;
            }
            u32 v82 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x134) = 0x0;
            u32 m77;
            u32 m79;
            u32 m78;
            if (v82 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x134), 0x2, 0x0);
                u32 v83 = (u32)At<u16>(loc8, 0x134);
                u32 v84 = At<u32>(a1, 0x38);
                m77 = v84;
                m79 = v83;
                m78 = m70;
            } else {
                u64 v85 = At<u64>(a1, 0x20);
                u64 v86 = At<u64>(a1, 0x8);
                u64 t17 = (u64)((u8*)v85) + v86;
                u32 v87 = (u32)At<u16>((void*)t17, 0x0);
                At<void*>(a1, 0x8) = (u8*)v86 + 0x2;
                u64 v88 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v88 + 0x2;
                m77 = v81;
                m79 = v87;
                m78 = m70;
            }
            u32 m80;
            if (m77 == 0) {
                u32 t18 = (u32)(u32)(((m79 >> 8) & 0x00FF00FF) | ((m79 & 0x00FF00FF) << 8));
                m80 = t18;
            } else {
                m80 = m79;
            }
            u32 v89 = (u32)At<u8>(a1, 0x29);
            At<u8>(loc8, 0x134) = 0x0;
            u32 m88;
            u32 m89;
            u32 m87;
            if (v89 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x134), 0x1, 0x0);
                u32 v90 = (u32)At<u8>(loc8, 0x134);
                m88 = m78;
                m89 = m80;
                m87 = v90;
            } else {
                u64 v91 = At<u64>(a1, 0x20);
                u64 v92 = At<u64>(a1, 0x8);
                u64 t19 = (u64)((u8*)v91) + v92;
                u32 v93 = (u32)At<u8>((void*)t19, 0x0);
                At<void*>(a1, 0x8) = (u8*)v92 + 0x1;
                u64 v94 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v94 + 0x1;
                m88 = m78;
                m89 = m80;
                m87 = v93;
            }
            u32 t20 = (u32)((m88 != 0xFFFFu) ? m88 : ~0x0u);
            u32 v95 = At<u32>((void*)r3, 0x108);
            u32 t21 = (u32)((m89 != 0xFFFFu) ? m89 : ~0x0u);
            u32 v96 = At<u32>((void*)r3, 0x10C);
            u32 m96;
            if ((s32)v95 >= (s32)v96) {
                u64 v97 = At<u64>(loc0, 0x0);
                u32 t22 = (u32)(v96 << 1);
                u32 t23 = (u32)((v96 == 0x0u) ? 0x4u : t22);
                u64 t24 = (u64)(s32)t23;
                Fn_7100146644(v97, t24);
                u64 v98 = At<u64>(loc0, 0x0);
                u32 v99 = At<u32>((void*)v98, 0x0);
                m96 = v99;
            } else {
                m96 = v95;
            }
            u64 v100 = At<u64>((void*)r3, 0x110);
            u32 t25 = (u32)(m96 + 0x1u);
            At<u32>((void*)r3, 0x108) = t25;
            u32 t26 = (u32)((u32)l5 + 0x1u);
            u32 t27 = (u32)((m87 != 0x0u) ? 1 : 0);
            u64 t28 = (u64)(v100 + (u64)(s64)(s32)m96 * (u64)(s64)(s32)0x4Cu);
            u64 v101 = At<u64>(loc8, 0x50);
            u64 v102 = At<u64>(loc8, 0x58);
            At<u64>((void*)t28, 0x0) = v101;
            At<u64>((void*)t28, 0x8) = v102;
            u64 v103 = At<u64>(loc8, 0x138);
            u64 v104 = At<u64>(loc8, 0x140);
            At<u64>((void*)t28, 0x10) = v103;
            At<u64>((void*)t28, 0x18) = v104;
            u64 v105 = At<u64>(loc8, 0x40);
            u64 v106 = At<u64>(loc8, 0x48);
            At<u64>((void*)t28, 0x20) = v105;
            At<u64>((void*)t28, 0x28) = v106;
            u64 v107 = At<u64>(loc8, 0x30);
            u64 v108 = At<u64>(loc8, 0x38);
            At<u32>((void*)t28, 0x40) = t20;
            At<u32>((void*)t28, 0x44) = t21;
            At<u8>((void*)t28, 0x48) = (u8)t27;
            At<u64>((void*)t28, 0x30) = v107;
            At<u64>((void*)t28, 0x38) = v108;
            if (m62 > (u32)(u16)t26) {
                l5 = (u64)t26;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_71000FE854((loc8 + 0x50), a1);
    u32 v109 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc8, 0x50) = 0x0;
    u32 m128;
    if (v109 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x50), 0x4, 0x0);
        u32 v110 = At<u32>(loc8, 0x50);
        m128 = v110;
    } else {
        u64 v111 = At<u64>(a1, 0x20);
        u64 v112 = At<u64>(a1, 0x8);
        u64 t29 = (u64)((u8*)v111) + v112;
        u32 v113 = At<u32>((void*)t29, 0x0);
        At<void*>(a1, 0x8) = (u8*)v112 + 0x4;
        u64 v114 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v114 + 0x4;
        m128 = v113;
    }
    u32 v115 = At<u32>(a1, 0x38);
    u32 m129;
    if (v115 == 0) {
        u32 t30 = (u32)__builtin_bswap32(m128);
        m129 = t30;
    } else {
        m129 = m128;
    }
    if (((m129 >> 0) & 1) != 0) {
        Fn_710018F598((loc8 + 0x50), a1);
        u64 v116 = At<u64>(loc8, 0x50);
        u64 v117 = At<u64>(loc8, 0x58);
        At<u64>((void*)r3, 0x118) = v116;
        At<u64>((void*)r3, 0x120) = v117;
        Fn_71001466F4((loc8 + 0x50), a1);
        if (!((u64)((u64)r3 + 0x138) == (u64)(u64)((loc8 + 0x50)))) {
            u64 v118 = At<u64>((void*)r3, 0x140);
            At<u32>((void*)r3, 0x138) = 0x0;
            Fn_Free(v118);
            u32 v119 = At<u32>(loc8, 0x50);
            u32 v120 = At<u32>(loc8, 0x54);
            At<u32>((void*)r3, 0x138) = v119;
            u64 v121 = At<u64>(loc8, 0x58);
            At<u32>((void*)r3, 0x13C) = v120;
            At<u64>((void*)r3, 0x140) = v121;
            At<u64>(loc8, 0x50) = 0x0;
            At<u64>(loc8, 0x58) = 0x0;
        }
        u64 m140;
        if ((u64)((u64)r3 + 0x138) == (u64)(u64)((loc8 + 0x50))) {
            u64 v122 = At<u64>(loc8, 0x68);
            m140 = v122;
        } else {
            u64 v123 = At<u64>((void*)r3, 0x150);
            At<u32>((void*)r3, 0x148) = 0x0;
            Fn_Free(v123);
            u32 v124 = At<u32>(loc8, 0x60);
            u32 v125 = At<u32>(loc8, 0x64);
            At<u32>((void*)r3, 0x148) = v124;
            u64 v126 = At<u64>(loc8, 0x68);
            At<u32>((void*)r3, 0x14C) = v125;
            At<u64>(loc8, 0x60) = 0x0;
            At<u64>(loc8, 0x68) = 0x0;
            At<u64>((void*)r3, 0x150) = v126;
            m140 = 0x0;
        }
        Fn_Free(m140);
        u64 v127 = At<u64>(loc8, 0x58);
        Fn_Free(v127);
    }
    if (((m129 >> 1) & 1) != 0) {
        Fn_710018F598((loc8 + 0x50), a1);
        u64 v128 = At<u64>(loc8, 0x50);
        u64 v129 = At<u64>(loc8, 0x58);
        At<u64>((void*)r3, 0x128) = v128;
        At<u64>((void*)r3, 0x130) = v129;
    }
    Pair2 p40 = ((Pair2 (*)(void*, void*))Fn_71000FE854)((loc8 + 0x50), a1);
    u64 r40 = p40.x;
    u64 y40 = p40.y;
    u32 v130 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x50) = 0x0;
    u32 m166;
    u64 m164;
    u64 m165;
    if (v130 == 0) {
        Pair2 p41 = ((Pair2 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (loc8 + 0x50), 0x2, 0x0);
        u64 r41 = p41.x;
        u64 y41 = p41.y;
        u32 v131 = (u32)At<u16>(loc8, 0x50);
        m166 = v131;
        m164 = r41;
        m165 = y41;
    } else {
        u64 v132 = At<u64>(a1, 0x20);
        u64 v133 = At<u64>(a1, 0x8);
        u64 t31 = (u64)((u8*)v132) + v133;
        u32 v134 = (u32)At<u16>((void*)t31, 0x0);
        At<void*>(a1, 0x8) = (u8*)v133 + 0x2;
        u64 v135 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v135 + 0x2;
        m166 = v134;
        m164 = r40;
        m165 = y40;
    }
    u32 v136 = At<u32>(a1, 0x38);
    u32 m167;
    if (v136 == 0) {
        u32 t32 = (u32)(u32)(((m166 >> 8) & 0x00FF00FF) | ((m166 & 0x00FF00FF) << 8));
        m167 = t32;
    } else {
        m167 = m166;
    }
    u64 v137 = (u64)(s32)At<u32>((void*)r3, 0x164);
    u64 m199;
    u64 m200;
    if (v137 >= (u64)(u32)m167) {
        m199 = m164;
        m200 = m165;
    } else {
        u64 t33 = (u64)((u64)(u64)(u32)m167 * (u64)(u64)(u32)0x58u);
        Pair2 p42 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t33, G_71013B3A56, 0x0);
        u64 r42 = p42.x;
        u64 y42 = p42.y;
        u64 v138 = At<u64>((void*)r3, 0x168);
        u64 v139 = (u64)(s32)At<u32>((void*)r3, 0x160);
        u64 m192;
        u64 m190;
        u64 m191;
        u64 t34 = (u64)((u64)(s64)(s32)(u32)v139 * (u64)(s64)(s32)0x58u);
        u8* e8 = (u8*)((u64)((u8*)v138 + (t34)));
        if ((u8*)v138 != e8) {
            u64 m172;
            u64 m173;
            u8* l6 = (u8*)(v138);
            u64 l7 = r42;
            for (;;) {
                Pair2 p43 = Fn_7100146ABC(l7, (u64)l6);
                u64 r43 = p43.x;
                u64 y43 = p43.y;
                u8* nl6 = l6 + 0x58;
                if (nl6 != e8) {
                    u64 nl7 = (u64)((u64)l7 + 0x58);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m172 = r43;
                    m173 = y43;
                    break;
                }
            }
            u64 v140 = At<u64>((void*)r3, 0x168);
            u64 v141 = (u64)(s32)At<u32>((void*)r3, 0x160);
            u64 m188;
            u64 m186;
            u64 m187;
            if ((u32)v141 == 0) {
                m188 = v140;
                m186 = m172;
                m187 = m173;
            } else {
                u64 t36 = (u64)((u64)(s64)(s32)(u32)v141 * (u64)(s64)(s32)0x58u);
                u64 m179;
                u64 m180;
                u64 l9 = m172;
                u64 l10 = v140;
                u64 l11 = t36;
                for (;;) {
                    Pair2 p44 = Fn_71001468E0(l10);
                    u64 r44 = p44.x;
                    u64 y44 = p44.y;
                    u64 t37 = (u64)(l11 - 0x58ull);
                    if (l11 != 0x58ull) {
                        u64 nl9 = r44;
                        u64 nl10 = (u64)((u64)l10 + 0x58);
                        u64 nl11 = t37;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m179 = r44;
                        m180 = y44;
                        break;
                    }
                }
                u64 v142 = At<u64>((void*)r3, 0x168);
                m188 = v142;
                m186 = m179;
                m187 = m180;
            }
            m192 = m188;
            m190 = m186;
            m191 = m187;
        } else {
            m192 = v138;
            m190 = r42;
            m191 = y42;
        }
        u64 m197;
        u64 m198;
        if (m192 != 0) {
            u64 v143 = G_710182C358;
            u64 v144 = G_710182C348;
            u64 t38 = (u64)(m192 - v144);
            u64 t39 = (u64)(t38 >> 17);
            u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
            u64 t41 = (u64)((u8*)v143) + t40;
            u64 v145 = At<u64>((void*)t41, 0x0);
            u64 v146 = G_710182C368;
            u64 t42 = (u64)((v145 == 0x0ull) ? v146 : v145);
            u64 m195;
            u64 m196;
            if (t42 == 0) {
                m195 = t42;
                m196 = m191;
            } else {
                u64 v147 = At<u64>((void*)t42, 0x0);
                u64 v148 = At<u64>((void*)v147, 0x30);
                Pair2 p45 = ((Pair2 (*)(u64, u64))v148)(t42, m192);
                u64 r45 = p45.x;
                u64 y45 = p45.y;
                m195 = r45;
                m196 = y45;
            }
            m197 = m195;
            m198 = m196;
        } else {
            m197 = m190;
            m198 = m191;
        }
        At<u64>((void*)r3, 0x168) = r42;
        At<u32>((void*)r3, 0x164) = m167;
        m199 = m197;
        m200 = m198;
    }
    if (!(m167 == 0)) {
        u64 l12 = m199;
        u64 l13 = m200;
        u64 l14 = 0x0;
        for (;;) {
            u32 v149 = At<u32>((void*)r3, 0x160);
            u32 v150 = At<u32>((void*)r3, 0x164);
            u32 m207;
            if ((s32)v149 >= (s32)v150) {
                u32 t43 = (u32)(v150 << 1);
                u32 t44 = (u32)((v150 == 0x0u) ? 0x4u : t43);
                u64 t45 = (u64)(s32)t44;
                Fn_7100146C8C((u8*)r3 + 0x160, t45);
                u32 v151 = At<u32>((void*)r3, 0x160);
                m207 = v151;
            } else {
                m207 = v149;
            }
            u64 v152 = At<u64>((void*)r3, 0x168);
            u32 t46 = (u32)(m207 + 0x1u);
            At<u32>((void*)r3, 0x160) = t46;
            u64 t47 = (u64)(v152 + (u64)(s64)(s32)m207 * (u64)(s64)(s32)0x58u);
            Pair2 p47 = Fn_Init141410(t47, a1);
            u64 r47 = p47.x;
            u64 y47 = p47.y;
            u32 t48 = (u32)((u32)l14 + 0x1u);
            if (m167 > (u32)(u16)t48) {
                u64 nl12 = r47;
                u64 nl13 = y47;
                u64 nl14 = (u64)t48;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_71001424BC((u8*)r3 + 0x170, a1, a3, 0x1);
    Fn_7100141318((u8*)r3 + 0x170, a1);
    u64 r50 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    ret.mUnk08 = r50;
    At<void*>((void*)r50, 0x0) = G_71017B7468;
    At<u64>((void*)r50, 0x8) = r3;
    ret.mUnk00 = 0x1;
    Fn_AllocFlagsScope_D1Ev((loc8 + 0x2E));
    return ret;
}

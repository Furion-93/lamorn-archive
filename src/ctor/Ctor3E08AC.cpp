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
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_7101782668[] __asm__("g_7101782668");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018231C0[];  // GOT entry 0x71018231C0
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_71018304D8[] __asm__("g_71018304D8");
Pair2 Fn_7100325E90(void*, void*) __asm__("Fn_7100325E90");
Pair2 Fn_71003E176C(void*, void*) __asm__("Fn_71003E176C");
Pair2 Fn_71003E19C0(void*, void*) __asm__("Fn_71003E19C0");
Pair2 Fn_71003E20B0(u64, u64) __asm__("Fn_71003E20B0");
u64 Fn_71003E22A4(u64, u64) __asm__("Fn_71003E22A4");
Pair2 Fn_71003E2518(void*, u64) __asm__("Fn_71003E2518");
Pair2 Fn_71003E25F8(void*, u64) __asm__("Fn_71003E25F8");
Pair2 Fn_71003E2C30(u64) __asm__("Fn_71003E2C30");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_FreeRefTree(u64, u64) __asm__("_Z11FreeRefTreePvP11RefTreeNode");
Pair2 Fn_Init3E29D8(u64, u64) __asm__("_Z10Init3E29D8P9Obj3E29D8m");
Pair2 Fn_ReadStringSet(u64, void*) __asm__("_Z13ReadStringSetP9StringSetR12CInputStream");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn_b5_Dtor3E2064(u64) __asm__("_ZN2b510Dtor3E2064D1Ev");
Pair2 Fn_b5_Dtor3E27C8(u64) __asm__("_ZN2b510Dtor3E27C8D1Ev");

struct Obj3E08AC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4C];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x48];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

void Fn_71003E08AC(Obj3E08AC* self, u8* a1) __asm__("Fn_71003E08AC");

// 0x71003E08AC
void Fn_71003E08AC(Obj3E08AC* self, u8* a1) {
    alignas(16) u8 frame[0xE0];
    Pair2 p0 = Fn_71003E176C(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    self->mUnk00 = G_7101782668;
    At<u32>(frame, 0x38) = 0x0;
    u64 v0 = At<u64>(G_71018304D8, 0);
    u32 v1 = (u32)At<u8>(a1, 0x29);
    u32 m6;
    u64 m5;
    if (v1 == 0) {
        Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u32 v2 = At<u32>(frame, 0x38);
        m6 = v2;
        m5 = y1;
    } else {
        u64 v3 = At<u64>(a1, 0x20);
        u64 v4 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v6 + 0x4;
        m6 = v5;
        m5 = y0;
    }
    u32 v7 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u64 v8 = (u64)(s32)At<u32>((void*)v0, 0x0);
    u32 t2 = (u32)((v7 != 0x0u) ? m6 : t1);
    u64 v9 = At<u64>((void*)v0, 0x8);
    u64 t3 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x18u);
    u64 m14;
    if ((s32)(u32)v8 < (s32)0x1u) {
        m14 = v9;
    } else {
        u64 t4 = (u64)&((u16*)(v8))[v8];
        u64 t5 = (u64)(t4 << 3);
        u64 t6 = (u64)(((unsigned __int128)(u64)t5 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
        u64 t7 = (u64)(t6 >> 4);
        u64 m12;
        u64 l0 = t7;
        u64 l1 = v9;
        for (;;) {
            u64 t8 = (u64)(l0 >> 1);
            u64 t9 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
            u64 t10 = (u64)(l0 + t9);
            u64 t11 = (u64)(l1 + t8 * 0x18ull);
            u32 v10 = At<u32>((void*)t11, 0x0);
            u64 t12 = (u64)((v10 < t2) ? t10 : t8);
            u64 t13 = (u64)((v10 < t2) ? (u64)((u64)t11 + 0x18) : l1);
            if ((s64)t12 > (s64)0x0ull) {
                u64 nl0 = t12;
                u64 nl1 = t13;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m12 = t13;
                break;
            }
        }
        m14 = m12;
    }
    u64 m17;
    if ((u8*)m14 == (u8*)t3) {
        m17 = t3;
    } else {
        u32 v11 = At<u32>((void*)m14, 0x0);
        u64 m15;
        if (t2 >= v11) {
            m15 = m14;
        } else {
            m15 = t3;
        }
        m17 = m15;
    }
    u64 v12 = (u64)Got_71018231C0;
    u64 t14 = (u64)(((u8*)m17 == (u8*)t3) ? v12 : (u64)((u64)m17 + 0x8));
    u64 v13 = At<u64>((void*)t14, 0x0);
    u64 v14 = At<u64>((void*)t14, 0x8);
    __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v15 = (u64)Got_7101822E08;
    u64 t19 = (u64)((v13 == 0x0ull) ? v15 : v14);
    u64 t20 = (u64)((v13 == 0x0ull) ? (u64)((u64)v15 + 0x8) : (u64)((u64)v14 + 0x8));
    self->mUnk30 = v13;
    self->mUnk38 = t19;
    __atomic_add_fetch((u32*)((u8*)t20), 0x1u, __ATOMIC_ACQ_REL);
    u32 m23;
    u32 t26 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m23 = t26;
    u64 m28;
    u64 m29;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v16 = At<u64>((void*)v14, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64))v17)(v14);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        m28 = r2;
        m29 = y2;
    } else {
        m28 = v14;
        m29 = m5;
    }
    u32 v18 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x38) = 0x0;
    u32 m36;
    u64 m34;
    u64 m35;
    if (v18 == 0) {
        Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u32 v19 = At<u32>(frame, 0x38);
        m36 = v19;
        m34 = r3;
        m35 = y3;
    } else {
        u64 v20 = At<u64>(a1, 0x20);
        u64 v21 = At<u64>(a1, 0x8);
        u64 t29 = (u64)((u8*)v20) + v21;
        u32 v22 = At<u32>((void*)t29, 0x0);
        At<void*>(a1, 0x8) = (u8*)v21 + 0x4;
        u64 v23 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v23 + 0x4;
        m36 = v22;
        m34 = m28;
        m35 = m29;
    }
    u32 v24 = At<u32>(a1, 0x38);
    u32 t30 = (u32)__builtin_bswap32(m36);
    u32 t31 = (u32)((v24 != 0x0u) ? m36 : t30);
    self->mUnk40 = t31;
    u64 m40;
    u64 m41;
    if ((s32)t31 >= (s32)0x1u) {
        u64 m37;
        u64 m38;
        u64 l2 = m34;
        u64 l3 = 0x0;
        for (;;) {
            Pair2 p4 = Fn_7100325E90((frame + 0x38), a1);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u64 v25 = (u64)(s32)self->mUnk40;
            u64 t32 = (u64)((u8*)self + 0x44) + (l3 << 2);
            At<u32>((void*)t32, 0x0) = (u32)r4;
            if ((s64)(u64)((u64)l3 + 0x1) >= (s64)v25) {
                m37 = r4;
                m38 = y4;
                break;
            } else {
                u64 nl2 = r4;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m40 = m37;
        m41 = m38;
    } else {
        m40 = m34;
        m41 = m35;
    }
    At<u32>(frame, 0x38) = 0x0;
    At<u64>(self, 0x88) = 0x0;
    self->mUnk90 = 0x0;
    u32 v26 = (u32)At<u8>(a1, 0x29);
    u32 m46;
    u64 m44;
    u64 m45;
    if (v26 == 0) {
        Pair2 p5 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u32 v27 = At<u32>(frame, 0x38);
        m46 = v27;
        m44 = r5;
        m45 = y5;
    } else {
        u64 v28 = At<u64>(a1, 0x20);
        u64 v29 = At<u64>(a1, 0x8);
        u64 t33 = (u64)((u8*)v28) + v29;
        u32 v30 = At<u32>((void*)t33, 0x0);
        At<void*>(a1, 0x8) = (u8*)v29 + 0x4;
        u64 v31 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v31 + 0x4;
        m46 = v30;
        m44 = m40;
        m45 = m41;
    }
    u32 v32 = At<u32>(a1, 0x38);
    u32 t34 = (u32)__builtin_bswap32(m46);
    u32 t35 = (u32)((v32 != 0x0u) ? m46 : t34);
    u32 v33 = At<u32>(self, 0x88);
    u32 v34 = At<u32>(self, 0x8C);
    u32 t36 = (u32)(v33 + t35);
    u64 m65;
    u64 m66;
    if (v34 < t36) {
        u64 t37 = (u64)((u64)((s64)(u64)((u64)t36 << 32) >> 32) << 4);
        Pair2 p6 = Fn__ZnamPKcPv(t37, G_71013B3A56, 0x0);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        u64 v35 = self->mUnk90;
        u64 v36 = (u64)(s32)At<u32>(self, 0x88);
        u64 m60;
        u64 m58;
        u64 m59;
        if ((u32)v36 != 0) {
            u64 t38 = (u64)(v35 + (v36 << 4));
            u64 l4 = v35;
            u64 l5 = r6;
            for (;;) {
                u32 v37 = At<u32>((void*)l4, 0x0);
                At<u32>((void*)l5, 0x0) = v37;
                u32 v38 = At<u32>((void*)l4, 0x4);
                At<u32>((void*)l5, 0x4) = v38;
                u64 v39 = At<u64>((void*)l4, 0x8);
                At<u64>((void*)l5, 0x8) = v39;
                At<u64>((void*)l4, 0x0) = 0x0;
                At<u64>((void*)l4, 0x8) = 0x0;
                if ((u8*)((u64)l4 + 0x10) != (u8*)t38) {
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    u64 nl5 = (u64)((u64)l5 + 0x10);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v40 = self->mUnk90;
            u64 v41 = (u64)(s32)At<u32>(self, 0x88);
            u64 m57;
            u64 m55;
            u64 m56;
            u64 t39 = (u64)(v41 << 4);
            u8* e7 = (u8*)((u64)((u8*)v40 + (t39)));
            if ((u8*)v40 == e7) {
                m57 = v40;
                m55 = r6;
                m56 = y6;
            } else {
                u64 m52;
                u64 m53;
                u8* l6 = (u8*)(v40);
                for (;;) {
                    Pair2 p7 = Fn_b5_Dtor3E2064((u64)l6);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u8* nl6 = l6 + 0x10;
                    if ((u8*)nl6 != (u8*)e7) {
                        l6 = nl6;
                        continue;
                    } else {
                        m52 = r7;
                        m53 = y7;
                        break;
                    }
                }
                u64 v42 = self->mUnk90;
                m57 = v42;
                m55 = m52;
                m56 = m53;
            }
            m60 = m57;
            m58 = m55;
            m59 = m56;
        } else {
            m60 = v35;
            m58 = r6;
            m59 = y6;
        }
        u64 m63;
        u64 m64;
        if (m60 != 0) {
            u64 v43 = At<u64>(G_710182C348, 0x10);
            u64 v44 = At<u64>(G_710182C348, 0);
            u64 t41 = (u64)(m60 - v44);
            u64 t42 = (u64)(t41 >> 17);
            u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
            u64 t44 = (u64)((u8*)v43) + t43;
            u64 v45 = At<u64>((void*)t44, 0x0);
            u64 v46 = G_710182C368;
            u64 t45 = (u64)((v45 == 0x0ull) ? v46 : v45);
            u64 m61;
            u64 m62;
            if (t45 == 0) {
                m61 = t45;
                m62 = m59;
            } else {
                u64 v47 = At<u64>((void*)t45, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x30);
                Pair2 p8 = ((Pair2 (*)(u64, u64))v48)(t45, m60);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                m61 = r8;
                m62 = y8;
            }
            m63 = m61;
            m64 = m62;
        } else {
            m63 = m58;
            m64 = m59;
        }
        self->mUnk90 = r6;
        At<u32>(self, 0x8C) = t36;
        m65 = m63;
        m66 = m64;
    } else {
        m65 = m44;
        m66 = m45;
    }
    u64 m84;
    u64 m85;
    if ((s32)t35 >= (s32)0x1u) {
        u64 m78;
        u64 m79;
        u64 l8 = m65;
        u64 l9 = (u64)t35;
        for (;;) {
            At<u64>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x40) = 0x0;
            Pair2 p9 = Fn_71003E19C0((frame + 0x38), a1);
            u64 r9 = p9.x;
            u64 y9 = p9.y;
            u32 v49 = At<u32>(self, 0x88);
            u32 v50 = At<u32>(self, 0x8C);
            u32 m73;
            u64 m71;
            u64 m72;
            if ((s32)v49 >= (s32)v50) {
                u32 t46 = (u32)(v50 << 1);
                u32 t47 = (u32)((v50 == 0x0u) ? 0x4u : t46);
                u64 t48 = (u64)(s32)t47;
                Pair2 p10 = Fn_71003E2518((u8*)self + 0x88, t48);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                u32 v51 = At<u32>(self, 0x88);
                m73 = v51;
                m71 = r10;
                m72 = y10;
            } else {
                m73 = v49;
                m71 = r9;
                m72 = y9;
            }
            u64 v52 = self->mUnk90;
            u32 t49 = (u32)(m73 + 0x1u);
            u32 t50 = (u32)((u32)l9 - 0x1u);
            At<u32>(self, 0x88) = t49;
            u64 t51 = (u64)(v52 + ((u64)(s32)m73 << 4));
            u32 v53 = At<u32>(frame, 0x38);
            At<u32>((void*)t51, 0x0) = v53;
            u32 v54 = At<u32>(frame, 0x3C);
            At<u32>((void*)t51, 0x4) = v54;
            u64 v55 = At<u64>(frame, 0x40);
            At<u64>((void*)t51, 0x8) = v55;
            if ((u32)l9 == 0x1u) {
                m78 = m71;
                m79 = m72;
                break;
            } else {
                u64 nl8 = m71;
                u64 nl9 = (u64)t50;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m84 = m78;
        m85 = m79;
    } else {
        m84 = m65;
        m85 = m66;
    }
    At<u32>(frame, 0x38) = 0x0;
    At<u64>(self, 0x98) = 0x0;
    self->mUnkA0 = 0x0;
    At<void*>(frame, 0x10) = (u8*)self + 0x98;
    u32 v56 = (u32)At<u8>(a1, 0x29);
    u32 m89;
    u64 m87;
    u64 m88;
    if (v56 == 0) {
        Pair2 p11 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        u32 v57 = At<u32>(frame, 0x38);
        m89 = v57;
        m87 = r11;
        m88 = y11;
    } else {
        u64 v58 = At<u64>(a1, 0x20);
        u64 v59 = At<u64>(a1, 0x8);
        u64 t52 = (u64)((u8*)v58) + v59;
        u32 v60 = At<u32>((void*)t52, 0x0);
        At<void*>(a1, 0x8) = (u8*)v59 + 0x4;
        u64 v61 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v61 + 0x4;
        m89 = v60;
        m87 = m84;
        m88 = m85;
    }
    u32 v62 = At<u32>(a1, 0x38);
    u32 m90;
    if (v62 == 0) {
        u32 t53 = (u32)__builtin_bswap32(m89);
        m90 = t53;
    } else {
        m90 = m89;
    }
    u32 v63 = At<u32>(self, 0x98);
    u32 v64 = At<u32>(self, 0x9C);
    At<u32>(frame, 0x24) = m90;
    u32 t54 = (u32)(v63 + m90);
    u32 m125;
    u64 m122;
    u64 m123;
    if (v64 >= t54) {
        m125 = m90;
        m122 = m87;
        m123 = m88;
    } else {
        u64 t55 = (u64)((u64)((s64)(u64)((u64)t54 << 32) >> 32) << 6);
        Pair2 p12 = Fn__ZnamPKcPv(t55, G_71013B3A56, 0x0);
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        u64 v65 = self->mUnkA0;
        u64 v66 = (u64)(s32)At<u32>(self, 0x98);
        u64 m115;
        u32 m117;
        u64 m113;
        u64 m114;
        u64 t56 = (u64)(v66 << 6);
        u8* e12 = (u8*)((u64)((u8*)v65 + (t56)));
        if ((u8*)v65 != e12) {
            u64 m95;
            u64 m96;
            u8* l10 = (u8*)(v65);
            u64 l11 = r12;
            for (;;) {
                Pair2 p13 = Fn_71003E20B0(l11, (u64)l10);
                u64 r13 = p13.x;
                u64 y13 = p13.y;
                u8* nl10 = l10 + 0x40;
                if ((u8*)nl10 != (u8*)e12) {
                    u64 nl11 = (u64)((u64)l11 + 0x40);
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m95 = r13;
                    m96 = y13;
                    break;
                }
            }
            u64 v67 = self->mUnkA0;
            u64 v68 = (u64)(s32)At<u32>(self, 0x98);
            u64 m111;
            u64 m109;
            u64 m110;
            if ((u32)v68 == 0) {
                m111 = v67;
                m109 = m95;
                m110 = m96;
            } else {
                u64 t58 = (u64)(v68 << 6);
                u64 m102;
                u64 m103;
                u64 l13 = m95;
                u64 l14 = v67;
                u64 l15 = t58;
                for (;;) {
                    Pair2 p14 = Fn_71003E2C30(l14);
                    u64 r14 = p14.x;
                    u64 y14 = p14.y;
                    u64 t59 = (u64)(l15 - 0x40ull);
                    if (l15 != 0x40ull) {
                        u64 nl13 = r14;
                        u64 nl14 = (u64)((u64)l14 + 0x40);
                        u64 nl15 = t59;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        m102 = r14;
                        m103 = y14;
                        break;
                    }
                }
                u64 v69 = self->mUnkA0;
                m111 = v69;
                m109 = m102;
                m110 = m103;
            }
            u32 v70 = At<u32>(frame, 0x24);
            m115 = m111;
            m117 = v70;
            m113 = m109;
            m114 = m110;
        } else {
            m115 = v65;
            m117 = m90;
            m113 = r12;
            m114 = y12;
        }
        u64 m120;
        u64 m121;
        if (m115 != 0) {
            u64 v71 = At<u64>(G_710182C348, 0x10);
            u64 v72 = At<u64>(G_710182C348, 0);
            u64 t60 = (u64)(m115 - v72);
            u64 t61 = (u64)(t60 >> 17);
            u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
            u64 t63 = (u64)((u8*)v71) + t62;
            u64 v73 = At<u64>((void*)t63, 0x0);
            u64 v74 = G_710182C368;
            u64 t64 = (u64)((v73 == 0x0ull) ? v74 : v73);
            u64 m118;
            u64 m119;
            if (t64 == 0) {
                m118 = t64;
                m119 = m114;
            } else {
                u64 v75 = At<u64>((void*)t64, 0x0);
                u64 v76 = At<u64>((void*)v75, 0x30);
                Pair2 p15 = ((Pair2 (*)(u64, u64))v76)(t64, m115);
                u64 r15 = p15.x;
                u64 y15 = p15.y;
                m118 = r15;
                m119 = y15;
            }
            m120 = m118;
            m121 = m119;
        } else {
            m120 = m113;
            m121 = m114;
        }
        self->mUnkA0 = r12;
        At<u32>(self, 0x9C) = t54;
        m125 = m117;
        m122 = m120;
        m123 = m121;
    }
    u64 m236;
    u64 m237;
    if ((s32)m125 < (s32)0x1u) {
        m236 = m122;
        m237 = m123;
    } else {
        At<void*>(frame, 0x18) = (frame + 0x68);
        At<void*>(frame, 0x28) = (frame + 0x48);
        At<void*>(frame, 0x30) = (frame + 0x40);
        u64 m229;
        u64 m230;
        u64 l16 = m122;
        u64 l17 = (u64)(u64)(frame + 0x68);
        u64 l18 = (u64)m125;
        u64 l19 = 0x0;
        for (;;) {
            u32 v77 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x7C) = 0x0;
            u32 m127;
            if (v77 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x7C), 0x2, 0x0);
                u32 v78 = (u32)At<u16>(frame, 0x7C);
                m127 = v78;
            } else {
                u64 v79 = At<u64>(a1, 0x20);
                u64 v80 = At<u64>(a1, 0x8);
                u64 t65 = (u64)((u8*)v79) + v80;
                u32 v81 = (u32)At<u16>((void*)t65, 0x0);
                At<void*>(a1, 0x8) = (u8*)v80 + 0x2;
                u64 v82 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v82 + 0x2;
                m127 = v81;
            }
            u32 v83 = At<u32>(a1, 0x38);
            u32 m128;
            if (v83 == 0) {
                u32 t66 = (u32)(u32)(((m127 >> 8) & 0x00FF00FF) | ((m127 & 0x00FF00FF) << 8));
                m128 = t66;
            } else {
                m128 = m127;
            }
            At<u16>(frame, 0x38) = (u16)m128;
            u32 v84 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x7C) = 0x0;
            u32 m130;
            u32 m131;
            if (v84 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x7C), 0x2, 0x0);
                u32 v85 = (u32)At<u16>(frame, 0x7C);
                u32 v86 = At<u32>(a1, 0x38);
                m130 = v86;
                m131 = v85;
            } else {
                u64 v87 = At<u64>(a1, 0x20);
                u64 v88 = At<u64>(a1, 0x8);
                u64 t67 = (u64)((u8*)v87) + v88;
                u32 v89 = (u32)At<u16>((void*)t67, 0x0);
                At<void*>(a1, 0x8) = (u8*)v88 + 0x2;
                u64 v90 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v90 + 0x2;
                m130 = v83;
                m131 = v89;
            }
            u32 m132;
            if (m130 == 0) {
                u32 t68 = (u32)(u32)(((m131 >> 8) & 0x00FF00FF) | ((m131 & 0x00FF00FF) << 8));
                m132 = t68;
            } else {
                m132 = m131;
            }
            u64 v91 = At<u64>(frame, 0x30);
            At<u16>(frame, 0x3A) = (u16)m132;
            At<u64>(frame, 0x44) = 0x0;
            At<u64>(frame, 0x4C) = 0x0;
            At<u64>(frame, 0x54) = 0x0;
            At<u32>(frame, 0x5C) = 0x0;
            Pair2 p18 = Fn_ReadStringSet(v91, a1);
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            u32 v92 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x7C) = 0x0;
            u32 m139;
            u64 m137;
            u64 m138;
            if (v92 == 0) {
                Pair2 p19 = Fn_CInputStream_Read(a1, (frame + 0x7C), 0x4, 0x0);
                u64 r19 = p19.x;
                u64 y19 = p19.y;
                u32 v93 = At<u32>(frame, 0x7C);
                m139 = v93;
                m137 = r19;
                m138 = y19;
            } else {
                u64 v94 = At<u64>(a1, 0x20);
                u64 v95 = At<u64>(a1, 0x8);
                u64 t69 = (u64)((u8*)v94) + v95;
                u32 v96 = At<u32>((void*)t69, 0x0);
                At<void*>(a1, 0x8) = (u8*)v95 + 0x4;
                u64 v97 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v97 + 0x4;
                m139 = v96;
                m137 = r18;
                m138 = y18;
            }
            u32 v98 = At<u32>(a1, 0x38);
            u32 m140;
            if (v98 == 0) {
                u32 t70 = (u32)__builtin_bswap32(m139);
                m140 = t70;
            } else {
                m140 = m139;
            }
            At<u32>(frame, 0x60) = m140;
            u32 v99 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x7C) = 0x0;
            At<u64>((void*)l17, 0x0) = 0x0;
            At<u64>((void*)l17, 0x8) = 0x0;
            u32 m148;
            u32 m147;
            u64 m145;
            u64 m146;
            if (v99 == 0) {
                Pair2 p20 = Fn_CInputStream_Read(a1, (frame + 0x7C), 0x4, 0x0);
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                u32 v100 = At<u32>(frame, 0x7C);
                u32 v101 = At<u32>(a1, 0x38);
                m148 = v101;
                m147 = v100;
                m145 = r20;
                m146 = y20;
            } else {
                u64 v102 = At<u64>(a1, 0x20);
                u64 v103 = At<u64>(a1, 0x8);
                u64 t71 = (u64)((u8*)v102) + v103;
                u32 v104 = At<u32>((void*)t71, 0x0);
                At<void*>(a1, 0x8) = (u8*)v103 + 0x4;
                u64 v105 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v105 + 0x4;
                m148 = v98;
                m147 = v104;
                m145 = m137;
                m146 = m138;
            }
            u32 m149;
            if (m148 == 0) {
                u32 t72 = (u32)__builtin_bswap32(m147);
                m149 = t72;
            } else {
                m149 = m147;
            }
            u32 v106 = At<u32>(frame, 0x68);
            u32 v107 = At<u32>(frame, 0x6C);
            u64 t73 = (u64)(s32)v106;
            u64 t74 = (u64)(t73 + (u64)(s32)m149);
            u64 m171;
            u64 m172;
            u64 m173;
            u64 m174;
            if (v107 < (u32)t74) {
                u64 t75 = (u64)(t74 + (t74 << 1));
                u64 t76 = (u64)(t75 << 4);
                Pair2 p21 = Fn__ZnamPKcPv(t76, G_71013B3A56, 0x0);
                u64 r21 = p21.x;
                u64 y21 = p21.y;
                u64 v108 = At<u64>(frame, 0x70);
                u64 v109 = (u64)(s32)At<u32>(frame, 0x68);
                u64 m165;
                u64 m162;
                u64 m163;
                u64 m164;
                u64 m166;
                if ((u32)v109 != 0) {
                    u64 t77 = (u64)(v108 + (u64)(s64)(s32)(u32)v109 * (u64)(s64)(s32)0x30u);
                    u64 l20 = v108;
                    u64 l21 = r21;
                    for (;;) {
                        u64 v110 = At<u64>((void*)l20, 0x0);
                        At<u64>((void*)l21, 0x0) = v110;
                        u64 v111 = At<u64>((void*)l20, 0x8);
                        At<u64>((void*)l21, 0x8) = v111;
                        u64 v112 = At<u64>((void*)l20, 0x10);
                        At<u64>((void*)l21, 0x10) = v112;
                        At<u64>((void*)l20, 0x10) = 0x0;
                        At<void*>((void*)l20, 0x0) = G_71013BF994;
                        At<u64>((void*)l20, 0x8) = 0x0;
                        u64 v113 = At<u64>((void*)l20, 0x18);
                        At<u64>((void*)l21, 0x18) = v113;
                        u64 v114 = At<u64>((void*)l20, 0x20);
                        At<u64>((void*)l21, 0x20) = v114;
                        u64 v115 = At<u64>((void*)l20, 0x28);
                        At<u64>((void*)l21, 0x28) = v115;
                        At<u64>((void*)l20, 0x28) = 0x0;
                        At<void*>((void*)l20, 0x18) = G_71013BF994;
                        At<u64>((void*)l20, 0x20) = 0x0;
                        if ((u8*)((u64)l20 + 0x30) != (u8*)t77) {
                            u64 nl20 = (u64)((u64)l20 + 0x30);
                            u64 nl21 = (u64)((u64)l21 + 0x30);
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v116 = At<u64>(frame, 0x70);
                    u64 v117 = (u64)(s32)At<u32>(frame, 0x68);
                    u64 m161;
                    u64 m158;
                    u64 m159;
                    if ((u32)v117 == 0) {
                        m161 = v116;
                        m158 = r21;
                        m159 = y21;
                    } else {
                        u64 t78 = (u64)(v117 + (v117 << 1));
                        u64 t79 = (u64)(t78 << 4);
                        u64 m155;
                        u64 m156;
                        u8* l23 = (u8*)(v116);
                        u8* e22 = (u8*)((u64)(l23 + (t79)));
                        for (;;) {
                            Pair2 p22 = Fn_b5_Dtor3E27C8((u64)l23);
                            u64 r22 = p22.x;
                            u64 y22 = p22.y;
                            u8* nl23 = l23 + 0x30;
                            if ((u8*)nl23 != (u8*)e22) {
                                l23 = nl23;
                                continue;
                            } else {
                                m155 = r22;
                                m156 = y22;
                                break;
                            }
                        }
                        u64 v118 = At<u64>(frame, 0x70);
                        m161 = v118;
                        m158 = m155;
                        m159 = m156;
                    }
                    u32 v119 = At<u32>(frame, 0x24);
                    u64 v120 = At<u64>(frame, 0x18);
                    m165 = m161;
                    m162 = m158;
                    m163 = m159;
                    m164 = v120;
                    m166 = (u64)v119;
                } else {
                    m165 = v108;
                    m162 = r21;
                    m163 = y21;
                    m164 = l17;
                    m166 = l18;
                }
                u64 m169;
                u64 m170;
                if (m165 != 0) {
                    u64 v121 = At<u64>(G_710182C348, 0x10);
                    u64 v122 = At<u64>(G_710182C348, 0);
                    u64 t81 = (u64)(m165 - v122);
                    u64 t82 = (u64)(t81 >> 17);
                    u64 t83 = (u64)(t82 & 0x7FFFFFFFFFF8ull);
                    u64 t84 = (u64)((u8*)v121) + t83;
                    u64 v123 = At<u64>((void*)t84, 0x0);
                    u64 v124 = G_710182C368;
                    u64 t85 = (u64)((v123 == 0x0ull) ? v124 : v123);
                    u64 m167;
                    u64 m168;
                    if (t85 == 0) {
                        m167 = t85;
                        m168 = m163;
                    } else {
                        u64 v125 = At<u64>((void*)t85, 0x0);
                        u64 v126 = At<u64>((void*)v125, 0x30);
                        Pair2 p23 = ((Pair2 (*)(u64, u64))v126)(t85, m165);
                        u64 r23 = p23.x;
                        u64 y23 = p23.y;
                        m167 = r23;
                        m168 = y23;
                    }
                    m169 = m167;
                    m170 = m168;
                } else {
                    m169 = m162;
                    m170 = m163;
                }
                At<u64>(frame, 0x70) = r21;
                At<u32>(frame, 0x6C) = (u32)t74;
                m171 = m169;
                m172 = m170;
                m173 = m164;
                m174 = m166;
            } else {
                m171 = m145;
                m172 = m146;
                m173 = l17;
                m174 = l18;
            }
            u64 m216;
            u64 m220;
            u64 m218;
            u64 m214;
            if ((s32)m149 >= (s32)0x1u) {
                u64 m207;
                u32 m210;
                u64 m203;
                u64 l24 = m171;
                u64 l25 = m172;
                u64 l26 = (u64)m149;
                u64 l27 = l19;
                for (;;) {
                    u32 v127 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x7C) = 0x0;
                    u32 m177;
                    u64 m175;
                    u64 m176;
                    if (v127 == 0) {
                        Pair2 p24 = Fn_CInputStream_Read(a1, (frame + 0x7C), 0x4, 0x0);
                        u64 r24 = p24.x;
                        u64 y24 = p24.y;
                        u32 v128 = At<u32>(frame, 0x7C);
                        m177 = v128;
                        m175 = r24;
                        m176 = y24;
                    } else {
                        u64 v129 = At<u64>(a1, 0x20);
                        u64 v130 = At<u64>(a1, 0x8);
                        u64 t86 = (u64)((u8*)v129) + v130;
                        u32 v131 = At<u32>((void*)t86, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v130 + 0x4;
                        u64 v132 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v132 + 0x4;
                        m177 = v131;
                        m175 = l24;
                        m176 = l25;
                    }
                    u32 v133 = At<u32>(a1, 0x38);
                    u32 m178;
                    if (v133 == 0) {
                        u32 t87 = (u32)__builtin_bswap32(m177);
                        m178 = t87;
                    } else {
                        m178 = m177;
                    }
                    void* m182;
                    u64 m181;
                    u64 m183;
                    u64 m179;
                    u64 m180;
                    if ((s32)m178 >= (s32)0x1u) {
                        u32 t88 = (u32)(m178 + 0x1u);
                        u64 t89 = (u64)((u64)t88 + 0x10ull);
                        u64 r25 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t89, G_71013B3A56, 0x0);
                        At<u64>((void*)r25, 0x0) = (u64)t88;
                        At<u32>((void*)r25, 0x8) = 0x1;
                        Pair2 p26 = Fn_CInputStream_Read(a1, (u8*)r25 + 0x10, (u64)m178, 0x0);
                        u64 r26 = p26.x;
                        u64 y26 = p26.y;
                        u64 t90 = (u64)((u8*)r25 + 0x10) + (u64)(u32)m178;
                        At<u8>((void*)t90, 0x0) = 0x0;
                        m182 = (u8*)r25 + 0x10;
                        m181 = (u64)m178;
                        m183 = r25;
                        m179 = r26;
                        m180 = y26;
                    } else {
                        m182 = G_71013BF994;
                        m181 = 0x0;
                        m183 = 0x0;
                        m179 = m175;
                        m180 = m176;
                    }
                    u32 v134 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x7C) = 0x0;
                    u32 m188;
                    void* m187;
                    u64 m186;
                    u64 m184;
                    u64 m185;
                    if (v134 == 0) {
                        Pair2 p27 = Fn_CInputStream_Read(a1, (frame + 0x7C), 0x4, 0x0);
                        u64 r27 = p27.x;
                        u64 y27 = p27.y;
                        u32 v135 = At<u32>(frame, 0x7C);
                        m188 = v135;
                        m187 = m182;
                        m186 = m181;
                        m184 = r27;
                        m185 = y27;
                    } else {
                        u64 v136 = At<u64>(a1, 0x20);
                        u64 v137 = At<u64>(a1, 0x8);
                        u64 t91 = (u64)((u8*)v136) + v137;
                        u32 v138 = At<u32>((void*)t91, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v137 + 0x4;
                        u64 v139 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v139 + 0x4;
                        m188 = v138;
                        m187 = m182;
                        m186 = m181;
                        m184 = m179;
                        m185 = m180;
                    }
                    u32 v140 = At<u32>(a1, 0x38);
                    u32 m190;
                    if (v140 == 0) {
                        u32 t92 = (u32)__builtin_bswap32(m188);
                        m190 = t92;
                    } else {
                        m190 = m188;
                    }
                    u64 m194;
                    u64 m193;
                    u64 m197;
                    u64 m196;
                    void* m195;
                    u64 m191;
                    u64 m192;
                    if ((s32)m190 >= (s32)0x1u) {
                        u32 t93 = (u32)(m190 + 0x1u);
                        u64 t94 = (u64)((u64)t93 + 0x10ull);
                        At<void*>(frame, 0x0) = m187;
                        At<u64>(frame, 0x8) = m186;
                        u64 r28 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t94, G_71013B3A56, 0x0);
                        At<u64>((void*)r28, 0x0) = (u64)t93;
                        At<u32>((void*)r28, 0x8) = 0x1;
                        Pair2 p29 = Fn_CInputStream_Read(a1, (u8*)r28 + 0x10, (u64)m190, 0x0);
                        u64 r29 = p29.x;
                        u64 y29 = p29.y;
                        u64 v141 = At<u64>(frame, 0x0);
                        u64 v142 = At<u64>(frame, 0x8);
                        u64 t95 = (u64)((u8*)r28 + 0x10) + (u64)(u32)m190;
                        At<u8>((void*)t95, 0x0) = 0x0;
                        m194 = v141;
                        m193 = v142;
                        m197 = r28;
                        m196 = (u64)m190;
                        m195 = (u8*)r28 + 0x10;
                        m191 = r29;
                        m192 = y29;
                    } else {
                        m194 = (u64)(u64)m187;
                        m193 = m186;
                        m197 = 0x0;
                        m196 = 0x0;
                        m195 = G_71013BF994;
                        m191 = m184;
                        m192 = m185;
                    }
                    u32 v143 = At<u32>(frame, 0x68);
                    u32 v144 = At<u32>(frame, 0x6C);
                    u64 v145 = At<u64>(frame, 0x18);
                    u32 m202;
                    u64 m201;
                    u64 m200;
                    u64 m198;
                    u64 m199;
                    if ((s32)v143 >= (s32)v144) {
                        u32 t96 = (u32)(v144 << 1);
                        u32 t97 = (u32)((v144 == 0x0u) ? 0x4u : t96);
                        At<u64>(frame, 0x0) = m194;
                        At<u64>(frame, 0x8) = m193;
                        u64 t98 = (u64)(s32)t97;
                        Pair2 p30 = Fn_Init3E29D8(v145, t98);
                        u64 r30 = p30.x;
                        u64 y30 = p30.y;
                        u64 v146 = At<u64>(frame, 0x0);
                        u64 v147 = At<u64>(frame, 0x8);
                        u32 v148 = At<u32>(frame, 0x68);
                        m202 = v148;
                        m201 = v146;
                        m200 = v147;
                        m198 = r30;
                        m199 = y30;
                    } else {
                        m202 = v143;
                        m201 = m194;
                        m200 = m193;
                        m198 = m191;
                        m199 = m192;
                    }
                    u32 t99 = (u32)(m202 + 0x1u);
                    At<u32>(frame, 0x68) = t99;
                    u64 v149 = At<u64>(frame, 0x70);
                    u32 t100 = (u32)((u32)l26 - 0x1u);
                    u64 t101 = (u64)(v149 + (u64)(s64)(s32)m202 * (u64)(s64)(s32)0x30u);
                    At<u64>((void*)t101, 0x0) = m201;
                    At<u64>((void*)t101, 0x8) = m183;
                    u32 v150 = At<u32>(frame, 0x24);
                    At<u64>((void*)t101, 0x20) = m197;
                    At<u64>((void*)t101, 0x28) = m196;
                    At<u64>((void*)t101, 0x10) = m200;
                    At<void*>((void*)t101, 0x18) = m195;
                    if ((u32)l26 == 0x1u) {
                        m207 = v145;
                        m210 = v150;
                        m203 = m198;
                        break;
                    } else {
                        u64 nl24 = m198;
                        u64 nl25 = m199;
                        u64 nl26 = (u64)t100;
                        u64 nl27 = (u64)(u32)l27;
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        l27 = nl27;
                        continue;
                    }
                }
                m216 = m207;
                m220 = (u64)(u32)l27;
                m218 = (u64)m210;
                m214 = m203;
            } else {
                m216 = m173;
                m220 = l19;
                m218 = m174;
                m214 = m171;
            }
            u64 v151 = At<u64>(frame, 0x58);
            u64 m221;
            if (v151 != 0) {
                u64 v152 = At<u64>(frame, 0x30);
                u64 r31 = Fn_FreeRefTree(v152, v151);
                m221 = r31;
            } else {
                m221 = m214;
            }
            u32 v153 = At<u32>(self, 0x98);
            u32 v154 = At<u32>(self, 0x9C);
            At<u64>(frame, 0x54) = 0x0;
            At<u64>(frame, 0x5C) = 0x0;
            At<u64>(frame, 0x44) = 0x0;
            At<u64>(frame, 0x4C) = 0x0;
            u32 m226;
            u64 m225;
            u64 m223;
            if ((s32)v153 >= (s32)v154) {
                u64 v155 = At<u64>(frame, 0x10);
                u32 t102 = (u32)(v154 << 1);
                u32 t103 = (u32)((v154 == 0x0u) ? 0x4u : t102);
                u64 t104 = (u64)(s32)t103;
                u64 r32 = Fn_71003E22A4(v155, t104);
                u32 v156 = At<u32>((void*)v155, 0x0);
                u64 v157 = At<u64>(frame, 0x18);
                m226 = v156;
                m225 = v157;
                m223 = r32;
            } else {
                m226 = v153;
                m225 = m216;
                m223 = m221;
            }
            u64 v158 = self->mUnkA0;
            u32 t105 = (u32)(m226 + 0x1u);
            u64 t106 = (u64)(s32)m226;
            At<u32>(self, 0x98) = t105;
            u64 t107 = (u64)(v158 + (t106 << 6));
            u32 v159 = At<u32>(frame, 0x38);
            At<u32>((void*)t107, 0x0) = v159;
            u64 v160 = At<u64>(frame, 0x40);
            At<u64>((void*)t107, 0x8) = v160;
            u64 v161 = At<u64>(frame, 0x48);
            At<u64>((void*)t107, 0x10) = v161;
            u64 v162 = At<u64>(frame, 0x50);
            At<u64>((void*)t107, 0x18) = v162;
            u64 v163 = At<u64>(frame, 0x58);
            At<u64>((void*)t107, 0x20) = v163;
            u64 v164 = At<u64>(frame, 0x28);
            At<u64>((void*)v164, 0x8) = 0x0;
            At<u64>((void*)v164, 0x10) = 0x0;
            At<u64>((void*)v164, 0x0) = 0x0;
            u32 v165 = At<u32>(frame, 0x60);
            At<u32>((void*)t107, 0x28) = v165;
            u32 v166 = At<u32>(frame, 0x68);
            At<u32>((void*)t107, 0x30) = v166;
            u32 v167 = At<u32>(frame, 0x6C);
            At<u32>((void*)t107, 0x34) = v167;
            u64 v168 = At<u64>(frame, 0x70);
            At<u64>((void*)t107, 0x38) = v168;
            At<u64>((void*)m225, 0x0) = 0x0;
            At<u64>((void*)m225, 0x8) = 0x0;
            u64 v169 = At<u64>(frame, 0x58);
            u64 m227;
            u64 m228;
            if (v169 != 0) {
                u64 v170 = At<u64>(frame, 0x30);
                Pair2 p33 = ((Pair2 (*)(u64, u64))Fn_FreeRefTree)(v170, v169);
                u64 r33 = p33.x;
                u64 y33 = p33.y;
                m227 = r33;
                m228 = y33;
            } else {
                m227 = m223;
                m228 = v169;
            }
            u32 t108 = (u32)((u32)m220 + 0x1u);
            if (t108 != (u32)m218) {
                u64 nl16 = m227;
                u64 nl17 = m225;
                u64 nl18 = m218;
                u64 nl19 = (u64)t108;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                m229 = m227;
                m230 = m228;
                break;
            }
        }
        m236 = m229;
        m237 = m230;
    }
    u32 v171 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x38) = 0x0;
    u32 m243;
    u64 m241;
    u64 m242;
    if (v171 == 0) {
        Pair2 p34 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
        u64 r34 = p34.x;
        u64 y34 = p34.y;
        u32 v172 = At<u32>(frame, 0x38);
        m243 = v172;
        m241 = r34;
        m242 = y34;
    } else {
        u64 v173 = At<u64>(a1, 0x20);
        u64 v174 = At<u64>(a1, 0x8);
        u64 t109 = (u64)((u8*)v173) + v174;
        u32 v175 = At<u32>((void*)t109, 0x0);
        At<void*>(a1, 0x8) = (u8*)v174 + 0x4;
        u64 v176 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v176 + 0x4;
        m243 = v175;
        m241 = m236;
        m242 = m237;
    }
    u32 v177 = At<u32>(a1, 0x38);
    u32 m244;
    if (v177 == 0) {
        u32 t110 = (u32)__builtin_bswap32(m243);
        m244 = t110;
    } else {
        m244 = m243;
    }
    self->mUnkA8 = m244;
    u32 v178 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x38) = 0x0;
    u32 m247;
    u64 m245;
    u64 m246;
    if (v178 == 0) {
        Pair2 p35 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
        u64 r35 = p35.x;
        u64 y35 = p35.y;
        u32 v179 = At<u32>(frame, 0x38);
        m247 = v179;
        m245 = r35;
        m246 = y35;
    } else {
        u64 v180 = At<u64>(a1, 0x20);
        u64 v181 = At<u64>(a1, 0x8);
        u64 t111 = (u64)((u8*)v180) + v181;
        u32 v182 = At<u32>((void*)t111, 0x0);
        At<void*>(a1, 0x8) = (u8*)v181 + 0x4;
        u64 v183 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v183 + 0x4;
        m247 = v182;
        m245 = m241;
        m246 = m242;
    }
    u32 v184 = At<u32>(a1, 0x38);
    u32 m248;
    if (v184 == 0) {
        u32 t112 = (u32)__builtin_bswap32(m247);
        m248 = t112;
    } else {
        m248 = m247;
    }
    self->mUnkAC = m248;
    u64 m257;
    u64 m258;
    if ((s32)m248 < (s32)0x1u) {
        m257 = m245;
        m258 = m246;
    } else {
        u64 m253;
        u64 m254;
        u64 l28 = m245;
        u64 l29 = m246;
        u64 l30 = 0x0;
        for (;;) {
            u32 v185 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x38) = 0x0;
            u32 m251;
            u64 m249;
            u64 m250;
            if (v185 == 0) {
                Pair2 p36 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x2, 0x0);
                u64 r36 = p36.x;
                u64 y36 = p36.y;
                u32 v186 = (u32)At<u16>(frame, 0x38);
                m251 = v186;
                m249 = r36;
                m250 = y36;
            } else {
                u64 v187 = At<u64>(a1, 0x20);
                u64 v188 = At<u64>(a1, 0x8);
                u64 t113 = (u64)((u8*)v187) + v188;
                u32 v189 = (u32)At<u16>((void*)t113, 0x0);
                At<void*>(a1, 0x8) = (u8*)v188 + 0x2;
                u64 v190 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v190 + 0x2;
                m251 = v189;
                m249 = l28;
                m250 = l29;
            }
            u32 v191 = At<u32>(a1, 0x38);
            u32 m252;
            if (v191 == 0) {
                u32 t114 = (u32)(u32)(((m251 >> 8) & 0x00FF00FF) | ((m251 & 0x00FF00FF) << 8));
                m252 = t114;
            } else {
                m252 = m251;
            }
            u64 t115 = (u64)((u8*)self + 0xB0) + (l30 << 1);
            At<u16>((void*)t115, 0x0) = (u16)m252;
            u64 v192 = (u64)(s32)self->mUnkAC;
            if ((s64)(u64)((u64)l30 + 0x1) < (s64)v192) {
                u64 nl28 = m249;
                u64 nl29 = m250;
                u64 nl30 = (u64)((u64)l30 + 0x1);
                l28 = nl28;
                l29 = nl29;
                l30 = nl30;
                continue;
            } else {
                m253 = m249;
                m254 = m250;
                break;
            }
        }
        m257 = m253;
        m258 = m254;
    }
    At<u32>(frame, 0x38) = 0x0;
    At<u64>(self, 0xF0) = 0x0;
    self->mUnkF8 = 0x0;
    u32 v193 = (u32)At<u8>(a1, 0x29);
    u32 m264;
    u64 m262;
    u64 m263;
    if (v193 == 0) {
        Pair2 p37 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
        u64 r37 = p37.x;
        u64 y37 = p37.y;
        u32 v194 = At<u32>(frame, 0x38);
        m264 = v194;
        m262 = r37;
        m263 = y37;
    } else {
        u64 v195 = At<u64>(a1, 0x20);
        u64 v196 = At<u64>(a1, 0x8);
        u64 t116 = (u64)((u8*)v195) + v196;
        u32 v197 = At<u32>((void*)t116, 0x0);
        At<void*>(a1, 0x8) = (u8*)v196 + 0x4;
        u64 v198 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v198 + 0x4;
        m264 = v197;
        m262 = m257;
        m263 = m258;
    }
    u32 v199 = At<u32>(a1, 0x38);
    u32 m265;
    if (v199 == 0) {
        u32 t117 = (u32)__builtin_bswap32(m264);
        m265 = t117;
    } else {
        m265 = m264;
    }
    u32 v200 = At<u32>(self, 0xF0);
    u32 v201 = At<u32>(self, 0xF4);
    u64 t118 = (u64)(s32)v200;
    u64 t119 = (u64)(t118 + (u64)(s32)m265);
    u64 m282;
    u64 m283;
    if (v201 < (u32)t119) {
        u64 t120 = (u64)(t119 + (t119 << 1));
        u64 t121 = (u64)(t120 << 3);
        u64 r38 = ((u64 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t121, G_71013B3A56, 0x0);
        u64 v202 = self->mUnkF8;
        u64 v203 = (u64)(s32)At<u32>(self, 0xF0);
        u64 m277;
        u64 m276;
        if ((u32)v203 != 0) {
            u64 t122 = (u64)(v202 + (u64)(s64)(s32)(u32)v203 * (u64)(s64)(s32)0x18u);
            u64 l31 = v202;
            u64 l32 = r38;
            for (;;) {
                u32 v204 = At<u32>((void*)l31, 0x0);
                At<u32>((void*)l32, 0x0) = v204;
                u32 v205 = At<u32>((void*)l31, 0x8);
                At<u32>((void*)l32, 0x8) = v205;
                u32 v206 = At<u32>((void*)l31, 0xC);
                At<u32>((void*)l32, 0xC) = v206;
                u64 v207 = At<u64>((void*)l31, 0x10);
                At<u64>((void*)l32, 0x10) = v207;
                At<u64>((void*)l31, 0x8) = 0x0;
                At<u64>((void*)l31, 0x10) = 0x0;
                if ((u8*)((u64)l31 + 0x18) != (u8*)t122) {
                    u64 nl31 = (u64)((u64)l31 + 0x18);
                    u64 nl32 = (u64)((u64)l32 + 0x18);
                    l31 = nl31;
                    l32 = nl32;
                    continue;
                } else {
                    break;
                }
            }
            u64 v208 = self->mUnkF8;
            u64 v209 = (u64)(s32)At<u32>(self, 0xF0);
            u64 m275;
            u64 m274;
            if ((u32)v209 == 0) {
                m275 = v208;
                m274 = r38;
            } else {
                u64 t123 = (u64)(v209 + (v209 << 1));
                u64 t124 = (u64)(t123 << 3);
                u64 m271;
                u64 l33 = (u64)((u64)v208 + 0x8);
                u64 l34 = t124;
                for (;;) {
                    u64 r39 = ((u64 (*)(u64, u64))Fn_b5_Dtor3E2064)(l33, 0x0);
                    u64 t125 = (u64)(l34 - 0x18ull);
                    if (l34 != 0x18ull) {
                        u64 nl33 = (u64)((u64)l33 + 0x18);
                        u64 nl34 = t125;
                        l33 = nl33;
                        l34 = nl34;
                        continue;
                    } else {
                        m271 = r39;
                        break;
                    }
                }
                u64 v210 = self->mUnkF8;
                m275 = v210;
                m274 = m271;
            }
            m277 = m275;
            m276 = m274;
        } else {
            m277 = v202;
            m276 = r38;
        }
        u64 m280;
        u64 m281;
        if (m277 != 0) {
            u64 v211 = At<u64>(G_710182C348, 0x10);
            u64 v212 = At<u64>(G_710182C348, 0);
            u64 t126 = (u64)(m277 - v212);
            u64 t127 = (u64)(t126 >> 17);
            u64 t128 = (u64)(t127 & 0x7FFFFFFFFFF8ull);
            u64 t129 = (u64)((u8*)v211) + t128;
            u64 v213 = At<u64>((void*)t129, 0x0);
            u64 v214 = G_710182C368;
            u64 t130 = (u64)((v213 == 0x0ull) ? v214 : v213);
            u64 m278;
            u64 m279;
            if (t130 == 0) {
                m278 = t130;
                m279 = m277;
            } else {
                u64 v215 = At<u64>((void*)t130, 0x0);
                u64 v216 = At<u64>((void*)v215, 0x30);
                Pair2 p40 = ((Pair2 (*)(u64, u64))v216)(t130, m277);
                u64 r40 = p40.x;
                u64 y40 = p40.y;
                m278 = r40;
                m279 = y40;
            }
            m280 = m278;
            m281 = m279;
        } else {
            m280 = m276;
            m281 = m277;
        }
        self->mUnkF8 = r38;
        At<u32>(self, 0xF4) = (u32)t119;
        m282 = m280;
        m283 = m281;
    } else {
        m282 = m262;
        m283 = m263;
    }
    u64 m305;
    if ((s32)m265 >= (s32)0x1u) {
        u64 m299;
        u64 l35 = m282;
        u64 l36 = (u64)m265;
        for (;;) {
            u32 v217 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x7C) = 0x0;
            u32 m285;
            if (v217 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x7C), 0x4, 0x0);
                u32 v218 = At<u32>(frame, 0x7C);
                m285 = v218;
            } else {
                u64 v219 = At<u64>(a1, 0x20);
                u64 v220 = At<u64>(a1, 0x8);
                u64 t131 = (u64)((u8*)v219) + v220;
                u32 v221 = At<u32>((void*)t131, 0x0);
                At<void*>(a1, 0x8) = (u8*)v220 + 0x4;
                u64 v222 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v222 + 0x4;
                m285 = v221;
            }
            u32 v223 = At<u32>(a1, 0x38);
            u32 m286;
            if (v223 == 0) {
                u32 t132 = (u32)__builtin_bswap32(m285);
                m286 = t132;
            } else {
                m286 = m285;
            }
            At<u32>(frame, 0x38) = m286;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            Pair2 p42 = Fn_71003E19C0((frame + 0x40), a1);
            u64 r42 = p42.x;
            u64 y42 = p42.y;
            u32 v224 = At<u32>(self, 0xF0);
            u32 v225 = At<u32>(self, 0xF4);
            u32 m293;
            u64 m291;
            u64 m292;
            if ((s32)v224 >= (s32)v225) {
                u32 t133 = (u32)(v225 << 1);
                u32 t134 = (u32)((v225 == 0x0u) ? 0x4u : t133);
                u64 t135 = (u64)(s32)t134;
                Pair2 p43 = Fn_71003E25F8((u8*)self + 0xF0, t135);
                u64 r43 = p43.x;
                u64 y43 = p43.y;
                u32 v226 = At<u32>(self, 0xF0);
                m293 = v226;
                m291 = r43;
                m292 = y43;
            } else {
                m293 = v224;
                m291 = r42;
                m292 = y42;
            }
            u64 v227 = self->mUnkF8;
            u32 t136 = (u32)(m293 + 0x1u);
            u32 t137 = (u32)((u32)l36 - 0x1u);
            At<u32>(self, 0xF0) = t136;
            u64 t138 = (u64)(v227 + (u64)(s64)(s32)m293 * (u64)(s64)(s32)0x18u);
            u32 v228 = At<u32>(frame, 0x38);
            At<u32>((void*)t138, 0x0) = v228;
            u32 v229 = At<u32>(frame, 0x40);
            At<u32>((void*)t138, 0x8) = v229;
            u32 v230 = At<u32>(frame, 0x44);
            At<u32>((void*)t138, 0xC) = v230;
            u64 v231 = At<u64>(frame, 0x48);
            At<u64>((void*)t138, 0x10) = v231;
            if ((u32)l36 == 0x1u) {
                m299 = m292;
                break;
            } else {
                u64 nl35 = m291;
                u64 nl36 = (u64)t137;
                l35 = nl35;
                l36 = nl36;
                continue;
            }
        }
        m305 = m299;
    } else {
        m305 = m283;
    }
    u64 v232 = self->mUnk30;
    u64 v233 = At<u64>((void*)v232, 0x0);
    u64 v234 = At<u64>((void*)v233, 0x18);
    Pair2 p44 = ((Pair2 (*)(u64, u64))v234)(v232, m305);
    u64 r44 = p44.x;
    u64 y44 = p44.y;
    self->mUnk100 = (u32)y44;
}

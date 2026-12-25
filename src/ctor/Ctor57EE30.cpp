// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BA08C0[] __asm__("g_7100BA08C0");
extern u8 G_7100E2A870[] __asm__("g_7100E2A870");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_71017B0400[] __asm__("g_71017B0400");
extern u8 G_71017B0450[] __asm__("g_71017B0450");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101874988[] __asm__("g_7101874988") __attribute__((aligned(8)));
extern u8 G_7101ACE328[] __asm__("g_7101ACE328") __attribute__((aligned(8)));
extern u8 G_7101ACE330[] __asm__("g_7101ACE330") __attribute__((aligned(8)));
void Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_710057F6F8(void*, void*, u64, void*) __asm__("Fn_710057F6F8");
void Fn_710057F88C(void*, void*, u64) __asm__("Fn_710057F88C");
Floats4f Fn_710057FBAC(u64, u64) __asm__("Fn_710057FBAC");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadBuffered(u64, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init57F4C0(u64) __asm__("_Z10Init57F4C0P9Obj57F4C0");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj57EE30 {
    u8 mData[1];
};

struct Ret57EE30 {
    u8 mPad0[0x18];
};

Ret57EE30 Init57EE30(Obj57EE30* self, u64 a1);

// 0x710057EE30
Ret57EE30 Init57EE30(Obj57EE30* self, u64 a1) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x120];
    Ret57EE30 ret;
    Fn_710036D114((loc10 + 0x0), a1);
    u64 r1 = Fn_AllocTagged(0x268, 0x400, 0x1, 0x8, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(self, 0x4);
    u64 v1 = At<u64>(self, 0xC);
    u64 v2 = At<u64>(loc10, 0x8);
    At<void*>(loc0, 0x0) = (u8*)self + 0x4;
    At<u64>((void*)r1, 0x0) = v0;
    At<u64>((void*)r1, 0x8) = v1;
    Fn_memset((u8*)r1 + 0x10, 0x0, 0x240);
    At<u64>((void*)r1, 0x258) = 0x0;
    At<void*>((void*)r1, 0x250) = G_71013BF994;
    At<u64>((void*)r1, 0x260) = 0x0;
    u64 r3 = Fn_AllocTagged(v2, 0x0, 0x1, 0x8, G_71013B3A56, (u64)(u64)G_710139F555);
    At<void*>(G_7101ACE328, 0) = G_7100BA08C0;
    At<void*>(G_7101ACE330, 0) = G_7100E2A870;
    Fn_CInputStream_ReadBuffered(a1, r3, v2);
    At<u64>(loc10, 0x88) = v2;
    At<u64>(loc10, 0x90) = v2;
    At<u16>(loc10, 0xA0) = 0x100;
    At<u64>(loc10, 0x98) = r3;
    At<u8>(loc10, 0xA2) = 0x0;
    At<u64>(loc10, 0xA8) = 0x0;
    At<u64>(loc10, 0xB0) = 0x1;
    At<void*>(loc10, 0x78) = G_7101774F80;
    At<u64>(loc10, 0x80) = 0x0;
    u64 m107;
    if (v2 == 0) {
        m107 = (u64)(u64)&ret;
    } else {
        At<void*>(loc0, 0x8) = (u8*)r1 + 0x258;
        u64 l0 = 0x4D4E4254;
        u64 l1 = (u64)(u64)&ret;
        u64 l2 = 0x41584F56;
        for (;;) {
            Fn_71000FE854((loc10 + 0x58), (loc10 + 0x78));
            u32 v3 = At<u32>(loc10, 0x58);
            u64 m97;
            u64 m98;
            if (v3 == (u32)l0) {
                u32 v4 = (u32)At<u8>(loc10, 0xA1);
                At<u32>(loc10, 0x30) = 0x0;
                u32 m6;
                if (v4 == 0) {
                    Fn_CInputStream_Read((loc10 + 0x78), (loc10 + 0x30), 0x4, 0x0);  // cold
                    u32 v5 = At<u32>(loc10, 0x30);  // cold
                    m6 = v5;  // cold
                } else {
                    u64 v6 = At<u64>(loc10, 0x98);
                    u64 v7 = At<u64>(loc10, 0x80);
                    u64 t0 = (u64)((u8*)v6) + v7;
                    u32 v8 = At<u32>((void*)t0, 0x0);
                    u64 v9 = At<u64>(loc10, 0xA8);
                    At<void*>(loc10, 0x80) = (u8*)v7 + 0x4;
                    At<void*>(loc10, 0xA8) = (u8*)v9 + 0x4;
                    m6 = v8;
                }
                u32 v10 = At<u32>(loc10, 0xB0);
                u32 m7;
                if (v10 == 0) {
                    u32 t1 = (u32)__builtin_bswap32(m6);  // warm 1
                    m7 = t1;  // warm 1
                } else {
                    m7 = m6;
                }
                void* m16;
                u64 m14;
                u64 m15;
                if ((s32)m7 >= (s32)0x1u) {
                    u32 t2 = (u32)(m7 + 0x1u);
                    u64 t3 = (u64)((u64)t2 + 0x10ull);
                    u64 r7 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
                    At<u64>((void*)r7, 0x0) = (u64)t2;
                    At<u32>((void*)r7, 0x8) = 0x1;
                    Fn_CInputStream_Read((loc10 + 0x78), (u8*)r7 + 0x10, (u64)m7, 0x0);
                    u64 t4 = (u64)((u8*)r7 + 0x10) + (u64)(u32)m7;
                    At<u8>((void*)t4, 0x0) = 0x0;
                    m16 = (u8*)r7 + 0x10;
                    m14 = r7;
                    m15 = (u64)m7;
                } else {
                    m16 = G_71013BF994;
                    m14 = 0x0;
                    m15 = 0x0;
                }
                u64 v11 = At<u64>(loc0, 0x8);
                u64 v12 = At<u64>((void*)v11, 0x0);
                if (v12 != 0) {
                    u32 m19;
                    u32 t5 = __atomic_fetch_sub((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m19 = (u32)(t5 != 0x1u);
                    if (!(m19 != 0)) {
                        u64 v13 = At<u64>(loc0, 0x8);
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        Fn_Free(v14);
                    }
                }
                At<void*>((void*)r1, 0x250) = m16;
                At<u64>((void*)r1, 0x258) = m14;
                At<u64>((void*)r1, 0x260) = m15;
                m97 = 0x4D4E4254;
                m98 = 0x41584F56;
            } else {
                if (v3 == (u32)l2) {
                    u64 r10 = Fn_71005523C4((loc10 + 0x78));  // warm 1
                    if (!((s32)(u32)r10 < (s32)0x1u)) {  // warm 1
                        u64 l3 = 0x0;  // warm 1
                        for (;;) {  // warm 1
                            Fn_7100144F8C((loc10 + 0x48), (loc10 + 0x78));  // warm 1
                            Fn_710057F6F8((loc10 + 0x30), (loc10 + 0x78), 0x1, (loc10 + 0x2F));  // warm 1
                            u64 v15 = At<u64>(loc0, 0x0);  // warm 1
                            Fn_710057F88C((loc10 + 0x48), (loc10 + 0x30), v15);  // warm 1
                            u64 v16 = At<u64>(loc10, 0x38);  // warm 1
                            if (v16 != 0) {  // warm 1
                                u32 m34;  // warm 1
                                u32 t9 = __atomic_fetch_sub((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                m34 = (u32)(t9 != 0x1u);  // warm 1
                                if (!(m34 != 0)) {  // warm 1
                                    u64 v17 = At<u64>(loc10, 0x38);  // warm 1
                                    Fn_Free(v17);  // warm 1
                                }
                            }
                            u32 t13 = (u32)((u32)l3 + 0x1u);  // warm 1
                            if (t13 != (u32)r10) {  // warm 1
                                l3 = (u64)t13;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                } else {
                    u32 t14 = (u32)(v3 & 0xFFu);
                    u32 t15 = (u32)((v3 >> 8) & 0xFF);
                    u32 t16 = (u32)(t14 - 0x41u);
                    u64 m62;
                    if (t16 > 0xAu) {
                        m62 = 0x1;
                    } else {
                        u64 m61;
                        switch (t16) {
                        case 9:
                            {
                                u64 m56;
                                if (t15 != 0x50u) {
                                    m56 = 0x1;
                                } else {
                                    m56 = 0x0;
                                }
                                m61 = m56;
                            }
                            break;
                        case 1:
                        case 3:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                            {
                                m61 = 0x1;
                            }
                            break;
                        case 4:
                            {
                                u32 m57;
                                if (t15 != 0x55u) {
                                    m57 = 0x1;
                                } else {
                                    m57 = 0x2;
                                }
                                m61 = (u64)m57;
                            }
                            break;
                        case 0:
                            {
                                u32 m58;
                                if (t15 != 0x55u) {
                                    m58 = 0x1;
                                } else {
                                    m58 = 0x3;
                                }
                                m61 = (u64)m58;
                            }
                            break;
                        case 2:
                            {
                                u32 m59;
                                if (t15 != 0x48u) {
                                    m59 = 0x1;
                                } else {
                                    m59 = 0x4;
                                }
                                m61 = (u64)m59;
                            }
                            break;
                        case 10:
                            {
                                u32 m60;
                                if (t15 != 0x4Fu) {
                                    m60 = 0x1;
                                } else {
                                    m60 = 0x5;
                                }
                                m61 = (u64)m60;
                            }
                            break;
                        }
                        m62 = m61;
                    }
                    u64 t17 = (u64)(G_71017B0400) + (m62 << 3);
                    u64 v18 = At<u64>((void*)t17, 0x0);
                    u32 v19 = (u32)At<u16>((void*)v18, 0x0);
                    u32 t18 = (u32)(v19 | 0x504A0000u);
                    if (v3 == t18) {
                        u64 t19 = (u64)(0x0ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                        u64 v20 = At<u64>(loc10, 0xA8);
                        u64 t20 = (u64)(r3 + v20);
                        u64 r15 = Fn_Init57F4C0(t20);
                        u64 t21 = (u64)((u8*)r1 + 0x10) + (t19 << 3);
                        At<u64>((void*)t21, 0x0) = r15;
                    } else {
                        u32 t22 = (u32)(v19 | 0x4E450000u);
                        if (v3 == t22) {
                            u64 t23 = (u64)(0x1ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                            u64 v21 = At<u64>(loc10, 0xA8);
                            u64 t24 = (u64)(r3 + v21);
                            u64 r16 = Fn_Init57F4C0(t24);
                            u64 t25 = (u64)((u8*)r1 + 0x10) + (t23 << 3);
                            At<u64>((void*)t25, 0x0) = r16;
                        } else {
                            u32 t26 = (u32)(v19 | 0x52460000u);
                            if (v3 == t26) {
                                u64 t27 = (u64)(0x2ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                u64 v22 = At<u64>(loc10, 0xA8);
                                u64 t28 = (u64)(r3 + v22);
                                u64 r17 = Fn_Init57F4C0(t28);
                                u64 t29 = (u64)((u8*)r1 + 0x10) + (t27 << 3);
                                At<u64>((void*)t29, 0x0) = r17;
                            } else {
                                u32 t30 = (u32)(v19 | 0x45470000u);
                                if (v3 == t30) {
                                    u64 t31 = (u64)(0x3ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                    u64 v23 = At<u64>(loc10, 0xA8);
                                    u64 t32 = (u64)(r3 + v23);
                                    u64 r18 = Fn_Init57F4C0(t32);
                                    u64 t33 = (u64)((u8*)r1 + 0x10) + (t31 << 3);
                                    At<u64>((void*)t33, 0x0) = r18;
                                } else {
                                    u32 t34 = (u32)(v19 | 0x54490000u);
                                    if (v3 == t34) {
                                        u64 t35 = (u64)(0x4ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                        u64 v24 = At<u64>(loc10, 0xA8);
                                        u64 t36 = (u64)(r3 + v24);
                                        u64 r19 = Fn_Init57F4C0(t36);
                                        u64 t37 = (u64)((u8*)r1 + 0x10) + (t35 << 3);
                                        At<u64>((void*)t37, 0x0) = r19;
                                    } else {
                                        u32 t38 = (u32)(v19 | 0x50530000u);
                                        if (v3 == t38) {
                                            u64 t39 = (u64)(0x5ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                            u64 v25 = At<u64>(loc10, 0xA8);
                                            u64 t40 = (u64)(r3 + v25);
                                            u64 r20 = Fn_Init57F4C0(t40);
                                            u64 t41 = (u64)((u8*)r1 + 0x10) + (t39 << 3);
                                            At<u64>((void*)t41, 0x0) = r20;
                                        } else {
                                            u32 t42 = (u32)(v19 | 0x55440000u);
                                            if (v3 == t42) {
                                                u64 t43 = (u64)(0x6ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                                u64 v26 = At<u64>(loc10, 0xA8);
                                                u64 t44 = (u64)(r3 + v26);
                                                u64 r21 = Fn_Init57F4C0(t44);
                                                u64 t45 = (u64)((u8*)r1 + 0x10) + (t43 << 3);
                                                At<u64>((void*)t45, 0x0) = r21;
                                            } else {
                                                u32 t46 = (u32)(v19 | 0x4F500000u);
                                                if (v3 == t46) {
                                                    u64 t47 = (u64)(0x7ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                                    u64 v27 = At<u64>(loc10, 0xA8);
                                                    u64 t48 = (u64)(r3 + v27);
                                                    u64 r22 = Fn_Init57F4C0(t48);
                                                    u64 t49 = (u64)((u8*)r1 + 0x10) + (t47 << 3);
                                                    At<u64>((void*)t49, 0x0) = r22;
                                                } else {
                                                    u32 t50 = (u32)(v19 | 0x55520000u);
                                                    if (v3 == t50) {
                                                        u64 t51 = (u64)(0x8ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                                        u64 v28 = At<u64>(loc10, 0xA8);
                                                        u64 t52 = (u64)(r3 + v28);
                                                        u64 r23 = Fn_Init57F4C0(t52);
                                                        u64 t53 = (u64)((u8*)r1 + 0x10) + (t51 << 3);
                                                        At<u64>((void*)t53, 0x0) = r23;
                                                    } else {
                                                        u32 t54 = (u32)(v19 | 0x43530000u);
                                                        if (v3 == t54) {
                                                            u64 t55 = (u64)(0x9ull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                                            u64 v29 = At<u64>(loc10, 0xA8);
                                                            u64 t56 = (u64)(r3 + v29);
                                                            u64 r24 = Fn_Init57F4C0(t56);
                                                            u64 t57 = (u64)((u8*)r1 + 0x10) + (t55 << 3);
                                                            At<u64>((void*)t57, 0x0) = r24;
                                                        } else {
                                                            u32 t58 = (u32)(v19 | 0x43540000u);
                                                            if (v3 == t58) {
                                                                u64 t59 = (u64)(0xAull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                                                u64 v30 = At<u64>(loc10, 0xA8);
                                                                u64 t60 = (u64)(r3 + v30);
                                                                u64 r25 = Fn_Init57F4C0(t60);
                                                                u64 t61 = (u64)((u8*)r1 + 0x10) + (t59 << 3);
                                                                At<u64>((void*)t61, 0x0) = r25;
                                                            } else {
                                                                u32 t62 = (u32)(v19 | 0x4F4B0000u);
                                                                if (!(v3 != t62)) {
                                                                    u64 t63 = (u64)(0xBull + (u64)(u64)(u32)(u32)m62 * (u64)(u64)(u32)0xCu);
                                                                    u64 v31 = At<u64>(loc10, 0xA8);
                                                                    u64 t64 = (u64)(r3 + v31);
                                                                    u64 r26 = Fn_Init57F4C0(t64);
                                                                    u64 t65 = (u64)((u8*)r1 + 0x10) + (t63 << 3);
                                                                    At<u64>((void*)t65, 0x0) = r26;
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
                        }
                    }
                    u64 v32 = At<u64>(loc10, 0x60);
                    u64 v33 = At<u64>(loc10, 0x80);
                    if (v32 != 0) {
                        u64 v34 = At<u64>(loc10, 0x88);
                        u64 l4 = v32;
                        u64 l5 = v33;
                        for (;;) {
                            u64 t66 = (u64)(v34 - l5);
                            u64 t67 = (u64)((l4 < t66) ? l4 : t66);
                            if (t67 == 0) {
                                u64 v35 = At<u64>(loc10, 0x78);  // warm 1
                                u64 v36 = At<u64>((void*)v35, 0x20);  // warm 1
                                u64 r27 = ((u64 (*)(void*, u64))v36)((loc10 + 0x78), l4);  // warm 1
                                if ((((u32)r27 >> 0) & 1) != 0) {  // warm 1
                                    u64 v37 = At<u64>(loc10, 0xA8);  // warm 1
                                    At<u64>(loc10, 0x80) = l5;  // warm 1
                                    u64 t68 = (u64)(v37 + v32);  // warm 1
                                    At<u64>(loc10, 0xA8) = t68;  // warm 1
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t69 = (u64)(t67 + l5);
                                u64 t70 = (u64)(l4 - t67);
                                if ((u8*)l4 == (u8*)t67) {
                                    u64 v38 = At<u64>(loc10, 0xA8);
                                    At<u64>(loc10, 0x80) = t69;
                                    u64 t71 = (u64)(v38 + v32);
                                    At<u64>(loc10, 0xA8) = t71;
                                    break;
                                } else {
                                    u64 nl4 = t70;
                                    u64 nl5 = t69;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                        }
                    } else {
                        u64 v39 = At<u64>(loc10, 0xA8);
                        At<u64>(loc10, 0x80) = v33;
                        u64 t72 = (u64)(v39 + v32);
                        At<u64>(loc10, 0xA8) = t72;
                    }
                }
                m97 = l0;
                m98 = l2;
            }
            u64 v40 = At<u64>(loc10, 0xA8);
            if (v40 < v2) {
                u64 nl0 = m97;
                u64 nl2 = m98;
                l0 = nl0;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        m107 = l1;
    }
    u64 v41 = At<u64>(G_7101874988, 0);
    Floats4f r28 = Fn_710057FBAC(v41, r1);
    f32 l6 = r28.f0;
    f32 l7 = r28.f1;
    f32 l8 = r28.f2;
    f32 l9 = r28.f3;
    u64 l10 = 0x0;
    u64 l11 = 0x10;
    for (;;) {
        u64 t73 = (u64)((u8*)r1) + l11;
        u64 v42 = At<u64>((void*)t73, 0x0);
        u64 m119;
        if (v42 != 0) {
            u64 v43 = At<u64>((void*)v42, 0x18);
            if (!(v43 == 0)) {
                u64 v44 = At<u64>(G_7101ACE330, 0);
                ((void (*)(u64))v44)(v43);
            }
            u64 v45 = At<u64>(G_7101ACE330, 0);
            Pair2 p30 = ((Pair2 (*)(u64))v45)(v42);
            u64 r30 = p30.x;
            u64 y30 = p30.y;
            u64 t74 = (u64)((u8*)r1) + l11;
            At<u64>((void*)t74, 0x0) = 0x0;
            m119 = y30;
        } else {
            m119 = l10;
        }
        if ((u64)((u64)l11 + 0x8) != 0x250ull) {
            u64 nl10 = m119;
            u64 nl11 = (u64)((u64)l11 + 0x8);
            l10 = nl10;
            l11 = nl11;
            continue;
        } else {
            break;
        }
    }
    At<void*>(loc10, 0x78) = G_71017737E0;
    u32 v46 = (u32)At<u8>(loc10, 0xA0);
    if (v46 != 0) {
        u32 v47 = (u32)At<u8>(loc10, 0xA2);  // warm 1
        u64 v48 = At<u64>(loc10, 0x98);  // warm 1
        if (v47 != 0) {  // warm 1
            Fn_71000FBF14(v48, v48);  // warm 1
        } else {
            if (!(v48 == 0)) {  // warm 1
                u64 v49 = At<u64>(G_710182C348, 0x10);  // warm 1
                u64 v50 = At<u64>(G_710182C348, 0);  // warm 1
                u64 t75 = (u64)(v48 - v50);  // warm 1
                u64 t76 = (u64)(t75 >> 17);  // warm 1
                u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);  // warm 1
                u64 t78 = (u64)((u8*)v49) + t77;  // warm 1
                u64 v51 = At<u64>((void*)t78, 0x0);  // warm 1
                u64 v52 = At<u64>(G_710182C368, 0);  // warm 1
                u64 t79 = (u64)((v51 == 0x0ull) ? v52 : v51);  // warm 1
                if (!(t79 == 0)) {  // warm 1
                    u64 v53 = At<u64>((void*)t79, 0x0);  // warm 1
                    u64 v54 = At<u64>((void*)v53, 0x30);  // warm 1
                    ((void (*)(u64, u64))v54)(t79, v48);  // warm 1
                }
            }
        }
    }
    if (r3 != 0) {
        u64 v55 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v56 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t80 = (u64)(r3 - v56);  // warm 1
        u64 t81 = (u64)(t80 >> 17);  // warm 1
        u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t83 = (u64)((u8*)v55) + t82;  // warm 1
        u64 v57 = At<u64>((void*)t83, 0x0);  // warm 1
        u64 v58 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t84 = (u64)((v57 == 0x0ull) ? v58 : v57);  // warm 1
        if (!(t84 == 0)) {  // warm 1
            u64 v59 = At<u64>((void*)t84, 0x0);  // warm 1
            u64 v60 = At<u64>((void*)v59, 0x30);  // warm 1
            ((void (*)(u64, u64))v60)(t84, r3);  // warm 1
        }
    }
    u64 r34 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    At<u64>((void*)m107, 0x8) = r34;
    At<void*>((void*)r34, 0x0) = G_71017B0450;
    At<u64>((void*)r34, 0x8) = r1;
    At<u8>((void*)m107, 0x0) = 0x1;
    return ret;
}

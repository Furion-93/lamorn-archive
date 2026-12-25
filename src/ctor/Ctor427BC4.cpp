// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
Pair2 Fn_71004280E8(u64, void*, void*) __asm__("Fn_71004280E8");
Pair2 Fn_7100429EC0(void*, void*, void*) __asm__("Fn_7100429EC0");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Init428EA0(u64, u64) __asm__("_Z10Init428EA0P9Obj428EA0m");
u64 Fn_b5_Dtor42866C(u64) __asm__("_ZN2b510Dtor42866CD1Ev");

struct Obj427BC4 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
};

u64 Fn_7100427BC4(Obj427BC4* self, u8* a1, u8* a2) __asm__("Fn_7100427BC4");

// 0x7100427BC4
u64 Fn_7100427BC4(Obj427BC4* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x30);
        m6 = v1;
        m4 = r0;
        m5 = y0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m108;
    if (t2 == 0) {
        m108 = m4;
    } else {
        At<void*>(frame, 0x10) = (u8*)self + 0x60;
        At<void*>(frame, 0x18) = (u8*)self + 0x40;
        At<void*>(frame, 0x0) = (frame + 0x40);
        u64 v7 = G_7101822E08;
        At<u32>(frame, 0xC) = t2;
        u64 m102;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        u64 l3 = (u64)t2;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v8 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v9 = At<u32>(frame, 0x30);
                m9 = v9;
                m7 = r1;
                m8 = y1;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m9 = v12;
                m7 = l0;
                m8 = l1;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m10;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);
                m10 = t4;
            } else {
                m10 = m9;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x30) = 0x0;
            u32 m13;
            u32 m14;
            u64 m11;
            u64 m12;
            if (v15 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v16 = (u32)At<u16>(frame, 0x30);
                u32 v17 = At<u32>(a1, 0x38);
                m13 = v17;
                m14 = v16;
                m11 = r2;
                m12 = y2;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m13 = v14;
                m14 = v20;
                m11 = m7;
                m12 = m8;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            u64 m101;
            u64 m97;
            u64 m98;
            if (m10 == 0x77B1B8E3u) {
                u32 v22 = self->mUnk50;
                At<u32>(frame, 0x30) = 0x0;
                u32 v23 = (u32)At<u8>(a1, 0x29);
                u32 m19;
                u32 m18;
                u64 m16;
                u64 m17;
                if (v23 == 0) {
                    Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u32 v24 = At<u32>(frame, 0x30);
                    u32 v25 = At<u32>(a1, 0x38);
                    m19 = v25;
                    m18 = v24;
                    m16 = r3;
                    m17 = y3;
                } else {
                    u64 v26 = At<u64>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v26) + v27;
                    u32 v28 = At<u32>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                    u64 v29 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                    m19 = m13;
                    m18 = v28;
                    m16 = m11;
                    m17 = m12;
                }
                u32 m20;
                if (m19 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m18);
                    m20 = t8;
                } else {
                    m20 = m18;
                }
                u64 m54;
                u64 m55;
                void* m56;
                u64 m58;
                if (m20 == v22) {
                    m54 = m16;
                    m55 = m17;
                    m56 = a2;
                    m58 = l3;
                } else {
                    u64 v30 = At<u64>(a2, 0x0);
                    u64 v31 = self->mUnk58;
                    At<u64>(frame, 0x20) = v30;
                    At<void*>(frame, 0x28) = (frame + 0x20);
                    u64 v32 = At<u64>(frame, 0x18);
                    u32 v33 = self->mUnk50;
                    u64 v34 = At<u64>(frame, 0x0);
                    At<u64>(frame, 0x30) = v30;
                    At<u64>(frame, 0x38) = 0x0;
                    At<u64>((void*)v34, 0x0) = 0x0;
                    At<u64>((void*)v34, 0x8) = 0x0;
                    u32 m42;
                    u64 m39;
                    u64 m41;
                    if ((u64)(u64)((frame + 0x30)) == v32) {
                        m42 = v33;
                        m39 = m16;
                        m41 = v31;
                    } else {
                        u64 m30;
                        u64 m28;
                        if (v33 != 0) {
                            u64 t9 = (u64)(s32)v33;
                            u64 t10 = (u64)(t9 << 8);
                            u64 t11 = (u64)(t10 - (t9 << 5));
                            u64 m25;
                            u64 l4 = m16;
                            u64 l5 = v31;
                            u64 l6 = t11;
                            for (;;) {
                                u64 r4 = Fn_b5_Dtor42866C(l5);
                                u64 t12 = (u64)(l6 - 0xE0ull);
                                if (l6 != 0xE0ull) {
                                    u64 nl4 = r4;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0xE0;
                                    u64 nl6 = t12;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m25 = r4;
                                    break;
                                }
                            }
                            u64 v35 = self->mUnk58;
                            m30 = v35;
                            m28 = m25;
                        } else {
                            m30 = v31;
                            m28 = m16;
                        }
                        self->mUnk50 = 0x0;
                        u64 m35;
                        if (m30 == 0) {
                            m35 = m28;
                        } else {
                            u64 v36 = self->mUnk48;
                            u64 m33;
                            if (v36 != m30) {
                                u64 v37 = At<u64>(G_710182C348, 0x10);
                                u64 v38 = At<u64>(G_710182C348, 0);
                                u64 t13 = (u64)(m30 - v38);
                                u64 t14 = (u64)(t13 >> 17);
                                u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
                                u64 t16 = (u64)((u8*)v37) + t15;
                                u64 v39 = At<u64>((void*)t16, 0x0);
                                u64 v40 = G_710182C368;
                                u64 t17 = (u64)((v39 == 0x0ull) ? v40 : v39);
                                u64 m31;
                                if (t17 == 0) {
                                    m31 = t17;
                                } else {
                                    u64 v41 = At<u64>((void*)t17, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x30);
                                    u64 r5 = ((u64 (*)(u64, u64))v42)(t17, m30);
                                    m31 = r5;
                                }
                                m33 = m31;
                            } else {
                                m33 = m28;
                            }
                            m35 = m33;
                        }
                        u64 v43 = At<u64>(frame, 0x30);
                        u64 v44 = At<u64>(frame, 0x38);
                        self->mUnk40 = v43;
                        self->mUnk48 = 0x0;
                        if (v44 != 0) {
                            u64 m37;
                            if (v44 == (u64)(u64)((frame + 0x30))) {
                                u64 v45 = At<u64>(frame, 0x18);
                                m37 = v45;
                            } else {
                                At<void*>(frame, 0x38) = (frame + 0x30);
                                m37 = v44;
                            }
                            self->mUnk48 = m37;
                        } else {
                            At<void*>(frame, 0x38) = (frame + 0x30);
                        }
                        u32 v46 = At<u32>(frame, 0x40);
                        u32 v47 = At<u32>(frame, 0x44);
                        self->mUnk50 = v46;
                        self->mUnk54 = v47;
                        u64 v48 = At<u64>(frame, 0x48);
                        self->mUnk58 = v48;
                        m42 = v46;
                        m39 = m35;
                        m41 = v48;
                    }
                    if (m42 != 0) {
                        u64 t18 = (u64)(s32)m42;
                        u64 t19 = (u64)(t18 << 8);
                        u64 t20 = (u64)(t19 - (t18 << 5));
                        u64 l7 = m39;
                        u64 l8 = m41;
                        u64 l9 = t20;
                        for (;;) {
                            u64 r6 = Fn_b5_Dtor42866C(l8);
                            u64 t21 = (u64)(l9 - 0xE0ull);
                            if (l9 == 0xE0ull) {
                                break;
                            } else {
                                u64 nl7 = r6;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0xE0;
                                u64 nl9 = t21;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            }
                        }
                    }
                    u64 v49 = At<u64>(frame, 0x18);
                    self->mUnk50 = 0x0;
                    Pair2 p7 = Fn_Init428EA0(v49, (u64)m20);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u32 v50 = At<u32>(frame, 0xC);
                    m54 = r7;
                    m55 = y7;
                    m56 = a2;
                    m58 = (u64)v50;
                }
                u64 m81;
                u64 m82;
                if (m20 == 0) {
                    m81 = m54;
                    m82 = m55;
                } else {
                    u64 m78;
                    u64 m79;
                    u64 l10 = m54;
                    u64 l11 = m55;
                    u64 l12 = 0x0;
                    for (;;) {
                        u32 v51 = self->mUnk50;
                        u32 v52 = self->mUnk54;
                        u32 m61;
                        if ((s32)v51 >= (s32)v52) {
                            u64 v53 = At<u64>(frame, 0x18);
                            u32 t22 = (u32)(v52 << 1);
                            u32 t23 = (u32)((v52 == 0x0u) ? 0x4u : t22);
                            u64 t24 = (u64)(s32)t23;
                            Fn_Init428EA0(v53, t24);
                            u32 v54 = self->mUnk50;
                            m61 = v54;
                        } else {
                            m61 = v51;
                        }
                        u64 v55 = self->mUnk58;
                        u32 t25 = (u32)(m61 + 0x1u);
                        self->mUnk50 = t25;
                        u64 t26 = (u64)(s32)m61;
                        u64 t27 = (u64)(v55 + (u64)(s64)(s32)m61 * (u64)(s64)(s32)0xE0u);
                        At<u64>((void*)t27, 0x0) = 0x0;
                        At<u64>((void*)t27, 0x8) = v7;
                        for (;;) {
                            u32 t28 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t29 = (u32)(t28 + 0x1u);
                            u32 t30 = t28;
                            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t31 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        At<u64>((void*)t27, 0x10) = 0x0;
                        At<u64>((void*)t27, 0x18) = v7;
                        for (;;) {
                            u32 t32 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t33 = (u32)(t32 + 0x1u);
                            u32 t34 = t32;
                            u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t35 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        At<u64>((void*)t27, 0x20) = 0x0;
                        At<u64>((void*)t27, 0x28) = v7;
                        for (;;) {
                            u32 t36 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t37 = (u32)(t36 + 0x1u);
                            u32 t38 = t36;
                            u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t39 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        At<u64>((void*)t27, 0x30) = 0x0;
                        At<u64>((void*)t27, 0x38) = v7;
                        for (;;) {
                            u32 t40 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t41 = (u32)(t40 + 0x1u);
                            u32 t42 = t40;
                            u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t43 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        At<u64>((void*)t27, 0x40) = 0x0;
                        At<u64>((void*)t27, 0x48) = v7;
                        for (;;) {
                            u32 t44 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t45 = (u32)(t44 + 0x1u);
                            u32 t46 = t44;
                            u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t47 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t48 = (u64)(v55 + (u64)(s64)(s32)(u32)t26 * (u64)(s64)(s32)0xE0u);
                        At<u64>((void*)t48, 0x50) = 0x0;
                        At<u64>((void*)t48, 0x58) = v7;
                        for (;;) {
                            u32 t49 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t50 = (u32)(t49 + 0x1u);
                            u32 t51 = t49;
                            u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t52 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t53 = (u64)(v55 + (u64)(s64)(s32)(u32)t26 * (u64)(s64)(s32)0xE0u);
                        At<u32>((void*)t53, 0x60) = 0x42C80000;
                        u32 v56 = At<u32>(G_71013CB294, 0x10);
                        u64 v57 = At<u64>(G_71013CB294, 0);
                        u64 v58 = At<u64>(G_71013CB294, 0x8);
                        At<u32>((void*)t53, 0x78) = v56;
                        At<u64>((void*)t53, 0x68) = v57;
                        At<u64>((void*)t53, 0x70) = v58;
                        u32 v59 = At<u32>(G_71013CB294, 0x10);
                        u64 v60 = At<u64>(G_71013CB294, 0);
                        u64 v61 = At<u64>(G_71013CB294, 0x8);
                        At<u32>((void*)t53, 0x8C) = v59;
                        At<u64>((void*)t53, 0x84) = v61;
                        At<u64>((void*)t53, 0x7C) = v60;
                        u32 v62 = At<u32>(G_71013CB294, 0x10);
                        u64 v63 = At<u64>(G_71013CB294, 0);
                        u64 v64 = At<u64>(G_71013CB294, 0x8);
                        At<u32>((void*)t53, 0xA0) = v62;
                        At<u64>((void*)t53, 0x90) = v63;
                        At<u64>((void*)t53, 0x98) = v64;
                        u32 v65 = At<u32>(G_71013CB294, 0x10);
                        u64 v66 = At<u64>(G_71013CB294, 0);
                        u64 v67 = At<u64>(G_71013CB294, 0x8);
                        At<u32>((void*)t53, 0xC0) = 0x0;
                        At<u32>((void*)t53, 0xC5) = 0x0;
                        At<u32>((void*)t53, 0xD5) = 0x0;
                        At<u64>((void*)t53, 0xAC) = v67;
                        At<u64>((void*)t53, 0xA4) = v66;
                        At<u32>((void*)t53, 0xB4) = v65;
                        At<u64>((void*)t53, 0xB8) = 0x3F800000;
                        At<u8>((void*)t53, 0xC4) = 0x1;
                        At<u64>((void*)t53, 0xCC) = 0x200000003;
                        At<u8>((void*)t53, 0xD4) = 0x1;
                        u64 v68 = self->mUnk58;
                        u64 v69 = (u64)(s32)self->mUnk50;
                        u64 t54 = (u64)(v68 + (u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0xE0u);
                        u64 t55 = (u64)(t54 - 0xE0ull);
                        Pair2 p9 = Fn_71004280E8(t55, a1, m56);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        u32 t56 = (u32)((u32)l12 + 0x1u);
                        if (t56 != m20) {
                            u64 nl10 = r9;
                            u64 nl11 = y9;
                            u64 nl12 = (u64)t56;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m78 = r9;
                            m79 = y9;
                            break;
                        }
                    }
                    m81 = m78;
                    m82 = m79;
                }
                m101 = m58;
                m97 = m81;
                m98 = m82;
            } else {
                u64 m94;
                u64 m95;
                if (m10 == 0x3CC43E65u) {
                    u64 v70 = At<u64>(a2, 0x0);
                    u64 v71 = At<u64>(frame, 0x10);
                    Pair2 p10 = Fn_710034D318(v71, a1, v70);
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    m94 = r10;
                    m95 = y10;
                } else {
                    u64 m88;
                    u64 m89;
                    if (m10 != 0xB2EF188Du) {
                        Pair2 p11 = Fn_CInputStream_Skip(a1, (u64)m15);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        m88 = r11;
                        m89 = y11;
                    } else {
                        Pair2 p12 = Fn_7100429EC0(self, a1, a2);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        m88 = r12;
                        m89 = y12;
                    }
                    m94 = m88;
                    m95 = m89;
                }
                m101 = l3;
                m97 = m94;
                m98 = m95;
            }
            u32 t57 = (u32)((u32)l2 + 0x1u);
            if (t57 != (u32)m101) {
                u64 nl0 = m97;
                u64 nl1 = m98;
                u64 nl2 = (u64)t57;
                u64 nl3 = m101;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m102 = m97;
                break;
            }
        }
        m108 = m102;
    }
    return m108;
}

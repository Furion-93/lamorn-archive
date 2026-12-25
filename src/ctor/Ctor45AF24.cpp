// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
Pair2 Fn_710045B65C(u64, void*, u64) __asm__("Fn_710045B65C");
u64 Fn_710045D4F8(u64) __asm__("Fn_710045D4F8");
Pair2 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Init45D0E8(u64, u64) __asm__("_Z10Init45D0E8P9Obj45D0E8m");
void Fn_memset(u64, int, u32) __asm__("memset");

struct Obj45AF24 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
    u8 mUnk2A;  // 0x2A
    u8 mUnk2B;  // 0x2B
};

void Init45AF24(Obj45AF24* self, u8* a1, u64 a2);

// 0x710045AF24
void Init45AF24(Obj45AF24* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc18[0x8];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(loc18, 0x0) = a2;
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x30);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    At<u32>(frame, 0x14) = t2;
    if (!(t2 == 0)) {
        At<void*>(loc0, 0x0) = (frame + 0x40);
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l2 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m9;
            if (v8 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u64 y1 = p1.y;
                u32 v9 = At<u32>(frame, 0x30);
                m9 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m9 = v12;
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
            if (v15 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u64 y2 = p2.y;
                u32 v16 = (u32)At<u16>(frame, 0x30);
                u32 v17 = At<u32>(a1, 0x38);
                m13 = v17;
                m14 = v16;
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
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            if ((s32)m10 <= (s32)0xF64447ABu) {
                if (m10 == 0xF0AC1C53u) {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u8>(frame, 0x30) = 0x0;
                    u32 m18;
                    if (v22 == 0) {
                        Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                        u64 y3 = p3.y;
                        u32 v23 = (u32)At<u8>(frame, 0x30);
                        m18 = v23;
                    } else {
                        u64 v24 = At<u64>(a1, 0x20);
                        u64 v25 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v24) + v25;
                        u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                        u64 v27 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                        m18 = v26;
                    }
                    u32 t8 = (u32)((m18 != 0x0u) ? 1 : 0);
                    self->mUnk29 = (u8)t8;
                } else {
                    if (m10 != 0xF3950FC9u) {
                        goto tail0;
                    }
                    u32 v28 = (u32)At<u8>(a1, 0x29);
                    At<u8>(frame, 0x30) = 0x0;
                    u32 m21;
                    if (v28 == 0) {
                        Pair2 p4 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                        u64 y4 = p4.y;
                        u32 v29 = (u32)At<u8>(frame, 0x30);
                        m21 = v29;
                    } else {
                        u64 v30 = At<u64>(a1, 0x20);
                        u64 v31 = At<u64>(a1, 0x8);
                        u64 t9 = (u64)((u8*)v30) + v31;
                        u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                        u64 v33 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                        m21 = v32;
                    }
                    u32 t10 = (u32)((m21 != 0x0u) ? 1 : 0);
                    self->mUnk28 = (u8)t10;
                }
            } else {
                if (m10 == 0xF64447ACu) {
                    u32 v34 = (u32)At<u8>(a1, 0x29);
                    At<u8>(frame, 0x30) = 0x0;
                    u32 m27;
                    if (v34 == 0) {
                        Pair2 p5 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                        u64 y5 = p5.y;
                        u32 v35 = (u32)At<u8>(frame, 0x30);
                        m27 = v35;
                    } else {
                        u64 v36 = At<u64>(a1, 0x20);
                        u64 v37 = At<u64>(a1, 0x8);
                        u64 t11 = (u64)((u8*)v36) + v37;
                        u32 v38 = (u32)At<u8>((void*)t11, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v37 + 0x1;
                        u64 v39 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v39 + 0x1;
                        m27 = v38;
                    }
                    u32 t12 = (u32)((m27 != 0x0u) ? 1 : 0);
                    self->mUnk2A = (u8)t12;
                } else {
                    if (m10 == 0xF6EC800Eu) {
                        u32 v40 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x30) = 0x0;
                        u32 m30;
                        if (v40 == 0) {
                            Pair2 p6 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                            u64 y6 = p6.y;
                            u32 v41 = (u32)At<u8>(frame, 0x30);
                            m30 = v41;
                        } else {
                            u64 v42 = At<u64>(a1, 0x20);
                            u64 v43 = At<u64>(a1, 0x8);
                            u64 t13 = (u64)((u8*)v42) + v43;
                            u32 v44 = (u32)At<u8>((void*)t13, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v43 + 0x1;
                            u64 v45 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v45 + 0x1;
                            m30 = v44;
                        }
                        u32 t14 = (u32)((m30 != 0x0u) ? 1 : 0);
                        self->mUnk2B = (u8)t14;
                    } else {
                        if (m10 != 0x1FE775C2u) {
                            goto tail0;
                        }
                        u32 v46 = self->mUnk18;
                        At<u32>(frame, 0x30) = 0x0;
                        u32 v47 = (u32)At<u8>(a1, 0x29);
                        u32 m34;
                        u32 m33;
                        if (v47 == 0) {
                            Pair2 p7 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                            u64 y7 = p7.y;
                            u32 v48 = At<u32>(frame, 0x30);
                            u32 v49 = At<u32>(a1, 0x38);
                            m34 = v49;
                            m33 = v48;
                        } else {
                            u64 v50 = At<u64>(a1, 0x20);
                            u64 v51 = At<u64>(a1, 0x8);
                            u64 t15 = (u64)((u8*)v50) + v51;
                            u32 v52 = At<u32>((void*)t15, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v51 + 0x4;
                            u64 v53 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v53 + 0x4;
                            m34 = m13;
                            m33 = v52;
                        }
                        u32 m35;
                        if (m34 == 0) {
                            u32 t16 = (u32)__builtin_bswap32(m33);
                            m35 = t16;
                        } else {
                            m35 = m33;
                        }
                        if (!(m35 == v46)) {
                            u64 v54 = At<u64>(loc18, 0x0);
                            u64 v55 = self->mUnk20;
                            u64 v56 = At<u64>((void*)v54, 0x0);
                            u32 v57 = self->mUnk18;
                            At<u64>(frame, 0x20) = v56;
                            At<void*>(frame, 0x28) = (frame + 0x20);
                            u64 v58 = At<u64>(frame, 0x8);
                            At<u64>(frame, 0x30) = v56;
                            At<u64>(frame, 0x38) = 0x0;
                            u64 v59 = At<u64>(loc0, 0x0);
                            At<u64>((void*)v59, 0x0) = 0x0;
                            At<u64>((void*)v59, 0x8) = 0x0;
                            u32 m57;
                            u64 m56;
                            if ((u8*)((frame + 0x30)) == (u8*)v58) {
                                m57 = v57;
                                m56 = v55;
                            } else {
                                u64 m45;
                                if (v57 != 0) {
                                    u64 t17 = (u64)(s32)v57;
                                    u64 t18 = (u64)((u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x1D8u);
                                    u8* l5 = (u8*)(v55);
                                    u8* e4 = (u8*)((u64)(l5 + (t18)));
                                    for (;;) {
                                        Fn_710045D4F8((u64)l5);
                                        u8* nl5 = l5 + 0x1D8;
                                        if ((u8*)nl5 != (u8*)e4) {
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v60 = self->mUnk20;
                                    m45 = v60;
                                } else {
                                    m45 = v55;
                                }
                                self->mUnk18 = 0x0;
                                if (!(m45 == 0)) {
                                    u64 v61 = self->mUnk10;
                                    if ((u8*)v61 != (u8*)m45) {
                                        HeapFreeSel((void*)m45);  // inline HeapFreeSel
                                    }
                                }
                                u64 v68 = At<u64>(frame, 0x30);
                                u64 v69 = At<u64>(frame, 0x38);
                                self->mUnk08 = v68;
                                self->mUnk10 = 0x0;
                                if (v69 != 0) {
                                    u64 m52;
                                    if (v69 == (u64)(u64)((frame + 0x30))) {
                                        u64 v70 = At<u64>(frame, 0x8);
                                        m52 = v70;
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                        m52 = v69;
                                    }
                                    self->mUnk10 = m52;
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                }
                                u32 v71 = At<u32>(frame, 0x40);
                                u32 v72 = At<u32>(frame, 0x44);
                                self->mUnk18 = v71;
                                self->mUnk1C = v72;
                                u64 v73 = At<u64>(frame, 0x48);
                                self->mUnk20 = v73;
                                m57 = v71;
                                m56 = v73;
                            }
                            if (m57 != 0) {
                                u64 t25 = (u64)(s32)m57;
                                u64 t26 = (u64)((u64)(s64)(s32)(u32)t25 * (u64)(s64)(s32)0x1D8u);
                                u8* l8 = (u8*)(m56);
                                u8* e7 = (u8*)((u64)(l8 + (t26)));
                                for (;;) {
                                    Fn_710045D4F8((u64)l8);
                                    u8* nl8 = l8 + 0x1D8;
                                    if ((u8*)nl8 == (u8*)e7) {
                                        break;
                                    } else {
                                        l8 = nl8;
                                        continue;
                                    }
                                }
                            }
                            u64 v74 = At<u64>(frame, 0x8);
                            self->mUnk18 = 0x0;
                            Pair2 p11 = Fn_Init45D0E8(v74, (u64)m35);
                            u64 y11 = p11.y;
                        }
                        if (!(m35 == 0)) {
                            u64 l11 = 0x0;
                            for (;;) {
                                u32 v75 = self->mUnk18;
                                u32 v76 = self->mUnk1C;
                                u32 m73;
                                if ((s32)v75 >= (s32)v76) {
                                    u64 v77 = At<u64>(frame, 0x8);
                                    u32 t28 = (u32)(v76 << 1);
                                    u32 t29 = (u32)((v76 == 0x0u) ? 0x4u : t28);
                                    u64 t30 = (u64)(s32)t29;
                                    Fn_Init45D0E8(v77, t30);
                                    u32 v78 = self->mUnk18;
                                    m73 = v78;
                                } else {
                                    m73 = v75;
                                }
                                u32 t31 = (u32)(m73 + 0x1u);
                                self->mUnk18 = t31;
                                u64 v79 = self->mUnk20;
                                u64 t32 = (u64)(v79 + (u64)(s64)(s32)m73 * (u64)(s64)(s32)0x1D8u);
                                At<void*>((void*)t32, 0x0) = G_71013A57F2;
                                At<u64>((void*)t32, 0x8) = 0x0;
                                At<u64>((void*)t32, 0x10) = 0x0;
                                u64 v80 = At<u64>(G_71013CB294, 0);
                                u64 v81 = At<u64>(G_71013CB294, 0x8);
                                u32 v82 = At<u32>(G_71013CB294, 0x10);
                                At<u64>((void*)t32, 0x2C) = 0x0;
                                At<u64>((void*)t32, 0x34) = 0x0;
                                At<u64>((void*)t32, 0x3C) = 0x0;
                                At<u32>((void*)t32, 0x44) = 0x0;
                                At<u64>((void*)t32, 0x48) = v7;
                                At<u32>((void*)t32, 0x28) = v82;
                                At<u64>((void*)t32, 0x18) = v80;
                                At<u64>((void*)t32, 0x20) = v81;
                                for (;;) {
                                    u32 t33 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t34 = (u32)(t33 + 0x1u);
                                    u32 t35 = t33;
                                    u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t36 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                At<u64>((void*)t32, 0x50) = 0x0;
                                At<u64>((void*)t32, 0x58) = v7;
                                for (;;) {
                                    u32 t37 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t38 = (u32)(t37 + 0x1u);
                                    u32 t39 = t37;
                                    u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t40 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                At<u64>((void*)t32, 0x60) = 0x0;
                                At<u64>((void*)t32, 0x68) = v7;
                                for (;;) {
                                    u32 t41 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t42 = (u32)(t41 + 0x1u);
                                    u32 t43 = t41;
                                    u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t44 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                At<u64>((void*)t32, 0x70) = 0x0;
                                At<u64>((void*)t32, 0x78) = v7;
                                for (;;) {
                                    u32 t45 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t46 = (u32)(t45 + 0x1u);
                                    u32 t47 = t45;
                                    u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t48 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                At<u64>((void*)t32, 0x80) = 0x0;
                                At<u64>((void*)t32, 0x88) = v7;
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
                                At<u64>((void*)t32, 0x90) = 0x0;
                                At<u64>((void*)t32, 0x98) = v7;
                                for (;;) {
                                    u32 t53 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t54 = (u32)(t53 + 0x1u);
                                    u32 t55 = t53;
                                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t56 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t57 = (u64)(t32 + 0xA0ull);
                                Fn_memset(t57, 0x0, 0x70);
                                At<u64>((void*)t32, 0x110) = v7;
                                for (;;) {
                                    u32 t58 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t59 = (u32)(t58 + 0x1u);
                                    u32 t60 = t58;
                                    u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t61 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                At<void*>((void*)t32, 0x118) = G_71013A57F2;
                                At<u64>((void*)t32, 0x120) = 0x0;
                                u64 v83 = At<u64>(loc18, 0x0);
                                At<u64>((void*)t32, 0x128) = 0x0;
                                u32 v84 = At<u32>(G_71013CB294, 0x10);
                                u64 v85 = At<u64>(G_71013CB294, 0);
                                u64 v86 = At<u64>(G_71013CB294, 0x8);
                                At<u64>((void*)t32, 0x158) = 0x0;
                                At<u32>((void*)t32, 0x140) = v84;
                                At<void*>((void*)t32, 0x148) = G_71013A57F2;
                                At<u64>((void*)t32, 0x150) = 0x0;
                                At<u64>((void*)t32, 0x130) = v85;
                                At<u64>((void*)t32, 0x138) = v86;
                                u32 v87 = At<u32>(G_71013CB294, 0x10);
                                u64 v88 = At<u64>(G_71013CB294, 0);
                                u64 v89 = At<u64>(G_71013CB294, 0x8);
                                At<u8>((void*)t32, 0x1BC) = 0x0;
                                At<u32>((void*)t32, 0x170) = v87;
                                At<u64>((void*)t32, 0x160) = v88;
                                At<u64>((void*)t32, 0x168) = v89;
                                u64 t62 = (u64)(t32 + 0x174ull);
                                At<u64>((void*)t62, 0x0) = 0x3F80000000000000;
                                u64 t63 = (u64)(t32 + 0x17Cull);
                                At<u64>((void*)t63, 0x0) = 0x42C8000000000000;
                                u64 t64 = (u64)(t32 + 0x184ull);
                                u64 t65 = (u64)(t32 + 0x1ACull);
                                At<u64>((void*)t64, 0x20) = 0x0;
                                At<u64>((void*)t64, 0x0) = 0x0;
                                At<u64>((void*)t64, 0x8) = 0x0;
                                At<u64>((void*)t64, 0x10) = 0x0;
                                At<u64>((void*)t64, 0x18) = 0x0;
                                At<u64>((void*)t65, 0x0) = 0x100000002;
                                u64 t66 = (u64)(t32 + 0x1B4ull);
                                u64 t67 = (u64)(t32 + 0x1BDull);
                                At<u64>((void*)t66, 0x0) = 0x0;
                                At<u16>((void*)t67, 0x0) = 0x101;
                                u64 t68 = (u64)(t32 + 0x1BFull);
                                u64 t69 = (u64)(t32 + 0x1CFull);
                                At<u64>((void*)t68, 0x0) = 0x0;
                                At<u64>((void*)t68, 0x8) = 0x100000000;
                                At<u16>((void*)t69, 0x0) = 0x1;
                                u64 v90 = self->mUnk20;
                                u64 v91 = (u64)(s32)self->mUnk18;
                                u64 t70 = (u64)(v90 + (u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)0x1D8u);
                                u64 t71 = (u64)(t70 - 0x1D8ull);
                                Pair2 p14 = Fn_710045B65C(t71, a1, v83);
                                u64 y14 = p14.y;
                                u32 t72 = (u32)((u32)l11 + 0x1u);
                                if (t72 != m35) {
                                    u64 nl11 = (u64)t72;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            goto tail1;
            tail0:;
            {
                u64 v92 = At<u64>(a1, 0x8);
                u64 m114;
                if (!(m15 != 0)) {
                    m114 = v92;
                    goto tail2;
                }
                {
                    u64 v93 = At<u64>(a1, 0x10);
                    u64 l12 = (u64)m15;
                    u64 l13 = v92;
                    for (;;) {
                        u64 t73 = (u64)(v93 - l13);
                        u64 t74 = (u64)((l12 < t73) ? l12 : t73);
                        if (t74 == 0) {
                            u64 v94 = At<u64>(a1, 0x0);
                            u64 v95 = At<u64>((void*)v94, 0x20);
                            Pair2 p15 = ((Pair2 (*)(void*, u64))v95)(a1, l12);
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            if ((((u32)r15 >> 0) & 1) != 0) {
                                m114 = l13;
                                goto tail2;
                            } else {
                                break;
                            }
                        } else {
                            u64 t75 = (u64)(t74 + l13);
                            u64 t76 = (u64)(l12 - t74);
                            if ((u8*)l12 == (u8*)t74) {
                                m114 = t75;
                                goto tail2;
                            } else {
                                u64 nl12 = t76;
                                u64 nl13 = t75;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            }
                        }
                    }
                    goto tail3;
                }
                tail2:;
                {
                    u64 v96 = At<u64>(a1, 0x30);
                    At<u64>(a1, 0x8) = m114;
                    u64 t77 = (u64)(v96 + (u64)m15);
                    At<u64>(a1, 0x30) = t77;
                }
                tail3:;
            }
            tail1:;
            u32 v97 = At<u32>(frame, 0x14);
            u32 t78 = (u32)((u32)l2 + 0x1u);
            if (t78 != v97) {
                u64 nl2 = (u64)t78;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }

}

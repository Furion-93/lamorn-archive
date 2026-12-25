// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_710053920C(u64, void*, u64) __asm__("Fn_710053920C");
Pair2 Fn_710053BD78(u64, u64) __asm__("Fn_710053BD78");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_Init53BC40(u64, u64) __asm__("_Z10Init53BC40P9Obj53BC40m");
void Fn_memset(u64, int, u32) __asm__("memset");

struct Obj538CD8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

void Init538CD8(Obj538CD8* self, u8* a1, u64 a2);

// 0x7100538CD8
void Init538CD8(Obj538CD8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x18) = a2;
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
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
    if (t2 != 0) {
        At<void*>(frame, 0x10) = (u8*)self + 0x8;
        At<void*>(frame, 0x0) = (frame + 0x40);
        u64 v7 = (u64)Got_7101822E08;
        At<u32>(frame, 0x8) = t2;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x30);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x30) = 0x0;
            At<u32>(frame, 0xC) = (u32)l1;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x30);
                u32 v17 = At<u32>(a1, 0x38);
                m12 = v16;
                m11 = v17;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v20;
                m11 = v14;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            if (m9 != 0x5E3FC4DEu) {
                Fn_CInputStream_Skip(a1, (u64)t7);
            } else {
                u32 v22 = self->mUnk18;
                At<u32>(frame, 0x30) = 0x0;
                u32 v23 = (u32)At<u8>(a1, 0x29);
                u32 m16;
                u32 m15;
                u64 m14;
                if (v23 == 0) {
                    Pair2 p4 = ((Pair2 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                    u64 y4 = p4.y;
                    u32 v24 = At<u32>(frame, 0x30);
                    u32 v25 = At<u32>(a1, 0x38);
                    m16 = v25;
                    m15 = v24;
                    m14 = y4;
                } else {
                    u64 v26 = At<u64>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v26) + v27;
                    u32 v28 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                    u64 v29 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                    m16 = m11;
                    m15 = v28;
                    m14 = (u64)t7;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m15);
                    m17 = t9;
                } else {
                    m17 = m15;
                }
                if (!(m17 == v22)) {
                    u64 v30 = At<u64>(frame, 0x18);
                    u64 v31 = self->mUnk20;
                    u64 v32 = At<u64>((void*)v30, 0x0);
                    u32 v33 = self->mUnk18;
                    At<u64>(frame, 0x20) = v32;
                    At<void*>(frame, 0x28) = (frame + 0x20);
                    u64 v34 = At<u64>(frame, 0x10);
                    At<u64>(frame, 0x30) = v32;
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v35 = At<u64>(frame, 0x0);
                    At<u64>((void*)v35, 0x0) = 0x0;
                    At<u64>((void*)v35, 0x8) = 0x0;
                    u32 m37;
                    u64 m36;
                    if ((u64)(u64)((frame + 0x30)) == v34) {
                        m37 = v33;
                        m36 = v31;
                    } else {
                        u64 m28;
                        u64 m26;
                        if (v33 != 0) {
                            u64 t10 = (u64)(s32)v33;
                            u64 t11 = (u64)((u64)(s64)(s32)(u32)t10 * (u64)(s64)(s32)0x3A0u);
                            u64 m23;
                            u64 l3 = t11;
                            u64 l4 = v31;
                            for (;;) {
                                Pair2 p5 = Fn_710053BD78(l4, 0x0);
                                u64 y5 = p5.y;
                                u64 t12 = (u64)(l3 - 0x3A0ull);
                                if (l3 != 0x3A0ull) {
                                    u64 nl3 = t12;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x3A0;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m23 = y5;
                                    break;
                                }
                            }
                            u64 v36 = self->mUnk20;
                            m28 = v36;
                            m26 = m23;
                        } else {
                            m28 = v31;
                            m26 = m14;
                        }
                        u64 v37 = self->mUnk10;
                        self->mUnk18 = 0x0;
                        if (!(v37 == m28)) {
                            Fn_Free(m28, m26);
                        }
                        u64 v38 = At<u64>(frame, 0x30);
                        u64 v39 = At<u64>(frame, 0x38);
                        self->mUnk08 = v38;
                        self->mUnk10 = 0x0;
                        if (v39 != 0) {
                            u64 m31;
                            if (v39 == (u64)(u64)((frame + 0x30))) {
                                u64 v40 = At<u64>(frame, 0x10);
                                m31 = v40;
                            } else {
                                At<void*>(frame, 0x38) = (frame + 0x30);
                                m31 = v39;
                            }
                            self->mUnk10 = m31;
                        } else {
                            At<void*>(frame, 0x38) = (frame + 0x30);
                        }
                        u32 v41 = At<u32>(frame, 0x40);
                        u32 v42 = At<u32>(frame, 0x44);
                        self->mUnk18 = v41;
                        self->mUnk1C = v42;
                        u64 v43 = At<u64>(frame, 0x48);
                        self->mUnk20 = v43;
                        m37 = v41;
                        m36 = v43;
                    }
                    if (m37 != 0) {
                        u64 t13 = (u64)(s32)m37;
                        u64 t14 = (u64)((u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x3A0u);
                        u64 l6 = t14;
                        u64 l7 = m36;
                        for (;;) {
                            ((u64 (*)(u64, u32))Fn_710053BD78)(l7, 0x0);
                            u64 t15 = (u64)(l6 - 0x3A0ull);
                            if (l6 == 0x3A0ull) {
                                break;
                            } else {
                                u64 nl6 = t15;
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x3A0;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            }
                        }
                    }
                    u64 v44 = At<u64>(frame, 0x10);
                    self->mUnk18 = 0x0;
                    Pair2 p8 = Fn_Init53BC40(v44, (u64)m17);
                    u64 y8 = p8.y;
                }
                if (!(m17 == 0)) {
                    u64 l10 = 0x0;
                    for (;;) {
                        u32 v45 = self->mUnk18;
                        u32 v46 = self->mUnk1C;
                        u32 m55;
                        if ((s32)v45 >= (s32)v46) {
                            u64 v47 = At<u64>(frame, 0x10);
                            u32 t16 = (u32)(v46 << 1);
                            u32 t17 = (u32)((v46 == 0x0u) ? 0x4u : t16);
                            u64 t18 = (u64)(s32)t17;
                            Fn_Init53BC40(v47, t18);
                            u32 v48 = self->mUnk18;
                            m55 = v48;
                        } else {
                            m55 = v45;
                        }
                        u64 v49 = self->mUnk20;
                        u64 t19 = (u64)(v49 + (u64)(s64)(s32)m55 * (u64)(s64)(s32)0x3A0u);
                        u32 t20 = (u32)(m55 + 0x1u);
                        self->mUnk18 = t20;
                        At<void*>((void*)t19, 0x0) = G_71013A57F2;
                        At<u64>((void*)t19, 0x8) = 0x0;
                        At<u64>((void*)t19, 0x10) = 0x0;
                        At<u64>((void*)t19, 0x18) = 0x0;
                        At<u64>((void*)t19, 0x20) = 0x0;
                        At<u64>((void*)t19, 0x28) = 0x0;
                        At<u64>((void*)t19, 0x30) = 0x0;
                        At<u64>((void*)t19, 0x38) = 0x0;
                        u32 v50 = At<u32>(G_71013CB2A4, 0);
                        u64 v51 = At<u64>(G_71013CB294, 0);
                        u64 v52 = At<u64>(G_71013CB294, 0x8);
                        At<u32>((void*)t19, 0x50) = v50;
                        At<u64>((void*)t19, 0x40) = v51;
                        At<u64>((void*)t19, 0x48) = v52;
                        u32 v53 = At<u32>(G_71013CB2A4, 0);
                        u64 v54 = At<u64>(G_71013CB294, 0);
                        u64 v55 = At<u64>(G_71013CB294, 0x8);
                        At<u64>((void*)t19, 0x68) = 0x0;
                        At<u32>((void*)t19, 0x64) = v53;
                        At<u64>((void*)t19, 0x5C) = v55;
                        At<u64>((void*)t19, 0x54) = v54;
                        u64 v56 = At<u64>(G_71013CB294, 0);
                        u64 v57 = At<u64>(G_71013CB294, 0x8);
                        u32 v58 = At<u32>(G_71013CB2A4, 0);
                        At<u32>((void*)t19, 0x80) = v58;
                        At<u64>((void*)t19, 0x70) = v56;
                        At<u64>((void*)t19, 0x78) = v57;
                        u64 v59 = At<u64>(G_71013CB294, 0);
                        u64 v60 = At<u64>(G_71013CB294, 0x8);
                        u32 v61 = At<u32>(G_71013CB2A4, 0);
                        At<u8>((void*)t19, 0x98) = 0x1;
                        At<u32>((void*)t19, 0x94) = v61;
                        At<u64>((void*)t19, 0x8C) = v60;
                        At<u64>((void*)t19, 0x84) = v59;
                        u64 v62 = At<u64>(G_71013CB294, 0);
                        u64 v63 = At<u64>(G_71013CB294, 0x8);
                        u32 v64 = At<u32>(G_71013CB2A4, 0);
                        At<u32>((void*)t19, 0xB0) = v64;
                        At<u64>((void*)t19, 0xA0) = v62;
                        At<u64>((void*)t19, 0xA8) = v63;
                        u32 v65 = At<u32>(G_71013CB2A4, 0);
                        u64 v66 = At<u64>(G_71013CB294, 0);
                        u64 v67 = At<u64>(G_71013CB294, 0x8);
                        At<u32>((void*)t19, 0xC8) = v65;
                        At<u64>((void*)t19, 0xB8) = v66;
                        At<u64>((void*)t19, 0xC0) = v67;
                        At<u64>((void*)t19, 0xD0) = 0x0;
                        At<u64>((void*)t19, 0xD8) = v7;
                        for (;;) {
                            u32 t21 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t22 = (u32)(t21 + 0x1u);
                            u32 t23 = t21;
                            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t24 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        At<u8>((void*)t19, 0xE0) = 0x1;
                        u64 v68 = At<u64>(G_71013CB294, 0);
                        u64 v69 = At<u64>(G_71013CB294, 0x8);
                        u32 v70 = At<u32>(G_71013CB2A4, 0);
                        At<u64>((void*)t19, 0x100) = 0x0;
                        At<u64>((void*)t19, 0x108) = v7;
                        At<u32>((void*)t19, 0xF8) = v70;
                        At<u64>((void*)t19, 0xE8) = v68;
                        At<u64>((void*)t19, 0xF0) = v69;
                        for (;;) {
                            u32 t25 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t26 = (u32)(t25 + 0x1u);
                            u32 t27 = t25;
                            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t28 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        At<u8>((void*)t19, 0x110) = 0x1;
                        u64 t29 = (u64)(t19 + 0x13Cull);
                        u64 t30 = (u64)(t19 + 0x158ull);
                        At<u8>((void*)t19, 0x118) = 0x1;
                        At<u8>((void*)t19, 0x120) = 0x1;
                        u64 t31 = (u64)(t19 + 0x1C8ull);
                        At<u32>((void*)t19, 0x138) = 0x0;
                        At<u64>((void*)t19, 0x128) = 0x0;
                        At<u64>((void*)t19, 0x130) = 0x0;
                        u32 v71 = At<u32>(G_71013CB2A4, 0);
                        u64 v72 = At<u64>(G_71013CB294, 0);
                        u64 v73 = At<u64>(G_71013CB294, 0x8);
                        At<u32>((void*)t19, 0x14C) = v71;
                        At<u64>((void*)t29, 0x0) = v72;
                        At<u64>((void*)t29, 0x8) = v73;
                        At<void*>((void*)t19, 0x150) = G_71013A57F2;
                        Fn_memset(t30, 0x0, 0x70);
                        u32 v74 = At<u32>(G_71013CB2A4, 0);
                        u64 t32 = (u64)(t19 + 0x208ull);
                        u64 v75 = At<u64>(G_71013CB294, 0);
                        u64 v76 = At<u64>(G_71013CB294, 0x8);
                        At<u64>((void*)t19, 0x1C8) = v75;
                        At<u64>((void*)t19, 0x1D0) = v76;
                        At<u32>((void*)t19, 0x1D8) = v74;
                        u64 v77 = At<u64>(G_71013CB294, 0);
                        u64 v78 = At<u64>(G_71013CB294, 0x8);
                        u32 v79 = At<u32>(G_71013CB2A4, 0);
                        At<u64>((void*)t19, 0x1F0) = 0x3F800000;
                        At<u32>((void*)t19, 0x1F8) = 0x0;
                        At<u8>((void*)t19, 0x1FC) = 0x1;
                        At<u32>((void*)t31, 0x35) = 0x0;
                        At<u32>((void*)t19, 0x1EC) = v79;
                        At<u64>((void*)t31, 0x14) = v77;
                        At<u64>((void*)t31, 0x1C) = v78;
                        u64 t33 = (u64)(t31 + 0x6Cull);
                        Fn_memset(t32, 0x0, 0x118);
                        u64 t34 = (u64)(t19 + 0x2DCull);
                        u64 t35 = (u64)(t19 + 0x320ull);
                        At<u64>((void*)t19, 0x2C8) = t33;
                        At<u64>((void*)t19, 0x300) = 0x0;
                        At<u64>((void*)t19, 0x308) = 0x0;
                        At<u64>((void*)t19, 0x310) = t34;
                        Fn_memset(t35, 0x0, 0x52);
                        At<u64>((void*)t19, 0x380) = 0x1;
                        At<u64>((void*)t19, 0x378) = 0x100000001;
                        At<u16>((void*)t19, 0x390) = 0x1;
                        At<u64>((void*)t19, 0x388) = 0x40A000003DCCCCCD;
                        u64 t36 = (u64)(t19 + 0x393ull);
                        u64 v80 = At<u64>(frame, 0x18);
                        At<u8>((void*)t19, 0x392) = 0x1;
                        At<u64>((void*)t36, 0x0) = 0x1000100000000;
                        At<u8>((void*)t19, 0x39B) = 0x1;
                        u64 v81 = self->mUnk20;
                        u64 v82 = (u64)(s32)self->mUnk18;
                        u64 t37 = (u64)(v81 + (u64)(s64)(s32)(u32)v82 * (u64)(s64)(s32)0x3A0u);
                        u64 t38 = (u64)(t37 - 0x3A0ull);
                        Pair2 p13 = Fn_710053920C(t38, a1, v80);
                        u64 y13 = p13.y;
                        u32 t39 = (u32)((u32)l10 + 0x1u);
                        if (t39 != m17) {
                            u64 nl10 = (u64)t39;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 v83 = At<u32>(frame, 0x8);
            u32 v84 = At<u32>(frame, 0xC);
            u32 t40 = (u32)(v84 + 0x1u);
            if (t40 != v83) {
                u64 nl1 = (u64)t40;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
